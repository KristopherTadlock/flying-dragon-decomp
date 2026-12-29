/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */

s32 func_800BB768(void) {
    s32 sel;
    s32 count;
    s32 i;
    if (D_8020C038 == 0) {
        sel = (D_8020FE80.unk15C);
    } else {
        sel = (D_8020FE80.unk168);
    }
    sel -= 9;
    for (count = 0, i = 0; i < 15; i++) {
        if (((u8 (*)[11][15])((char*)(&D_8020FE80)+0x5B4E))[D_8020C038][sel][i] != 0xFF && ((u8 (*)[11][15])((char*)(&D_8020FE80)+0x5B4E))[D_8020C038][sel][i] >= 0xBD && ((u8 (*)[11][15])((char*)(&D_8020FE80)+0x5B4E))[D_8020C038][sel][i] < 0xC7) {
            count++;
        }
    }
    if (count >= 10) {
        count = 10;
    }
    return count;
}
