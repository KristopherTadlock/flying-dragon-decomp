/* Converted wave171 w6 pilot: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */



void func_80099650(int arg0) {
    int i;
    int saved;
    if (D_8012312C != -1) {
        saved = D_80123134;
        D_80123134 = 0;
        D_80122450.unk2 = 0;
        D_80122450.unk4 = 0;
        D_80122450.unk6 = 0;
        D_80122450.unk8 = gameScreenWidth;
        D_80122450.unkA = gameScreenHeight;
        D_80122450.unkC = D_80122450.unkD = D_80122450.unkE = 0;
        D_80122450.unk0 = 0xFF;
        i = 0;
        do {
            D_80122450.unkF = i;
            gameWaitFrames(1);
            i += arg0;
        } while (i < 0xFF);
        D_80122450.unk0 = 0;
        D_8012312C = -1;
        gameWaitFrameCounterChange(1);
        D_80123134 = saved;
    }
}
