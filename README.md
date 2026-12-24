# Competitive Programming Solutions

This repository is a personal archive of competitive programming solutions, organized by contest or origin rather than programming language. Different languages can live together in the same contest folder.

## Layout

Solutions live under `solutions/`, grouped by origin and then by contest, round, or topic where known. For example:

```text
solutions/
  atcoder/
    abc168/
    dp_educational/
  codeforces/
    round_1056/
  beecrowd/
  cses/
  project_euler/
  unclassified/
```

Files whose origin is not yet known stay in `solutions/unclassified/`; they are kept rather than discarded and can be regrouped when their source is identified.

## Build output

Use the root `output/` directory for local build artifacts. Its contents are ignored by Git (except this directory's placeholder), so compiled binaries do not mix with solution sources or get committed accidentally.

The workspace VS Code settings send both Code Runner (`Ctrl+Alt+N`) and C/C++ Compile Run (`F6`) builds to this directory. Code Runner runs in the integrated terminal so programs can read standard input and stores executables directly in `output/`; C/C++ Compile Run mirrors the source folders under `output/` to prevent same-named solutions from overwriting one another.

