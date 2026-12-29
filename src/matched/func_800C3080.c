/* Converted wave175 w1 tranche 5: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */
#include "types.h"
#include "structs.h"
#include "globals.h"

void func_800C3114();

s32 func_800C3080(s32 arg0, u16 arg1, s32 arg2) {
    u32 x = arg1;
    if ((D_8013F974 & 0xC000C000) || ((D_8013F97C | D_8013F984) & 0xC000)) {
        D_802092E8 = 0;
    }
    if (D_802092E8 == 0) {
        func_800C3114(arg0, x, arg2);
        return 1;
    }
    D_802092E8--;
    return 0;
}
