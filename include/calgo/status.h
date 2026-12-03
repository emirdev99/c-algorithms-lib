#ifndef CALGO_STATUS_H
#define CALGO_STATUS_H

typedef enum {
    CALGO_FOUND             =  1,
    CALGO_NOT_FOUND         =  0,
    CALGO_ERR_NULL_PTR      = -1,  
    CALGO_ERR_INVALID_ARG   = -2,  
    CALGO_ERR_OUT_OF_BOUNDS = -3
} calgo_status;

const char *calgo_status_str(calgo_status status);

#endif /* CALGO_STATUS_H */
