#define _POSIX_C_SOURCE 200809L
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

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
        char **argv = NULL;
        size_t n = 0;
        char *tok = strtok(line, " \t");
        while (tok != NULL) {
            char **temp = realloc(argv, (n + 2) * sizeof(*argv));
            if (temp == NULL) {
                fprintf(stderr, "myshell: out of memory\n");
                free(argv);
                free(line);
                return EXIT_FAILURE;
            }
            argv = temp;
            argv[n++] = tok;
            argv[n] = NULL;
            tok = strtok(NULL, " \t");
        }
        if (argv == NULL) {
            continue;
        }
        if (strcmp(argv[0], "exit") == 0) {
            free(argv);
            break;
        }
        for (size_t i = 0; argv[i] != NULL; i++) {
            printf("argv[%zu] = [%s]\n", i, argv[i]);
        }
        free(argv);
    }
    free(line);
    return EXIT_SUCCESS;
}
