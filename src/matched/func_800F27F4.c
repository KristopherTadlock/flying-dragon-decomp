/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */

int func_800F27F4(int a0, int *a1) {
    int i; int v;
    *a1 = ((u8*)((char*)(D_8020AD60)+0x264))[a0 * 3];
    v = (D_8020AD60->unk25D);
    while (a0 != 0) { v >>= 1; a0--; }
    return v & 1;
}
