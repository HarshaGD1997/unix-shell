# Changelog

All notable changes to this project are documented here.
The format is based on [Keep a Changelog](https://keepachangelog.com/en/1.1.0/),
and this project uses [Semantic Versioning](https://semver.org/).

## [Unreleased]

## [0.4.0] - 2027-01-01

### Added
- `cd` changes the shell's folder; with no folder it goes to `HOME`
- `pwd` prints the current folder without starting another program

### Changed
- Built-in commands live in `src/builtins.c`

## [0.3.0] - 2026-12-22

### Added
- Run external programs with `fork()`, `execvp()` and `waitpid()`, searching `PATH`
- Print an error when a command cannot be run, and keep the shell open
- GitHub Actions CI that runs `make` and `make lint` on ARM64

### Changed
- Commands now run instead of printing each argument
- Process code lives in `src/exec.c`

## [0.2.0] - 2026-12-19

### Added
- Split input on spaces and tabs into a NULL-terminated `argv` array
- `make format` and `make lint` targets using clang-format

### Changed
- Print each argument on its own line instead of echoing the whole line
- `exit` now works with spaces around it
- Blank lines show a new prompt instead of being echoed
- Parsing moved from `src/main.c` to `src/parser.c`

## [0.1.0] - 2026-12-11

### Added
- Read-eval loop: `myshell> ` prompt, reads input with `getline()`
- Exit on `exit`, on Ctrl+D (EOF), and with status 1 on read errors
- `Makefile` with `-Wall -Wextra -Werror -g -std=c11`
- Project skeleton: `src/`, `include/`, `tests/`, `docs/`
- `.gitignore` for build output, swap files and core dumps
- MIT license
- README with project overview and roadmap
- `.editorconfig` and `.clang-format` for consistent style
