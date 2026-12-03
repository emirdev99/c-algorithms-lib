#ifndef CALGO_LOG_ERRORS_H
#define CALGO_LOG_ERRORS_H

#include <stdio.h>
#include "calgo/status.h"

#ifdef CALGO_ENABLE_LOG
    #define CALGO_LOG_ERR(status, msg) do { \
        fprintf(stderr, "[CALGO ERROR] FILE: %s; FUNC: %s; LINE: %d; (%s): %s\n", \
            __FILE__, __func__, __LINE__, calgo_status_str(status), (msg)); \
    } while (0)
#else
    #define CALGO_LOG_ERR(status, msg) ((void)0)
#endif

#endif /* CALGO_LOG_ERRORS_H */
