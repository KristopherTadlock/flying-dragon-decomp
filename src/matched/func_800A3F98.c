/* Converted wave173 w1 tranche 3: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */


void func_800A3F98(void) {
    s32 i;
    D_80122450.unk0 = 0xFF;
    D_80122450.unk2 = 0;
    D_80122450.unk4 = 0;
    D_80122450.unk6 = 0;
    D_80122450.unk8 = 0x140;
    D_80122450.unkA = 0xF0;
    D_80122450.unkC = D_80122450.unkD = D_80122450.unkE = D_80122450.unkF = 0;
    i = 0;
    do {
        D_80122450.unkC = D_80122450.unkD = D_80122450.unkE = D_80122450.unkF = i;
        gameWaitFrames(0);
        i += 0x40;
        if (i < 0xC0) continue;
        break;
    } while (1);
    D_80122450.unkC = D_80122450.unkD = D_80122450.unkE = D_80122450.unkF = 0xFF;
    gameWaitFrames(0);
    D_80122450.unk0 = 0;
}
