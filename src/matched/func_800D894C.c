/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */

void func_800D894C(char *a0) {
    if ((*((u8*)((char*)(a0)+0x3B))) == 7 || (*((u8*)((char*)(a0)+0x3B))) == 8) {
        (*((s32*)((char*)(a0)+0x2F0))) |= 0x80000;
        (*((s32*)((char*)(a0)+0x2F4))) |= 0x80000;
        (*((s32*)((char*)(a0)+0x418))) = 0x28 - ((*((s32*)((char*)(a0)+0x3FC))) << 1);
    }
}
