#define _POSIX_C_SOURCE 200809L
#include "exec.h"
#include <stdio.h>
#include <sys/types.h>
#include <sys/wait.h>
#include <unistd.h>

void run_command(char **argv)
{
    pid_t pid = fork();
    if (pid == -1) {
        perror("fork");
    } else if (pid == 0) {
        execvp(argv[0], argv);
        perror(argv[0]);
        _exit(127);
    } else {
        if (waitpid(pid, NULL, 0) == -1) {
            perror("waitpid");
        }
    }
}
