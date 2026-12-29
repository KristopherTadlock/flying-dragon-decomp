/* Converted wave180 w1 tranche 10: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */




void __osResetGlobalIntMask(unsigned int mask) {
    register int s;
    s = __osDisableInt();
    __osGlobalIntMask &= ~(mask & ~0x401);
    __osRestoreInt(s);
}
