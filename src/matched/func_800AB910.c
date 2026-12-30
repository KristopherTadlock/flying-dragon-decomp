/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */





int gameLoadSequence(int arg0) {
    int a1; int a2; int x; Struct_D_801295B8 *p;
    if (gameGetSequenceState() != 0) {
        gameStopSequence();
        while (gameGetSequenceState() != 0) {}
    }
    arg0 -= 2;
    a1 = arg0;
    p = (Struct_D_801295B8 *)gameSequenceTable;
    if ((*((s16*)((char*)(((Struct_D_801295B8 *)p))+0x2))) < a1) return 0;
    a2 = (*((s32*)((char*)(((char*)(p)+(a1 + 1)*8))))); x = (*((s32*)((char*)(((char*)(p)+(a1)*8))+0x4)));
    if (a2 & 1) a2 += 1;
    gameRomDmaRead(x, gameSequenceBuffer, a2);
    return 1;
}
