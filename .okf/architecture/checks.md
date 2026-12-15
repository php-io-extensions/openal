---
type: Architecture
title: Safety checks
description: What ext-openal does before OpenAL Soft runs. Return codes pass through.
resource: src/functions.c
tags: [openal, security]
status: draft
stale_after: 2027-06-15
generated: { by: grok/4.7, at: 2026-12-15T03:24:56Z }
---

# Safety checks

A refusal is the extension declining to make the native call. It is allowed only for memory unsafety, uncatchable process death, or VM corruption, and only with a probe on a real build for that exact call. This binding has no refusal. `bindings.json` has an empty `sites` object.

Address `0` is passed through. On OpenAL Soft 1.25.2, `alIsBuffer(0)`, `alIsEffect(0)`, and `alIsFilter(0)` return `AL_TRUE` (the null objects) and `alIsSource(0)` returns `AL_FALSE`, each with `AL_NO_ERROR`. `alGetError` with no current context returns `AL_INVALID_OPERATION`. Width, size, and sample rate are passed through as ints.

`alcGetString` stops a device-list walk at 65536 bytes and throws if the double NUL is not there. That walk happens after the native call. It is not a refusal.

Callback parameters stay C function addresses. A trampoline into PHP from the mixer thread is not built.
