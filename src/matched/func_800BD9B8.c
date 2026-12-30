/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */



void func_800BD9B8(int arg0) {
    int v;
    if (arg0 == 2) {
        D_80209190 = 6;
    } else {
        v = func_800BDAB8();
        if (v == D_80209190) {
            D_8020919C++;
        } else {
            D_8020919C = 0;
        }
        D_80209190 = v;
    }
    (((char*)&D_8020FE80) + D_8020C038 * 0x58 + D_80209168 * 8)[0x2D39] = D_80209190;
    gameUpdateStateChecksum(((char*)&D_8020FE80));
    D_802091D8 = (*((s32*)((char*)(((char*)&D_8012CBC8+(arg0)*16)))));
    D_802091D4 = (*((s32*)((char*)(((char*)&D_8012CBC8+(arg0)*16))+0x4)));
    D_802091D0 = (*((s32*)((char*)(((char*)&D_8012CBC8+(arg0)*16))+0x8)));
    D_802091CC = (*((s32*)((char*)(((char*)&D_8012CBC8+(arg0)*16))+0xC)));
}
