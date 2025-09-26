#ifndef APP_LOGGER_H
#define APP_LOGGER_H
#include <stdio.h>

/* Simple logger API for the sample app */
void alog_info(const char *fmt, ...);
void alog_error(const char *fmt, ...);

#endif /* APP_LOGGER_H */
