#include "common.h"

typedef struct { short pad; short count; int val; } S_func_80109A38;
void func_80109A38(S_func_80109A38 *a, int b) {
    int i;
    for (i = 0; i < a->count; i++) {
        a[i].val += b;
    }
}
