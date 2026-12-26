# Plan (current — v1.2.0)

## Status: BUILD + TEST VERIFIED (Windows x64)

### Shipped
- v1.2.0: cross-platform Qt 6 editor; Avestan/Pahlavi/Parthian/Old Persian +
  Unicode keyboard; strict UTF-8/16/32; assets embedded; multi-target Makefile;
  Android SAF JNI; installer/AppImage scripts.

### Verified this cycle (2026-12-27)
- [x] qmake release build (Qt 6.12.1 + Qt MinGW 15.10)
- [x] Editor boot/run smoke
- [x] Qt Test: 4 suites, 36 passed, 0 failed
- [x] README.md + README.fa.md: native Windows build section
- [x] `.circular/` records created
- [x] Commit, merge to main, push to origin

### Remaining (needs hardware/runners)
1. Runtime smoke on Linux, macOS, Termux, Android.
2. Optional: CI workflow for Linux offscreen tests.
