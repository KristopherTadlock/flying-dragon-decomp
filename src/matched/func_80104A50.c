/* Converted wave177 w1 tranche 7: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */



int func_80104A50(void) {
    register int mask = __osDisableInt();
    register int ret = *D_801343B0->unk8;
    __osRestoreInt(mask);
    return ret;
}
