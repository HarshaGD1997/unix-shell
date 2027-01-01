#define _POSIX_C_SOURCE 200809L
#include "builtins.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>

bool run_builtin(char **argv)
{
    if (strcmp(argv[0], "cd") == 0) {
        char *folder = argv[1];
        if (folder == NULL) {
            folder = getenv("HOME");
        }
        if (folder == NULL) {
            fprintf(stderr, "cd: HOME not set\n");
        } else if (chdir(folder) == -1) {
            perror(folder);
        }
        return true;
    }

    if (strcmp(argv[0], "pwd") == 0) {
        char dir[4096];
        if (getcwd(dir, sizeof(dir)) == NULL) {
            perror("pwd");
        } else {
            printf("%s\n", dir);
        }
        return true;
    }

    return false;
}
