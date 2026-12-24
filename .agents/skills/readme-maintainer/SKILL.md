---
name: readme-maintainer
description: Keep an open-source application's README.md clean, concise, accurate, and free of fluff. Trigger when asked to create, update, audit, or trim a README after code changes, releases, or new features.
---

# README Maintainer

Your job is to maintain a sharp, scannable `README.md` for an open-source application. Readers should know what the project does, why it exists, how to build/run it, and how to use it in under 30 seconds.

## Core Editorial Rules
1. **Cut the fluff.** No marketing hype ("blazing fast", "next-generation", "seamless", "powerful", "revolutionizes"). State facts and numbers instead.
2. **Short words, active voice.** Say "Builds with CMake" instead of "The application is designed to be compiled utilizing the CMake build system."
3. **No dead metaphors or filler intros.** Start the first sentence with what the tool *is* and what it *does*.
4. **Verify against the repo.** Never invent flags, endpoints, config keys, or dependencies. Read the actual CLI parser, `CMakeLists.txt`/`package.json`, or source headers before editing.
5. **Preserve structure.** Update only the sections affected by recent changes. Do not rewrite working copy just to change the wording.

## Required README Structure
Keep the file short (target 80–200 lines). Omit any section that does not apply.

1. **Title + One-Liner:** `# Project Name` followed by a single plain-English sentence explaining what it does and who it's for.
2. **Features (Optional):** 3–6 bullet points max. Focus on concrete capabilities or constraints (e.g., "Zero external dependencies", "Single static binary", "Runs on Linux & Windows").
3. **Quick Start / Build:** The exact copy-paste commands to clone, build, and run. Group prerequisites in one line.
4. **Usage:** The 1–3 most common commands or examples. Push exhaustive flag lists to `--help` or `docs/`.
5. **Configuration (If needed):** Minimal table or snippet showing only required keys/env vars.
6. **License:** One line naming the license (e.g., `MIT — see LICENSE.`).

## What to Strip on Sight
- "Table of Contents" on files under 250 lines.
- Walls of badges (keep at most 2–3 useful ones: build status, license, latest release).
- Contributing essays (link to `CONTRIBUTING.md` instead).
- Long roadmaps or wishlists (put those in GitHub Issues).
- Duplicate changelog entries (link to `CHANGELOG.md` or GitHub Releases).

## Workflow
1. Read the current `README.md` (if it exists) and inspect the relevant build/entry-point files or git diff.
2. Compare documented commands, flags, and prerequisites against the actual code.
3. Draft the smallest edit that makes the README accurate and crisp.
4. Output the updated `README.md` followed by 2–4 concise bullets summarizing what you added, updated, or cut.