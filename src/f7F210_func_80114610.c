#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"
s32 func_8010B2F0_func_80114610(void);
void func_8010B310_func_80114610(s32);

/* Converted wave177 w1 tranche 7: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */




void func_80114610(int a0) {
    register int s = func_8010B2F0_func_80114610();
    D_801342A0 |= a0;
    func_8010B310_func_80114610(s);
}
