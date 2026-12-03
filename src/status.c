#include "calgo/status.h"

const char *calgo_status_str(calgo_status status) {
    switch (status) {
        case CALGO_FOUND:
            return "Element found";
        case CALGO_NOT_FOUND:
            return "Element not found";
        case CALGO_ERR_NULL_PTR:
            return "Null pointer argument";
        case CALGO_ERR_INVALID_ARG:
            return "Invalid argument";
        case CALGO_ERR_OUT_OF_BOUNDS:
            return "Index out of bounds";
        default:
            return "Unknown status";
    }
}
