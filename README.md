# Skia C Bindings

A C11-friendly C API layer for Skia.

This C API is maintained against Skia upstream:

- Repository: `https://github.com/google/skia`
- Pinned commit: `1c31b24a5773b073f146a5b903ee59857d05e2b9`
- Commit link: `https://github.com/google/skia/commit/1c31b24a5773b073f146a5b903ee59857d05e2b9`

## Layout

- `include/skia/c/` public headers
- `src/` implementation
- `examples/` compile-only smoke examples

## Build

```sh
cd capi
make build
```

Build expects Skia to already be available on the system (headers and libraries).

This produces:

- `build/libskiac.a`

## Smoke check

```sh
cd capi
make smoke-examples
```

## Use

Include either the umbrella header:

```c
#include "skia/c/skia.h"
```

or per-domain headers from `skia/c/`.

## License

This C API layer is licensed under the BSD 3-Clause License, matching Skia.
See `capi/LICENSE`.
