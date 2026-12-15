---
okf_version: "0.2"
---

# ext-openal

1:1 PHP bindings of OpenAL Soft's public C API. Linked against the system library, OpenAL Soft 1.23.1 or newer. Version 0.11.0. Linux, macOS. PHP 8.4 NTS + ZTS. Pointers are integer addresses.

# API

* [Bindings](/api/bindings.md) — the bound headers, address parameters, device lists, and what is left out.

# Architecture

* [Safety checks](/architecture/checks.md) — return codes pass through. No refusal until a probe shows one.

# Runbooks

* [Build, generate, test](/runbooks/build.md) — macOS and Debian installers, the generator, Pest.
