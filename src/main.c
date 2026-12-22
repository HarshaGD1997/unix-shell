#define _POSIX_C_SOURCE 200809L
#include "parser.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <sys/types.h>
#include <sys/wait.h>
#include <unistd.h>

int main(void)
{
    char *line = NULL;
    size_t cap = 0;
    while (1) {
        printf("myshell> ");
        fflush(stdout);
        ssize_t nread = getline(&line, &cap, stdin);
        if (nread == -1) {
            if (feof(stdin)) {
                printf("\n");
                break;
            } else {
                fprintf(stderr, "myshell: read error\n");
                free(line);
                return EXIT_FAILURE;
            }
        }
        if (nread > 0 && line[nread - 1] == '\n') {
            line[nread - 1] = '\0';
        }
        char **argv = parse_line(line);
        if (argv == NULL) {
            fprintf(stderr, "myshell: out of memory\n");
            free(line);
            return EXIT_FAILURE;
        }
        if (argv[0] == NULL) {
            free(argv);
            continue;
        }

        if (strcmp(argv[0], "exit") == 0) {
            free(argv);
            break;
        }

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

        free(argv);
    }
    free(line);
    return EXIT_SUCCESS;
}
