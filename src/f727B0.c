#include "common.h"

typedef struct { char *base; char *cur; int size; } H_func_80107BB0;
void *func_80107BB0(int a, int b, H_func_80107BB0 *h, unsigned int size, unsigned int count) { void *ret = 0; unsigned int sz = (size * count + 15) & ~15; if (!(h->base + h->size < h->cur + sz)) { ret = h->cur; h->cur += sz; } return ret; }
