# Security Policy

## Supported versions

ext-openal is pre-1.0. No 0.x release receives security fixes or advisories; fixes land in the
next release line. Security support starts with 1.0.

| Version | Security fixes |
|---------|----------------|
| < 1.0   | No             |

## Reporting a vulnerability

Please don't open a public issue for a security problem.

Report it privately through GitHub: the **Report a vulnerability** button on the
[php-io-extensions/openal](https://github.com/php-io-extensions/openal) repository's **Security** tab.
If that isn't available, email **info@projectsaturnstudios.com**.

Include what you found, the affected version, your platform, PHP build (NTS or ZTS), and
steps to reproduce (`php --ri openal` shows the extension version).

A defect in OpenAL Soft belongs with that project. Report it here as well when ext-openal
should guard against it.

## Security model

ext-openal does not check the buffers it is given. A pointer argument is an integer address, and
the binding passes that address to OpenAL Soft. The caller vouches for the address and the
length. Address `0` is passed through.

OpenAL Soft's return codes pass through. The extension does not refuse a call. A refusal would be
the extension declining to make the native call, and only for memory unsafety, uncatchable
process death, or VM corruption, with a probe on a real build. There is no such site.

`alcGetString` walks a device list at most 65536 bytes when the header says the result is a
null-separated list. A callback argument is a C function address. The extension does not call
back into PHP.
