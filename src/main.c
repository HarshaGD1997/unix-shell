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
        if (strcmp(line, "exit") == 0) {
            break;
        }
        char *tok = strtok(line, " \t");
        while (tok != NULL) {
            printf("[%s]\n", tok);
            tok = strtok(NULL, " \t");
        }
    }
    free(line);

    return EXIT_SUCCESS;
}
