/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */

void func_800CAD3C(void) {
    s32 a = D_8020A810;
    s32 x = D_8020A81C[a * 2];
    if (D_8020A878 != 0 && x == 0) gamePadSwapPlayers = 1;
}
