#include "types.h"
#include "structs.h"
#include "globals.h"

/* Converted wave180 w1 tranche 10: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */

u32 func_8010CB20_func_80104C50();
u32 func_80104C50(u32 a0) {
    if (a0 >= 0x80000000 && a0 < 0xA0000000) return a0 & 0x1FFFFFFF;
    if (a0 >= 0xA0000000 && a0 < 0xC0000000) return a0 & 0x1FFFFFFF;
    return func_8010CB20_func_80104C50(a0);
}
