/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped).
   Exception-view casts where the canonical decl differs from the
   local view this function was matched with. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */









void func_800CB1E0(void) {
    D_8020AAA0 = D_8020FE80.unkF8;
    while (1) {
        D_8020ABB8 = 1;
        gameLoadOverlay(1, 0x28);
        if (D_8020ABB4 != 0) {
            break;
        }
        D_8020FE80.unkF8 = 1;
        gameUpdateStateChecksum(&D_8020FE80);
        func_800CB2D8();
        gameLoadOverlay(1, 0x29);
        if (D_8020ABB4 == 0) {
            break;
        }
    }
    D_802082A4 = D_802082BC = 0;
    gameClearSpriteQueue();
    gameFadeOutBlocking(0xC);
    (*((s16*)&gameScreenOverlay)) = 0;
    gameUnloadFontChunk();
    func_80098A80(0, 0);
    gameWaitFrames(0);
    D_8020FE80.unkF8 = D_8020AAA0;
    gameUpdateStateChecksum(&D_8020FE80);
}
