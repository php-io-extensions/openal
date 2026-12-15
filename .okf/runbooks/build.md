---
type: Runbook
title: Build, generate, test
description: How to regenerate ext-openal, install it, and run Pest.
resource: tools/generate.php
tags: [openal, build]
status: draft
stale_after: 2027-06-15
generated: { by: grok/4.7, at: 2026-12-15T03:24:56Z }
---

# Build, generate, test

The generator reads the installed headers and a copy of the OpenAL Soft 1.23.1 headers. It keeps a prototype only when `nm` shows the symbol exported.

```bash
php tools/generate.php /opt/homebrew/opt/openal-soft/include/AL /path/to/openal-soft-1.23.1/include/AL
php /opt/homebrew/opt/php@8.4/lib/php/build/gen_stub.php stubs/openal.stub.php
```

`./install-macos.sh` requires Homebrew `openal-soft`, exports that keg's pkg-config directory, and builds into `php@8.4` and `php@8.4-zts`. It rejects a module linked to `OpenAL.framework`. `./install-debian-trixie.sh` installs `libopenal-dev` when `/usr/include/AL/al.h` is missing and requires pkg-config `openal >= 1.23.1`.

Pest uses FFI malloc for the id slots and the PCM. `tests/Pest.php` sets `ALSOFT_DRIVERS=null` so the suite does not need a sound card. Pointer bits are read through `uintptr_t*`. After a green suite, delete `vendor` and `composer.lock`.

CI is `.github/workflows/ci.yml`: Ubuntu 24.04 (`apt install libopenal-dev`) and macOS 15 (`brew install openal-soft`), PHP 8.4 and 8.5, NTS and ZTS.
