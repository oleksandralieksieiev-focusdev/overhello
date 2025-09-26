#include "world.h"
#include "strutils.h"
#include "msg_generated.h"
#include <stdlib.h>
#include <stdio.h>
#include <string.h>

/* world_get_message: build a verbose message using generated message
   and timestamp constants. Demonstrates string composition. */
char *world_get_message(void) {
    const char *g = GENERATED_MESSAGE;
    const char *ts = BUILD_TIMESTAMP;
    const char *prefix = "Hello from the over-engineered core: ";
    size_t len = 0;
    len += strlen(prefix);
    len += strlen(g);
    len += 3; /* separator */
    len += strlen(ts);
    char *buf = malloc(len + 1);
    if (!buf) return NULL;
    snprintf(buf, len + 1, "%s%s -- %s\n", prefix, g, ts);
    return buf;
}

/* Declaration for the assembler-provided function */
extern void asm_print_string(const char *ptr, unsigned long len);

/* world_print_asm: measure length and call asm function */
void world_print_asm(const char *msg) {
    if (!msg) return;
    unsigned long len = (unsigned long)strlen(msg);
    asm_print_string(msg, len);
}
