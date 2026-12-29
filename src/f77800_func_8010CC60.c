#include "types.h"
#include "structs.h"
#include "globals.h"

/* Converted wave180 w1 tranche 10: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */

s32 func_80114250();
s32 func_8010CC60(u32 a0, u32 a1) {
    if (func_80114250() != 0) return -1;
    *(volatile u32 *)(a0 | 0xA0000000) = a1;
    return 0;
}
