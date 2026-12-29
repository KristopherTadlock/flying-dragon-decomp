#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"
s32 __osDisableInt_func_80104A50(void);
void __osRestoreInt_func_80104A50(s32);

/* Converted wave177 w1 tranche 7: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */



int osViGetCurrentMode(void) {
    register int mask = __osDisableInt_func_80104A50();
    register int ret = *((u8 *)((OSViContext *)__osViCurrContext)->mode);
    __osRestoreInt_func_80104A50(mask);
    return ret;
}
