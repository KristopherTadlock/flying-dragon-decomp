typedef struct { char *base; char *cur; int size; } H;
void *func_80107BB0(int a, int b, H *h, unsigned int size, unsigned int count) { void *ret = 0; unsigned int sz = (size * count + 15) & ~15; if (!(h->base + h->size < h->cur + sz)) { ret = h->cur; h->cur += sz; } return ret; }
