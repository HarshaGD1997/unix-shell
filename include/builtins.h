#ifndef BUILTINS_H
#define BUILTINS_H
#include <stdbool.h>

/*
 * Run argv[0] if it is a built-in command (cd, pwd).
 *
 * Returns true if it was a built-in, even if it failed. Returns false if
 * the caller should run it as a program. The caller still owns argv.
 */

bool run_builtin(char **argv);

#endif
