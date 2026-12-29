#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"
s32 func_8010B2F0_func_80104A50(void);
void func_8010B310_func_80104A50(s32);

/* Converted wave177 w1 tranche 7: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */



int func_80104A50(void) {
    register int mask = func_8010B2F0_func_80104A50();
    register int ret = *D_801343B0->unk8;
    func_8010B310_func_80104A50(mask);
    return ret;
}
