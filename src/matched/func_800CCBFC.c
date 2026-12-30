/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */













void func_800CCBFC(void) {
    int v;
    int pad2[3];
    int x;
    int a;
    int b;
    func_800AC92C();
    if (D_8020C288 == 0) {
        a = D_8020FE80.unk15C - 9;
        b = D_8020FE80.unk160;
        x = D_8020FE80.unk164;
    } else {
        a = D_8020FE80.unk168 - 9;
        b = D_8020FE80.unk16C;
        x = D_8020FE80.unk170;
    }
    v = D_8012E6FC[a];
    v = v + b * 100;
    gameResetScreenFadeAndRumble();
    func_80098A80(0, 0);
    gameLoadSequence(0x32);
    gameWaitFrames(1);
    gameStartLoadedSequence();
    func_800A2180(v, 6, (x & 7) * 4, 0);
    gameLoadSequence(0x36);
    gameWaitFrames(1);
    gameStartLoadedSequence();
    gameSetScreenFadeState(1);
    gameLoadFontChunk();
    gameClearTilemapLayer(&gameTextLayer0);
    D_802082A4 = D_802082BC = 1;
    func_800CCD38();
    do {
        gameWaitFrames(0);
    } while (func_800CCDAC() == 0);
}
