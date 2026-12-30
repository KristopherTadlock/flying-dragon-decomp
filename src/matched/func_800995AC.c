/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped).
   Exception-view casts where the canonical decl differs from the
   local view this function was matched with. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */


void func_800995AC(int arg0, int arg1) {
    int i;
    D_80122450.unk2 = 0;
    D_80122450.unk4 = 0;
    D_80122450.unk6 = 0;
    D_80122450.unk8 = gameScreenWidth;
    D_80122450.unkA = gameScreenHeight;
    (*((char*)&(D_80122450.unkC))) = 0;
    (*((char*)&(D_80122450.unkD))) = 0;
    (*((char*)&(D_80122450.unkE))) = 0;
    D_80122450.unkF = 0xFF;
    (*((u16*)&(D_80122450.unk0))) = 0xFF;
    D_8012312C = arg0;
    i = 0xFF;
    do {
        D_80122450.unkF = i;
        gameWaitFrames(1);
        i -= arg1;
    } while (i > 0);
    (*((u16*)&(D_80122450.unk0))) = 0;
    gameWaitFrames(1);
}
