#ifndef WORLD_H
#define WORLD_H

/* Returns a freshly allocated message string (caller frees) */
char *world_get_message(void);

/* Print the message using the assembly printer helper */
void world_print_asm(const char *msg);

#endif /* WORLD_H */
