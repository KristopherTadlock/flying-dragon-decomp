#include "types.h"
#include "structs.h"
#include "globals.h"

/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

void func_8010B0B0_func_8010B1FC(char *, float, float, float);
void func_80103720_func_8010B1FC(char *, void *);
void func_8010B1FC(void *arg0, float arg1, float arg2, float arg3) {
    char mf[64];
    func_8010B0B0_func_8010B1FC(&mf, arg1, arg2, arg3);
    func_80103720_func_8010B1FC(&mf, arg0);
}
