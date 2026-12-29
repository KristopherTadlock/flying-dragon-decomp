/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */







void osSpTaskLoad(char *s) {
    char *q;
    q = func_80104690(s);
    if ((*((s32*)((char*)(q)+0x4))) & 1) {
        (*((s32*)((char*)(q)+0x18))) = (*((s32*)((char*)(q)+0x38)));
        (*((s32*)((char*)(q)+0x1C))) = (*((s32*)((char*)(q)+0x3C)));
        (*((s32*)((char*)(s)+0x4))) &= ~1;
        if ((*((s32*)((char*)(q)+0x4))) & 4) {
            (*((s32*)((char*)(q)+0x10))) = *(int *)(((*((s32*)((char*)(s)+0x38))) + 0xBFC) | 0xA0000000);
        }
    }
    osWritebackDCache(q, 0x40);
    osSpSetStatus(0x2B00);
    while (func_8010CA20(0x4001000) == -1) {
    }
    while (__osSpRawStartDma(1, 0x4000FC0, q, 0x40) == -1) {
    }
    while (osSpDmaBusy() != 0) {
    }
    while (__osSpRawStartDma(1, 0x4001000, (void *)(*((s32*)((char*)(q)+0x8))), (*((s32*)((char*)(q)+0xC)))) == -1) {
    }
}
