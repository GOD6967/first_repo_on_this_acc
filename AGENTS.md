# AGENTS.md

## Cursor Cloud specific instructions

### Project overview
This is a small C++ project. The default `main` branch currently contains only
`README.md`; the actual application (a single-file C++ console "TaskList" demo)
lives on the `cursor/cpp-starter-example-86d7` branch as `main.cpp` with a
`Makefile`. If you need buildable code and are on a README-only branch, the
source is on that branch.

### Toolchain (already present in the VM image)
- `g++` (GCC 13.x, C++17) and GNU `make` are preinstalled. `cmake`/`clang++`
  are also available. There is **no package manager and there are no external
  dependencies** — it is a self-contained single-binary CLI program.

### Build / run / test
When the C++ sources (`main.cpp`, `Makefile`) are present in the working tree:
- Build: `make` (compiles `main.cpp` → `./app` with `-Wall -Wextra -pedantic`)
- Run: `make run` (builds then runs `./app`)
- Clean: `make clean`

There is no configured lint step or test framework. The compiler warning flags
(`-Wall -Wextra -pedantic`) act as a lightweight static check; a clean build
with no warnings is the de-facto lint/test signal.

### Notes
- The built `app` binary is git-ignored; do not commit it.
- No services, databases, or containers are required — running the binary is the
  full end-to-end flow.
