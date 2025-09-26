#ifndef STRUTILS_H
#define STRUTILS_H
#include <stddef.h>

/* Returns length of a NUL-terminated string (safe, simple) */
size_t su_strlen(const char *s);

/* Duplicate a string using malloc (caller frees) */
char *su_strdup(const char *s);

#endif /* STRUTILS_H */
