/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */

void func_800C3D94(s32 arg0) {
    if (arg0 != 4) return;
    if (D_802103B1[D_8020C038 * 1932 + arg0] >= 5 || D_8020A71C != 0) {
        D_8020A710 = 0xC0F6;
        D_8020A714 = 0xC0F7;
    }
}
