/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */

int func_800CDD70(int a, int b) {
    return (b >= 0 && b < 0x2C) ? ((s32*)((char*)(((char*)&D_8012E920+(b)*44))))[a] : 0xB;
}
