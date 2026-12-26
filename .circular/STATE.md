# State

- Version: 1.2.0 (`assets/app.json`, `CMakeLists.txt`, `Makefile`, `common.pri`)
- Branch: `main`; remote `https://github.com/ArdeshirV/SummerAvestanEditor.git`
- Last verified code HEAD: `da0fc40`
- Tree clean (build dirs `build-qmake/`, `build-tests/` ignored)

## Runtime-verified (Windows x64, Qt 6.12.1, MinGW GCC 15.10)
- qmake release build: `build-qmake/release/avestan-editor.exe` (8,076,288 bytes)
- Editor launched and window responsive.
- Qt Test (offscreen): `test_document` 11/11, `test_config` 10/10,
  `test_keyboard` 10/10, `test_editor` 5/5 — 36 passed, 0 failed.

## Build notes
- Canonical qmake path: `qmake6 ..\AvestanEditor.pro` then
  `mingw32-make -f Makefile.Release -j4` from `build-qmake/`.
- Use `Qt\Tools\mingw1510_64` (not system MinGW 14.2) to link Qt 6.12.1.
- `Makefile` assumes `qmake6` / `make` on PATH; on Windows invoke qmake/mingw32-make
  directly or prepend both Qt bin dirs to `PATH`.
- Tests: `QT_QPA_PLATFORM=offscreen`; test `.exe`s link Qt Test.

## Cross-built only / unverified
- Linux, Termux, macOS (x86_64/arm64/universal), Android: scripts + toolchain
  files present; no runtime verification this cycle.

## Blockers
- B-001 (P2): system MinGW 14.2 fails to link Qt 6.12.1 (`__imp___argc`).
  Resolution: use Qt's own MinGW kit; documented in README.
