/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */


void func_800DACC0(char *a0, char *a1) {
    int i;
    int mask;
    int v = (*((s32*)((char*)(a0)+0x2F0)));
    mask = 1;
    i = 0;
    do {
        if (v & mask) {
            (*((s32*)((char*)(((char *)((char *)a0 + i * 4)))+0x37C))) -= (*((s16*)((char*)(a1)+0x84)));
            v = (*((s32*)((char*)(a0)+0x2F0)));
        }
        i++;
        mask *= 2;
    } while (i < 0x20);
    i = 0;
    if (v & 1) {
        (*((s16*)((char*)(a1)+0x84))) = 0;
    }
    mask = 1; do {
        char *p = (char *)((char *)a0 + i * 4);
        if (((*((s32*)((char*)(a0)+0x2F0))) & mask) && (*((s32*)((char*)(p)+0x37C))) < 0) {
            (*((s32*)((char*)(p)+0x37C))) = 0;
            if (mask == 0x80) {
                gameStartLoadedSequence();
                (*((u8*)((char*)(D_8020AD6C)+0x2B9))) = 0;
            }
            if (!((*((s32*)((char*)(a0)+0x2F4))) & mask)) {
                (*((s32*)((char*)(a0)+0x2F0))) &= mask ^ -1;
                (*((s32*)((char*)(p)+0x2FC))) = 0;
            }
        }
        i++;
        mask *= 2;
    } while (i != 0x20);
}
