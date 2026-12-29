#include "types.h"
#include "structs.h"
#include "globals.h"

/* Converted wave177 w1 tranche 7: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */

int func_8010B2F0();
void func_8010B310_func_80104A50();
int func_80104A50(void) {
    register int mask = func_8010B2F0();
    register int ret = *D_801343B0->unk8;
    func_8010B310_func_80104A50(mask);
    return ret;
}
