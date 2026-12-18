#include "parser.h"
#include <stdlib.h>
#include <string.h>

char **parse_line(char *line)
{
    char **argv = malloc(sizeof(*argv));
    if (argv == NULL) {
        return NULL;
    }
    argv[0] = NULL;
    size_t n = 0;
    char *tok = strtok(line, " \t");
    while (tok != NULL) {
        char **temp = realloc(argv, (n + 2) * sizeof(*argv));
        if (temp == NULL) {
            free(argv);
            return NULL;
        }
        argv = temp;
        argv[n++] = tok;
        argv[n] = NULL;
        tok = strtok(NULL, " \t");
    }
    return argv;
}
