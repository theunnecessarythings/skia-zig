# Zig API Coverage Tracker

Generated from `include/skia/c/*.h` by `tools/update_zig_coverage_tracker.sh`.

## Summary

- Total C symbols tracked: **1745**
- Status `todo`: **1745**

### By Module
- `pathops`: 7 (todo=7)
- `core`: 1035 (todo=1035)
- `docs`: 20 (todo=20)
- `svg`: 1 (todo=1)
- `gpu`: 511 (todo=511)
- `common`: 4 (todo=4)
- `effects`: 138 (todo=138)
- `encode`: 29 (todo=29)

## Status Values

- `todo`: Not started.
- `in_progress`: Wrapper currently being implemented.
- `done`: Idiomatic Zig wrapper implemented.
- `raw_only`: Exposed via `@cImport` only; no high-level wrapper yet.
- `skipped`: Intentionally not exposed in Zig public API.

## Update

```sh
make zig-coverage
```
