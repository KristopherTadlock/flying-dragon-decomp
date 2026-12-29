/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */


void gameLoadModelChunks(char *arg0, int arg1) {
    char *p;
    int start;
    int diff;
    p = ((char*)&D_8012A330 + (arg1) * 8);
    start = (*((s32*)((char*)(p))));
    diff = (*((s32*)((char*)(p)+0x4))) - start;
    if (diff != 0) {
        (*((s32*)((char*)(arg0)+0x180))) = gameLzDecompress(start, 0, diff);
    } else {
        (*((s32*)((char*)(arg0)+0x180))) = 0;
    }
    (*((s32*)((char*)(arg0)+0x108))) = 0;
    if (p < ((char*)&D_8012A3D8)) {
        start = (*((s32*)((char*)(((char*)&D_8012A5A8+(arg1)*8)))));
        diff = (*((s32*)((char*)(((char*)&D_8012A5A8+(arg1)*8))+0x4))) - start;
        if (diff != 0) {
            (*((s32*)((char*)(arg0)+0x108))) = gameLzDecompress(start, 0, diff);
        }
    }
}
