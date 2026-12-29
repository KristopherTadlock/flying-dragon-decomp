/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */

void func_800C3FD0(s32 arg0) {
    if (arg0 == 9) {
        if (((u8 *)((char*)&D_802105D9))[D_8020C038 * 0x78C + arg0] >= 5 || D_8020A71C != 0) {
            D_8020A710 = 0xC102;
            D_8020A714 = 0xC103;
        }
    } else if (arg0 == 4) {
        if (((u8 *)((char*)&D_802105D9))[D_8020C038 * 0x78C + arg0] >= 0xC || D_8020A720 != 0) {
            D_8020A710 = 0xC10C;
            D_8020A714 = 0xC10D;
        }
    }
}
