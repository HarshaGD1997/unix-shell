# unix-shell

A Unix shell written in C from scratch, running on a Raspberry Pi 5 (ARM64).

> 🚧 Work in progress — currently on **M0: setup** (toolchain, Makefile, gdb, valgrind, git).

## Why
I'm building this to learn how Linux really works under the hood:
processes, file descriptors, pipes and signals. I'm writing every
part myself in C, without libraries.

## Build & run
Coming soon.

## Roadmap
- [ ] M0 — Setup: toolchain, Makefile, gdb, valgrind, git
- [ ] M1 — Read-eval loop: prompt, `getline()`, Ctrl+D, `exit`
- [ ] M2 — Parsing: split input into tokens / `argv`
- [ ] M3 — Running programs: `fork()`, `execvp()`, `waitpid()`, `PATH`
- [ ] M4 — Built-ins: `cd`, `pwd`, `exit`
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
