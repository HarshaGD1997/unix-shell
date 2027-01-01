# unix-shell

A Unix shell written in C from scratch, running on a Raspberry Pi 5 (ARM64).

> 🚧 Work in progress — M0 to M4 done. Next: M5, errors and exit codes.

[![CI](https://github.com/HarshaGD1997/unix-shell/actions/workflows/ci.yml/badge.svg)](https://github.com/HarshaGD1997/unix-shell/actions/workflows/ci.yml)

## Features
- Runs external programs with their arguments, such as `ls -l`
- Finds programs through `PATH`
- Waits for each command to finish before showing the next prompt
- `exit` or Ctrl+D leaves the shell
- Built-in `cd` and `pwd`; plain `cd` goes to your home folder

## Why
I'm building this to learn how Linux really works under the hood:
processes, file descriptors, pipes and signals. I'm writing every
part myself in C, without libraries.

## Build & run
Needs Linux, `gcc` and `make`.

```bash
make
./myshell
```

For development: `make format` fixes the code style, `make lint` checks it
(both need `clang-format`).

## Roadmap
- [X] M0 — Setup: toolchain, Makefile, gdb, valgrind, git
- [X] M1 — Read-eval loop: prompt, `getline()`, Ctrl+D, `exit`
- [X] M2 — Parsing: split input into tokens / `argv`
- [X] M3 — Running programs: `fork()`, `execvp()`, `waitpid()`, `PATH`
- [X] M4 — Built-ins: `cd`, `pwd`, `exit`
- [ ] M5 — Errors and exit codes: `errno`, `perror`, `$?`
- [ ] M6 — Redirection: `<`, `>`, `>>`
- [ ] M7 — Pipes: `cmd1 | cmd2 | ...`
- [ ] M8 — Signals: Ctrl+C handling with `sigaction`
- [ ] M9 — Background jobs: `&`, reaping zombies
- [ ] M10 — Job control: Ctrl+Z, `jobs`, `fg`, `bg`
- [ ] M11 — Quotes, `$VAR`, history, `export`
- [ ] M12 — Tests, valgrind-clean, v1.0.0

## License
MIT — see [LICENSE](LICENSE).
