#define _POSIX_C_SOURCE 200809L
#include "exec.h"
#include "parser.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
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
            free(argv);
            continue;
        }

        if (strcmp(argv[0], "pwd") == 0) {
            char dir[4096];
            if (getcwd(dir, sizeof(dir)) == NULL) {
                perror("pwd");
            } else {
                printf("%s\n", dir);
            }
            free(argv);
            continue;
        }

        run_command(argv);

        free(argv);
    }
    free(line);
    return EXIT_SUCCESS;
}
