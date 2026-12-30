/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */







void func_800BC400(void) {
    int dummy;
    int x;
    int y;
    x = func_800BB768();
    gameLoadSequence(D_8012C4F0[(*((s32*)((char*)(((char*)&D_8012C3C4+(x)*12)))))]);
    gameWaitFrames(1);
    gameStartLoadedSequence();
    y = D_8012C4C4[(*((s32*)((char*)(((char*)&D_8012C3C4+(x)*12)))))];
    gameSetTextArchiveStream(((char*)&gameTextLayer0), 4, 0x14, y + 0xC000, 0xC);
}
