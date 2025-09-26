#include "app_logger.h"
#include <stdarg.h>
#include <time.h>

static const char *level_to_str(int level) {
    return (level == 0) ? "INFO" : "ERROR";
}

static void alog_vprintf(int level, const char *fmt, va_list ap) {
    time_t t = time(NULL);
    struct tm tm;
    localtime_r(&t, &tm);
    char ts[32];
    strftime(ts, sizeof(ts), "%Y-%m-%d %H:%M:%S", &tm);
    fprintf(stderr, "[%s] %s: ", ts, level_to_str(level));
    vfprintf(stderr, fmt, ap);
    fprintf(stderr, "\n");
}

void alog_info(const char *fmt, ...) {
    va_list ap;
    va_start(ap, fmt);
    alog_vprintf(0, fmt, ap);
    va_end(ap);
}
void alog_error(const char *fmt, ...) {
    va_list ap;
    va_start(ap, fmt);
    alog_vprintf(1, fmt, ap);
    va_end(ap);
}
