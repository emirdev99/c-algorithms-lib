#include "calgo/linear_search.h"
#include "calgo/status.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "log_errors.h"



calgo_status linear_search(
        void *base,
        const size_t size,
        const size_t n_items,
        void *target,
        int (*compar)(const void *, const void *)){
    if (base == NULL && n_items > 0) {
        CALGO_LOG_ERR(CALGO_ERR_NULL_PTR, "'base' argument must not be NULL");
        return CALGO_ERR_NULL_PTR;
    }
    if (target == NULL) {
        CALGO_LOG_ERR(CALGO_ERR_NULL_PTR, "\'target\' argument must not be NULL.\n");
        return CALGO_ERR_NULL_PTR;
    }
    if(size == 0){
        CALGO_LOG_ERR(CALGO_ERR_INVALID_ARG, "\'size\' argument must not be 0\n");
        return CALGO_ERR_INVALID_ARG;
    }
    if(compar == NULL){
        CALGO_LOG_ERR(CALGO_ERR_NULL_PTR, "\'compar\' ptr must not be NULL\n");
        return CALGO_ERR_NULL_PTR;
    }
    char *char_target = (char *)target;
    char *char_base = (char *)base;
    char *char_last_elem = char_base + (n_items - 1) * size;
    for(char *i_ptr = char_base; i_ptr <= char_last_elem; i_ptr += size){
        if(compar(char_target, i_ptr) == 0)
            return CALGO_FOUND;
    }
    return CALGO_NOT_FOUND;
}