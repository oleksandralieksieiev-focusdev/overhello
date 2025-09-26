#include "app.h"
#include "app_logger.h"
#include "world.h"
#include <stdlib.h>

int app_run(void) {
    alog_info("Application starting");
    char *msg = world_get_message();
    if (!msg) {
        alog_error("Failed to allocate message");
        return 2;
    }
    /* Print via assembly routine to demonstrate cross-language link */
    world_print_asm(msg);
    alog_info("Printed message via assembly");
    free(msg);
    alog_info("Application exiting normally");
    return 0;
}

/* Provide main via main.c; kept separate to emulate layered app design */
