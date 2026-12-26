# Blockers

## Current: NONE for build/test on Windows x64

## Resolved / Documented
- B-001 (P2): System MinGW 14.2 fails to link Qt 6.12.1 static libs
  (`__imp___argc`). Use `Qt\Tools\mingw1510_64`; documented in README.

## Limitations (not blockers)
- Runtime verification on Linux, macOS, Termux, Android needs hardware/runners.
- Cross-builds are compile-verified only.
