#include "world.h"
#include <stdio.h>
#include <stdlib.h>

int main(void) {
    char *m = world_get_message();
    if (!m) {
        fprintf(stderr, "FAILED: no message\n");
        return 1;
    }
    printf("TEST GOT: %s", m);
    free(m);
    return 0;
}
