/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */



void func_800A9384(void) {
    int a1;
    int a2;
    int t;
    unsigned int v;
    a1 = (D_801224C0->unk4);
    a2 = (*((s32*)((char*)(D_801224C0)+0x2DC)));
    if (*(int *)(((char*)&D_8020FE80) + 0x58) == 2) {
        t = D_8020C05C / 60;
        if (D_8020C038 == 0) {
            v = *(unsigned int *)(((char*)&D_8020FE80) + a1 * 0x5C + 0x1D4);
            v += t;
            if (v >= 0x57E40) {
                v = 0x57E3F;
            }
            *(unsigned int *)(((char*)&D_8020FE80) + a1 * 0x5C + 0x1D4) = v;
        } else {
            v = *(unsigned int *)(((char*)&D_8020FE80) + a2 * 0x5C + 0x960);
            v += t;
            if (v >= 0x57E40) {
                v = 0x57E3F;
            }
            *(unsigned int *)(((char*)&D_8020FE80) + a2 * 0x5C + 0x960) = v;
        }
    }
    gameUpdateStateChecksum(((char*)&D_8020FE80));
}
