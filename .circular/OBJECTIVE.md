# Avestan Editor Project Objective

## Mission
Keep Summer Avestan Editor a usable, preserving tool for writing ancient
Iranian and other Unicode scripts:
1. Runs on Linux, Windows, macOS, Termux, Android.
2. Opens/edits/saves Unicode text in UTF-8/16/32 with strict validation.
3. Software keyboard covers Avestan, Pahlavi, Parthian, Old Persian, other
   historic scripts, symbols, and all printable Unicode, with readings/names.
4. All data embedded via `assets/` + `resources.qrc`.
5. Builds via canonical qmake (`AvestanEditor.pro`, `Makefile`) and portable
   CMake; Qt Test suites pass on the host.
6. All changes committed, merged to `main`, pushed to
   `github.com/ArdeshirV/SummerAvestanEditor`.

## Scope
- Modify ONLY this repository.
- Preserve existing working functionality and encoding strictness.
- No unrequested abstractions or build-system rewrites.

## Acceptance Criteria
- [x] qmake release build succeeds on Windows x64 (Qt 6.12.1 + Qt MinGW 15.10)
- [x] Editor launches and stays responsive
- [x] Qt Test suites pass (36 passed, 0 failed)
- [x] README.md / README.fa.md document native Windows build
- [ ] Runtime verification on Linux / macOS / Termux / Android (hardware needed)
