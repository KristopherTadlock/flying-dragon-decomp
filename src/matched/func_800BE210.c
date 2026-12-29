/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */

s32 func_800BE210(s32 arg0, s32 arg1) {
    s32 i;
    for (i = 0; i < 0xF; i++) {
        if (((u8 (*)[11][15])((char*)(&D_8020FE80)+0x5B4E))[D_8020C038][arg1][i] == arg0) {
            return 1;
        }
    }
    return 0;
}
