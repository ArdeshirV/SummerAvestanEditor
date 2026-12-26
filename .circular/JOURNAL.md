# Avestan Editor Journal

## 2026-12-27: Build, run, docs, circular records

### Discovery
- Windows host, no `qmake6` on PATH; Qt 6.12.1 at
  `D:\Documents\Apps\Qt\6.12.1\mingw_64`; Qt MinGW 15.10 at
  `D:\Documents\Apps\Qt\Tools\mingw1510_64`.
- System MinGW (`D:\Documents\Apps\mingw64`, GCC 14.2) links Qt 6.12.1 with
  `undefined reference to __imp___argc` from `libQt6EntryPoint.a`.
- Working tree showed mode-only changes (100755 -> 100644) on 10 shell/python
  scripts caused by checkout filesystem; reset to keep modes.

### Actions
- Built release with qmake6 + Qt MinGW: success.
- Ran `avestan-editor.exe`: window created and responsive.
- Built and ran 4 Qt Test suites offscreen: 36 passed, 0 failed.
- Added Windows native build section to README.md and README.fa.md.
- Created `.circular/` authoritative records.
- Committed and pushed to `main`.
