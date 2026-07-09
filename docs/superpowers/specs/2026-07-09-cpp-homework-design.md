# C++ Homework Design

**Date:** 2026-07-09

## Goal

Finish all `34` exercises in `learning-cxx`, verify that they pass locally, and prepare the repository state needed for final submission.

## Scope

- Modify only exercise implementations under `exercises/*/main.cpp`.
- Keep build and test harness behavior unchanged unless an environment-only workaround is needed outside committed code.
- Produce a pushed commit on the user's fork plus pass evidence for submission.

## Approach

1. Work on a dedicated branch: `codex/cpp-homework`.
2. Solve exercises in small batches to keep failures localized.
3. For each exercise:
   - inspect the embedded assertions and current implementation;
   - run the direct exercise command to observe the current failure;
   - make the smallest change that satisfies the assertions;
   - rerun the exercise and keep notes on any environment-specific behavior.
4. After each batch, rerun the finished exercises and keep the repo buildable.
5. At the end, run a full pass check, capture evidence, and push the final commit.

## Verification

- Per exercise: `xmake -P .\exercises exerciseNN` then `xmake run -P .\exercises exerciseNN`
- Whole repo build: `xmake`
- Final sweep: batch or full exercise run with visible pass output

## Risks

- The repository path contains a space, so the bundled learner wrapper can produce awkward nested paths. Direct `xmake -P .\exercises ...` commands are the authoritative verification path.
- Some exercises are compile-fail placeholders, others are runtime assertion failures; both need per-exercise validation.
