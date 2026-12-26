# Next Agent

## Current state (2026-12-27, v1.2.0)
- Branch `main`, origin synced. See `git log -1`.
- Windows x64 build + run + tests verified (36/36).
- Records: `.circular/`.

## Repro (Windows, PowerShell)
```powershell
$env:PATH = "D:\Documents\Apps\Qt\Tools\mingw1510_64\bin;D:\Documents\Apps\Qt\6.12.1\mingw_64\bin;$env:PATH"
New-Item -ItemType Directory -Force build-qmake | Out-Null
Set-Location build-qmake
qmake6 ..\AvestanEditor.pro
mingw32-make -f Makefile.Release -j4
.\release\avestan-editor.exe
```
Tests: build each `tests/test_*.pro`, run with `QT_QPA_PLATFORM=offscreen`.

## Next (optional)
1. Runtime smoke on Linux/macOS/Termux/Android.
2. Optional GitHub Actions workflow for Linux offscreen Qt Test.
