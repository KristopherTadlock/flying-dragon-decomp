/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */


int func_8009B634(char *a0, Gfx *a1, int a2) {
    int x;
    x = func_801021C0(1);
    (*((s32*)((char*)(a1)+0x4))) = a2;
    (*((s32*)((char*)(a1)))) = (int)(*((Gfx**)((char*)(a0)+0x668)));
    (*((Gfx**)((char*)(a0)+0x668))) = a1;
    return func_801021C0(x);
}
