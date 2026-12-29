#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"
s32 func_8010B2F0_func_80114280(void);
void func_8010B310_func_80114280(s32);

/* Converted wave180 w1 tranche 10: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */




void func_80114280(unsigned int mask) {
    register int s;
    s = func_8010B2F0_func_80114280();
    D_801342A0 &= ~(mask & ~0x401);
    func_8010B310_func_80114280(s);
}
