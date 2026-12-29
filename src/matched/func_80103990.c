/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */

void func_80103990(char *a0, int a1, int a2) {
    (*((void**)((char*)(a0)))) = &D_80134310;
    (*((void**)((char*)(a0)+0x4))) = &D_80134310;
    (*((s32*)((char*)(a0)+0x8))) = 0;
    (*((s32*)((char*)(a0)+0xC))) = 0;
    (*((s32*)((char*)(a0)+0x10))) = a2;
    (*((s32*)((char*)(a0)+0x14))) = a1;
}
