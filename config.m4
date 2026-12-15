PHP_ARG_WITH([openal],
  [whether to enable OpenAL Soft bindings],
  [AS_HELP_STRING([--with-openal], [Enable the OpenAL Soft bindings. A prefix may be given; otherwise pkg-config finds openal])],
  [yes])

if test "$PHP_OPENAL" != "no"; then
  AC_PATH_TOOL([PKG_CONFIG], [pkg-config], [no])
  if test "$PKG_CONFIG" = "no"; then
    AC_MSG_ERROR([pkg-config is required to find OpenAL Soft])
  fi

  if test "$PHP_OPENAL" = "yes"; then
    for keg in /opt/homebrew/opt/openal-soft /usr/local/opt/openal-soft; do
      if test -r "$keg/lib/pkgconfig/openal.pc"; then
        if test -z "$PKG_CONFIG_PATH"; then
          PKG_CONFIG_PATH="$keg/lib/pkgconfig"
        else
          PKG_CONFIG_PATH="$PKG_CONFIG_PATH:$keg/lib/pkgconfig"
        fi
      fi
    done
  elif test -r "$PHP_OPENAL/lib/pkgconfig/openal.pc"; then
    if test -z "$PKG_CONFIG_PATH"; then
      PKG_CONFIG_PATH="$PHP_OPENAL/lib/pkgconfig"
    else
      PKG_CONFIG_PATH="$PHP_OPENAL/lib/pkgconfig:$PKG_CONFIG_PATH"
    fi
  fi
  export PKG_CONFIG_PATH

  AC_MSG_CHECKING([for OpenAL Soft >= 1.23.1])
  if $PKG_CONFIG --exists "openal >= 1.23.1"; then
    OPENAL_VERSION=`$PKG_CONFIG --modversion openal`
    AC_MSG_RESULT([$OPENAL_VERSION])
  else
    AC_MSG_RESULT([no])
    AC_MSG_ERROR([OpenAL Soft >= 1.23.1 not found. macOS: brew install openal-soft. Debian and Ubuntu 24.04: apt install libopenal-dev])
  fi

  OPENAL_CFLAGS=`$PKG_CONFIG --cflags openal`
  OPENAL_LIBS=`$PKG_CONFIG --libs openal`
  PHP_EVAL_INCLINE([$OPENAL_CFLAGS])
  PHP_EVAL_LIBLINE([$OPENAL_LIBS], [OPENAL_SHARED_LIBADD])
  PHP_SUBST([OPENAL_SHARED_LIBADD])

  PHP_NEW_EXTENSION([openal],
    [src/openal.c src/functions.c src/constants.c],
    [$ext_shared],,
    [-DZEND_ENABLE_STATIC_TSRMLS_CACHE=1])
  PHP_ADD_BUILD_DIR([$ext_builddir/src])
fi
