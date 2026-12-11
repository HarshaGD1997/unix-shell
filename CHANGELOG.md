# Changelog

All notable changes to this project are documented here.
The format is based on [Keep a Changelog](https://keepachangelog.com/en/1.1.0/),
and this project uses [Semantic Versioning](https://semver.org/).

## [Unreleased]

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
