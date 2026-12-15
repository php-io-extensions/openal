<?php

declare(strict_types=1);

if (! extension_loaded('openal')) {
    throw new RuntimeException('The openal extension is not loaded; run ./install-macos.sh or ./install-debian-trixie.sh');
}

if (! class_exists(FFI::class)) {
    throw new RuntimeException('FFI is not available; Pest needs ffi.enable=1');
}

putenv('ALSOFT_DRIVERS=null');

function openal_ffi(): FFI
{
    static $ffi = null;
    if (is_null($ffi)) {
        $ffi = FFI::cdef('void *malloc(size_t size); void free(void *ptr);');
    }

    return $ffi;
}

/** Address of the bytes malloc returned. OpenAL's pointer arguments take this. */
function openal_addr(FFI\CData $ptr): int
{
    return openal_ffi()->cast('uintptr_t*', FFI::addr($ptr))[0];
}

function openal_u32(FFI\CData $ptr): int
{
    return openal_ffi()->cast('uint32_t*', $ptr)[0];
}
