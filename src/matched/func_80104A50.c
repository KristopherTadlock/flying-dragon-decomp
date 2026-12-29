/* Converted wave177 w1 tranche 7: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */



int osViGetCurrentMode(void) {
    register int mask = __osDisableInt();
    register int ret = *((u8 *)((OSViContext *)__osViCurrContext)->mode);
    __osRestoreInt(mask);
    return ret;
}
