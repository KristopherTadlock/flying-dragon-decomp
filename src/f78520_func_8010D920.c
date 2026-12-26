#include "common.h"

typedef struct { int f0; int f4; unsigned long long f8; unsigned long long f10; void *f18; void *f1C; } S_func_8010D920;
extern S_func_8010D920 **D_801343C0_func_8010D920;
unsigned long long func_8010C248();
void func_8010C1D4_func_8010D920();
int func_8010D920(S_func_8010D920 *t, unsigned long long interval, unsigned long long value, void *q, void *msg) {
    unsigned long long v;
    t->f0 = 0;
    t->f4 = 0;
    t->f8 = value;
    if (interval != 0) {
        t->f10 = interval;
    } else {
        t->f10 = value;
    }
    t->f18 = q;
    t->f1C = msg;
    v = func_8010C248(t);
    if (*D_801343C0_func_8010D920 == t) {
        func_8010C1D4_func_8010D920(v);
    }
    return 0;
}
