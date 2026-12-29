/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */

void __alSeqRestoreState(char *dst, char *src) {
    int i;
    (*((s32*)((char*)(dst)+0x4))) = (*((s32*)((char*)(src)))); (*((s32*)((char*)(dst)+0xC))) = (*((s32*)((char*)(src)+0x4))); (*((s32*)((char*)(dst)+0x10))) = (*((s32*)((char*)(src)+0x8)));
    for (i = 0; i < 16; i++) {
        ((s32*)((char*)(dst)+0x18))[i] = ((s32*)((char*)(src)+0xC))[i]; ((s32*)((char*)(dst)+0x58))[i] = ((s32*)((char*)(src)+0x4C))[i];
        ((u8*)((char*)(dst)+0x98))[i] = ((u8*)((char*)(src)+0x8C))[i]; ((u8*)((char*)(dst)+0xA8))[i] = ((u8*)((char*)(src)+0x9C))[i]; ((s32*)((char*)(dst)+0xB8))[i] = ((s32*)((char*)(src)+0xAC))[i];
    }
}
