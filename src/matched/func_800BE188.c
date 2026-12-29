/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */

int func_800BE188(int a0) {
    int v; int idx;
    if (a0 == 0) { v = 1; idx = 0; }
    else { idx = a0 / 32; v = D_8012CBF8[a0 % 32]; }
    if (((s32*)((char*)(((char*)&D_80215B18+(D_8020C038)*28))))[idx] & v) return 1;
    return 0;
}
