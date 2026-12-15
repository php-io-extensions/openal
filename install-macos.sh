#!/bin/bash

# Builds ext-openal into each PHP given, linking Homebrew OpenAL Soft.
# The formula is keg-only. This script points pkg-config at it and does not
# link Apple's OpenAL.framework.
#
#   ./install-macos.sh                      # Homebrew php@8.4 (NTS) and php@8.4-zts
#   ./install-macos.sh /path/to/bin/php ... # specific PHP binaries
#
# For each PHP: phpize/configure/make in a temp copy, copy the .so into that
# PHP's extension_dir, re-sign it ad hoc, and enable it with 30-openal.ini.
# The dylib id of libopenal is absolute, so the module loads without
# DYLD_LIBRARY_PATH.

set -Eeuo pipefail

SCRIPT_DIR="$(cd "$(dirname "${BASH_SOURCE[0]}")" && pwd)"
SOURCES=(config.m4 php_openal.h src stubs)
INI_NAME="30-openal.ini"

die() { printf '✖ %s\n' "$*" >&2; exit 1; }
warn() { printf '⚠ %s\n' "$*" >&2; }
step() { printf '▶ %s\n' "$*"; }

php_last() {
    "$1" -r "$2" | tail -1
}

[[ "$(uname -s)" == "Darwin" ]] || die "This installer targets macOS; on Debian or Raspberry Pi OS use install-debian-trixie.sh."
command -v brew >/dev/null 2>&1 || die "Homebrew is required. Install OpenAL Soft with: brew install openal-soft"

if [[ ! -r "$(brew --prefix openal-soft)/lib/pkgconfig/openal.pc" ]]; then
    step "Installing openal-soft"
    brew install openal-soft
fi
OPENAL_PREFIX="$(brew --prefix openal-soft)"
[[ -r "${OPENAL_PREFIX}/lib/pkgconfig/openal.pc" ]] || die "openal-soft is not installed. brew install openal-soft"
export PKG_CONFIG_PATH="${OPENAL_PREFIX}/lib/pkgconfig${PKG_CONFIG_PATH:+:$PKG_CONFIG_PATH}"

if [[ $# -gt 0 ]]; then
    PHP_BINS=("$@")
else
    PHP_BINS=(/opt/homebrew/opt/php@8.4/bin/php /opt/homebrew/opt/php@8.4-zts/bin/php)
fi

BUILD_DIR=""
cleanup() { if [[ -n "$BUILD_DIR" ]]; then rm -rf "$BUILD_DIR"; fi; }
trap cleanup EXIT

for PHP_BIN in "${PHP_BINS[@]}"; do
    BIN_DIR="$(dirname "$PHP_BIN")"
    PHPIZE="${BIN_DIR}/phpize"
    PHP_CONFIG="${BIN_DIR}/php-config"
    for tool in "$PHP_BIN" "$PHPIZE" "$PHP_CONFIG"; do
        [[ -x "$tool" ]] || die "$tool not found or not executable"
    done

    step "Building for $(php_last "$PHP_BIN" 'echo PHP_VERSION, PHP_ZTS ? " ZTS" : " NTS";') (${PHP_BIN})"
    BUILD_DIR="$(mktemp -d "${TMPDIR:-/tmp}/openal-build.XXXXXX")"
    export COPYFILE_DISABLE=1
    for f in "${SOURCES[@]}"; do
        cp -R "${SCRIPT_DIR}/${f}" "${BUILD_DIR}/"
    done
    if ! (cd "$BUILD_DIR" \
        && "$PHPIZE" \
        && ./configure --with-php-config="$PHP_CONFIG" \
        && make -j"$(sysctl -n hw.ncpu)") >"${BUILD_DIR}/build.log" 2>&1; then
        tail -40 "${BUILD_DIR}/build.log" >&2
        die "Build failed for ${PHP_BIN}"
    fi

    EXT_DIR="$(php_last "$PHP_BIN" 'echo ini_get("extension_dir");')"
    SCAN_DIR="$(php_last "$PHP_BIN" 'echo PHP_CONFIG_FILE_SCAN_DIR;')"
    [[ -d "$EXT_DIR" ]] || die "extension_dir ${EXT_DIR} does not exist"
    [[ -n "$SCAN_DIR" && -d "$SCAN_DIR" ]] || die "conf.d scan dir '${SCAN_DIR}' does not exist"

    install -m 0755 "${BUILD_DIR}/modules/openal.so" "${EXT_DIR}/openal.so"
    codesign --force --sign - "${EXT_DIR}/openal.so" >/dev/null 2>&1
    if otool -L "${EXT_DIR}/openal.so" | grep -q 'OpenAL.framework'; then
        die "openal.so linked Apple's OpenAL.framework"
    fi
    otool -L "${EXT_DIR}/openal.so" | grep -q 'libopenal' || die "openal.so is not linked to libopenal"

    if grep -lqE '^[[:space:]]*extension[[:space:]]*=[[:space:]]*"?([^"]*/)?openal(\.so)?"?[[:space:]]*$' "${SCAN_DIR}"/*.ini 2>/dev/null; then
        warn "an ini in ${SCAN_DIR} already loads openal; kept"
    else
        printf 'extension=openal\n' > "${SCAN_DIR}/${INI_NAME}"
    fi

    "$PHP_BIN" -r 'exit(extension_loaded("openal") ? 0 : 1);' || die "openal did not load in ${PHP_BIN}"
    step "Installed ${EXT_DIR}/openal.so, enabled by ${SCAN_DIR}/${INI_NAME}"

    rm -rf "$BUILD_DIR"
    BUILD_DIR=""
done
