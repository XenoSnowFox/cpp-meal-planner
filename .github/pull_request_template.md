## What & Why
<!-- One short paragraph: what changed, why it matters, and what problem it solves. -->

<!-- Link issues if any, e.g. "Fixes #42" (remove if none). -->

## Approach & Alternatives
<!-- Optional: delete for trivial fixes. For non-obvious changes, briefly note why you chose this approach over alternatives. -->

## How I Tested
<!-- List OS, compiler, build type, and the exact command or manual steps you ran. -->
- **Environment:** <!-- e.g., Ubuntu 24.04 (GCC 13, Debug) / Windows 10 (MSVC, Release) -->
- **Commands / steps:**
  - `ctest --test-dir build --output-on-failure` — <!-- pass/fail + count -->

## Checklist
- [ ] Scoped to one logical change (no unrelated refactors or reformatting).
- [ ] Builds with zero new compiler warnings (`-Wall -Wextra -Wpedantic` / `/W4`).
- [ ] No new external dependencies added (or approved in an issue first).
- [ ] Updated `README.md` / docs if CLI flags, build steps, or behavior changed.
- [ ] Preserves existing CLI flags, wire protocols, and file formats *(or breaking changes are noted below)*.

## Breaking Changes
<!-- Delete this section if none. State: old behavior, new behavior, and how users migrate. -->

## AI Disclosure
<!-- Check one. All code and descriptions must be reviewed and understood by you. -->
- [ ] No AI tools used, or only inline autocomplete.
- [ ] AI-assisted — tool(s): <!-- name(s) -->; I reviewed, built, and verified every line.
