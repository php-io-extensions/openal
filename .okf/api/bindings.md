---
type: API
title: Bindings
description: What ext-openal binds, under which names, and how pointer addresses cross.
resource: tools/bound.txt
tags: [openal, openal-soft, api]
status: draft
stale_after: 2027-06-15
generated: { by: grok/4.7, at: 2026-12-15T03:24:56Z }
---

# Bindings

164 C functions. Each one is a prototype in `al.h`, `alc.h`, `efx.h`, or `alext.h` that `libopenal` exports. The C name is the PHP name. Every C parameter is its own PHP parameter, in C order.

A pointer argument is an `int` address of the first byte, cast with `(uintptr_t)`. Address `0` is passed through. A single non-const scalar out-parameter named `value`, `value1`, `value2`, `value3`, `iValue`, `flValue`, `piValue`, `pflValue`, or `length` is by-ref. `const ALchar*` and `const ALCchar*` are nullable strings. `alcOpenDevice(null)` passes NULL and opens the default device.

`alcGetString` copies a normal C string, or returns `null` when the pointer is NULL. For a null device and `ALC_DEVICE_SPECIFIER`, `ALC_CAPTURE_DEVICE_SPECIFIER`, or `ALC_ALL_DEVICES_SPECIFIER`, the header says the result is a null-separated list ending in an empty string. The PHP string keeps the interior NUL bytes and drops the separator in front of that empty string. The walk stops at 65536 bytes.

A callback parameter is the integer address of a C function. There is no PHP trampoline. `alGetProcAddress` and `alcGetProcAddress` return that address as an int.

Integer and string `#define`s in those four headers are PHP constants under the C names. `efx-presets.h` is not bound. Prototypes the library does not export are listed in `tools/not-exported.txt` (the Direct entry points and `alBufferDataStatic`). Symbols the library exports with no public prototype are listed in `tools/not-prototyped.txt` and are not bound.

`tools/since-1.23.1.txt` is empty against OpenAL Soft 1.25.2. Every bound function is in the 1.23.1 headers.
