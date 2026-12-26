# Summer Avestan Editor — Circular records

Authoritative records for AI/human continuation. Do not duplicate: read the
file that owns the answer.

- `OBJECTIVE.md` — mission, scope, acceptance criteria
- `STATE.md` — current verified state (build, tests, runtime)
- `PLAN.md` — task plan with statuses
- `JOURNAL.md` — chronological engineering log
- `CHANGES.md` — change summary
- `TESTS.md` — verification evidence
- `BLOCKERS.md` — dependency/toolchain blockers
- `NEXT_AGENT.md` — interruption-resilient handoff

Repository isolation: only `ArdeshirV/SummerAvestanEditor` is writable.
Version source of truth: `assets/app.json` (`"version"`), `CMakeLists.txt`,
`Makefile` (`VERSION`), `AvestanEditor.pro` (`include(common.pri)`).
