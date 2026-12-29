#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"
s32 func_8010B2F0_func_8010C1D4(void);
void func_8010B310_func_8010C1D4(s32);
u32 func_8010C6E0_func_8010C1D4(void);
void func_80114240_func_8010C1D4(s32);

/* Converted wave177 w1 tranche 7: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */






void func_8010C1D4(long long interval) {
    long long t;
    int s;
    s = func_8010B2F0_func_8010C1D4();
    D_8020EAB0 = func_8010C6E0_func_8010C1D4();
    t = D_8020EAB0 + interval;
    func_80114240_func_8010C1D4((unsigned int)t);
    func_8010B310_func_8010C1D4(s);
}
