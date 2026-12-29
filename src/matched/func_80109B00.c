/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */

void __alSeqSaveState(char *s, char *d) {
    int i;
    (*((s32*)((char*)(d)))) = (*((s32*)((char*)(s)+0x4)));
    (*((s32*)((char*)(d)+0x4))) = (*((s32*)((char*)(s)+0xC)));
    (*((s32*)((char*)(d)+0x8))) = (*((s32*)((char*)(s)+0x10)));
    for (i = 0; i < 16; i++) {
        ((s32*)((char*)(d)+0xC))[i] = ((s32*)((char*)(s)+0x18))[i];
        ((s32*)((char*)(d)+0x4C))[i] = ((s32*)((char*)(s)+0x58))[i];
        ((u8*)((char*)(d)+0x8C))[i] = ((u8*)((char*)(s)+0x98))[i];
        ((u8*)((char*)(d)+0x9C))[i] = ((u8*)((char*)(s)+0xA8))[i];
        ((s32*)((char*)(d)+0xAC))[i] = ((s32*)((char*)(s)+0xB8))[i];
    }
}
