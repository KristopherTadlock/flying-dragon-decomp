#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"
s32 func_8010CB20_func_80104C50();

/* Converted wave180 w1 tranche 10: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */


/* osVirtualToPhysical (osVirtualToPhysical): Convert a KSEG0/KSEG1 virtual address to physical. */
u32 osVirtualToPhysical(u32 a0) {
    if (a0 >= 0x80000000 && a0 < 0xA0000000) return a0 & 0x1FFFFFFF;
    if (a0 >= 0xA0000000 && a0 < 0xC0000000) return a0 & 0x1FFFFFFF;
    return func_8010CB20_func_80104C50(a0);
}
