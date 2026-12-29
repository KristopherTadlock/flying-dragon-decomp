/* Converted wave180 w1 tranche 10: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */
#include "types.h"
#include "structs.h"
#include "globals.h"

u32 func_8010CB20();
u32 func_80104C50(u32 a0) {
    if (a0 >= 0x80000000 && a0 < 0xA0000000) return a0 & 0x1FFFFFFF;
    if (a0 >= 0xA0000000 && a0 < 0xC0000000) return a0 & 0x1FFFFFFF;
    return func_8010CB20(a0);
}
