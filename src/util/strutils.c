#include "strutils.h"
#include <stdlib.h>
#include <stdint.h>

/* su_strlen: iterate byte-wise */
size_t su_strlen(const char *s) {
    const char *p = s;
    while (*p) ++p;
    return (size_t)(p - s);
}

/* su_strdup: allocate and copy */
char *su_strdup(const char *s) {
    size_t n = su_strlen(s);
    char *r = malloc(n + 1);
    if (!r) return NULL;
    for (size_t i = 0; i < n; ++i) r[i] = s[i];
    r[n] = '\0';
    return r;
}
