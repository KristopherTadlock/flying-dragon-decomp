/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */

void func_80115800(char *src, char *dst) {
    (*((s32*)((char*)(dst)))) = (*((s32*)((char*)(src)+0x8)));
    (*((s16*)((char*)(dst)+0xC))) = (*((s16*)((char*)(src)+0x1A)));
    (*((s32*)((char*)(dst)+0x4))) = (*((s32*)((char*)(src)+0xC)));
}
