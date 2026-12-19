#ifndef PARSER_H
#define PARSER_H

/*
 * Split line into words on spaces and tabs.
 *
 * Modifies line: the returned strings point into it, so they are only
 * valid until line is changed or freed.
 *
 * Returns a NULL-terminated array, or NULL if out of memory.
 * The caller frees the array, but not the strings in it.
 */

char **parse_line(char *line);

#endif
