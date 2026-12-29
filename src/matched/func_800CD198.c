/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */

void func_800CD198(s32 arg0, s32 arg1) {
    u8 *p;
    if ((D_8020FE80.unk54) != 0) return;
    if ((D_8020FE80.unk64) >= 2) return;
    if ((D_8020FE80.unk58) != 2) return;
    if (D_8012249C != 0) return;
    p = &(((u8*)&D_80215BC0)[(arg0 << 8) + (arg1 << 1)]);
    p[0xD5] |= p[0xD4];
}
