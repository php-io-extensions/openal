<div align="center" id="header">

<h1>ext-openal</h1>

<h3>OpenAL Soft bound 1:1 into PHP 8.4+, linking the system library</h3>


[![CI](https://img.shields.io/github/actions/workflow/status/php-io-extensions/openal/ci.yml?style=flat-square&label=CI)](https://github.com/php-io-extensions/openal/actions/workflows/ci.yml)
[![Packagist](https://img.shields.io/packagist/v/php-io-extensions/openal?style=flat-square)](https://packagist.org/packages/php-io-extensions/openal)
[![PHP](https://img.shields.io/packagist/dependency-v/php-io-extensions/openal/php?style=flat-square&label=PHP)](https://packagist.org/packages/php-io-extensions/openal)
[![License](https://img.shields.io/github/license/php-io-extensions/openal?style=flat-square)](LICENSE)
[![Platform](https://img.shields.io/badge/platform-linux_%7C_macos-blue?style=flat-square&logo=linux&logoColor=white)](https://github.com/kcat/openal-soft)
[![OKF](https://img.shields.io/badge/OKF-0.2-6f42c1?style=flat-square&label=knowledge%20bundle)](.okf/index.md)
[![PIE](https://img.shields.io/badge/PIE-installable-4f5b93?style=flat-square&logo=php&logoColor=white)](https://github.com/php/pie)

</div>

OpenAL Soft plays buffers from sources in a context. The samples live in memory you already allocated. This extension binds the public C API one to one, under the C names, and links the system OpenAL Soft. It does not link Apple's OpenAL.framework.

A pointer argument is an integer address. A single scalar out-parameter named `value`, `value1`, `value2`, `value3`, `iValue`, `flValue`, `piValue`, `pflValue`, or `length` is by-ref. `const ALchar*` and `const ALCchar*` are nullable strings. `alcOpenDevice(null)` opens the default device. Address `0` is passed through.

## Basic usage

```php
<?php
putenv('ALSOFT_DRIVERS=null');

$device = alcOpenDevice(null);
$context = alcCreateContext($device, 0);
alcMakeContextCurrent($context);

$ffi = FFI::cdef('void *malloc(size_t size); void free(void *ptr);');
$slot = $ffi->malloc(4);
$addr = $ffi->cast('uintptr_t*', FFI::addr($slot))[0];
alGenBuffers(1, $addr);
$buffer = $ffi->cast('uint32_t*', $slot)[0];

$pcm = $ffi->malloc(16); // 8 frames of mono16 silence
$pcmAddr = $ffi->cast('uintptr_t*', FFI::addr($pcm))[0];
alBufferData($buffer, AL_FORMAT_MONO16, $pcmAddr, 16, 8000);

$frequency = 0;
alGetBufferi($buffer, AL_FREQUENCY, $frequency);
echo $frequency, "\n";          // 8000
echo alGetError(), "\n";        // 0
echo alIsSource(0), "\n";       // 0
echo alIsBuffer(0), "\n";       // 1, the null buffer

$names = explode("\0", alcGetString(0, ALC_DEVICE_SPECIFIER));
echo $names[0], "\n";           // OpenAL Soft

alDeleteBuffers(1, $addr);
alcMakeContextCurrent(0);
alcDestroyContext($context);
alcCloseDevice($device);
$ffi->free($slot);
$ffi->free($pcm);
```

`alcGetString` on a null device with `ALC_DEVICE_SPECIFIER`, `ALC_CAPTURE_DEVICE_SPECIFIER`, or `ALC_ALL_DEVICES_SPECIFIER` returns the header's null-separated list. Splitting that PHP string on NUL yields the names. Other strings are copied up to the first NUL. A NULL pointer comes back as `null`.

A callback parameter is the integer address of a C function. There is no PHP trampoline. `alGetProcAddress` and `alcGetProcAddress` return an address as an int.

## Install

OpenAL Soft 1.23.1 or newer. On macOS the Homebrew formula is keg-only:

```bash
brew install openal-soft
./install-macos.sh
```

On Debian Trixie, Ubuntu 24.04, and Raspberry Pi OS:

```bash
bash install-debian-trixie.sh
```

That installs `libopenal-dev` from apt and does not build a second OpenAL. PHP 8.4 and 8.5, NTS and ZTS.

```bash
php tools/generate.php /opt/homebrew/opt/openal-soft/include/AL /path/to/openal-soft-1.23.1/include/AL
php /opt/homebrew/opt/php@8.4/lib/php/build/gen_stub.php stubs/openal.stub.php
```

`SUPPORT.md` is the function list. `efx-presets.h` is initializer data and is not bound. Prototypes the library does not export, and symbols the library exports without a public prototype, are not bound.

## License

MIT. See [LICENSE](LICENSE).
