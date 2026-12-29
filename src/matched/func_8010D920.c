/* Wave181 w1: prototypes.h adopted (local prototypes dropped);
   local typedefs/externs remain (not converted to shared
   headers), so this file is piece-context only: gen_src
   strips includes/duplicate typedefs and renames local types. */
#include "prototypes.h"
typedef struct { int f0; int f4; unsigned long long f8; unsigned long long f10; void *f18; void *f1C; } S;
extern S **D_801343C0;


int func_8010D920(S *t, unsigned long long interval, unsigned long long value, void *q, void *msg) {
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
    if (*D_801343C0 == t) {
        func_8010C1D4(v);
    }
    return 0;
}
