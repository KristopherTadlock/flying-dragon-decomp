/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */

void func_800B21DC(char *a, s32 b, s32 c1, s32 d, s32 e, s32 f, s32 g, s32 h) {
    if ((*((void**)((char*)(a)+0x278))) == 0) {
        if (b == 0) { (*((s16*)((char*)(a)+0x286))) = 0xC03; } else { (*((s16*)((char*)(a)+0x286))) = 0xC04; }
        (*((s16*)((char*)(a)+0x28C))) = c1;
        (*((s16*)((char*)(a)+0x28A))) = d;
(*((s16*)((char*)(a)+0x290))) = e;
(*((s16*)((char*)(a)+0x28E))) = f;
(*((s16*)((char*)(a)+0x294))) = g;
(*((s16*)((char*)(a)+0x292))) = h;
(*((s16*)((char*)(a)+0x298))) = 0;
(*((void**)((char*)(a)+0x278))) = &(*((s16*)((char*)(a)+0x286)));
    }
}
