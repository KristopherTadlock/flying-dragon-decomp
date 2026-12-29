/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */



void func_800C0A10(char *a, s32 b, s32 c1, s32 d, s32 e) {
    func_800C08E4((*((s32*)((char*)(a)+0x10))), c1, d, e);
    (*((s32*)((char*)(a)))) = b;
(*((s32*)((char*)(a)+0x4))) = 0;
(*((s32*)((char*)(a)+0x8))) = 0;
(*((s32*)((char*)(a)+0xC))) = 0;
}
