#ifndef EXEC_H
#define EXEC_H

/*
 * Run the program named in argv[0] and wait for it to finish.
 *
 * argv must be NULL-terminated and argv[0] must not be NULL.
 * The caller still owns argv. Errors are printed here.
 */
void run_command(char **argv);

#endif
