#ifndef PARSER_H
#define PARSER_H

/*  Returns a NULL-terminated array, or NULL if out of memory.
 *  The caller frees the array, but not the strings in it.
 *
 * */

char **parse_line(char *line);

#endif
