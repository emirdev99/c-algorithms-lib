#ifndef LINEAR_SEARCH_H
#define LINEAR_SEARCH_H

#include "calgo/status.h"
#include <stddef.h>

calgo_status linear_search(
        void *base,
        size_t size,
        size_t n_items,
        void *target,
        int (*compar)(const void *, const void *));

#endif /* LINEAR_SEARCH_H */