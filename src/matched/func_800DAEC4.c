/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */


void func_800DAEC4(char *arg0, char *arg1) {
    char *p;
    int i;
    int mask;
    if ((*((s32*)((char*)(arg0)+0x2F0))) & 1) {
        (*((s16*)((char*)(arg1)+0x84))) = 0;
    }
    for (i = 0, mask = 1; i < 0x20; i++, mask *= 2) {
        p = (char *)((char *)arg0 + i * 4);
        if (((*((s32*)((char*)(arg0)+0x2F0))) & mask) && (*((s32*)((char*)(p)+0x37C))) < 0) {
            (*((s32*)((char*)(p)+0x37C))) = 0;
            if (mask == 0x80) {
                gameStartLoadedSequence();
                (*((u8*)((char*)(D_8020AD6C)+0x2B9))) = 0;
            }
            if (!((*((s32*)((char*)(arg0)+0x2F4))) & mask)) {
                (*((s32*)((char*)(arg0)+0x2F0))) &= mask ^ -1;
                (*((s32*)((char*)(p)+0x2FC))) = 0;
            }
        }
    }
}
