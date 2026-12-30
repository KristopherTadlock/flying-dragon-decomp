/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */










s32 func_800A6220(s32 arg0, s32 arg1, s32 arg2, void (*arg3)(void), s32 (*arg4)(void)) {
    s32 ret;
    s32 id;
    (*((u8*)((char*)(&D_8016B4B8)))) = arg0;
    (*((u8*)((char*)(&D_8016B4B8)+0x1))) = arg1;
    (*((u8*)((char*)(&D_8016B4B8)+0x2))) = arg2;
    id = arg0 + 0x258;
    func_800A2180(id, 6, 1, 0);
    id = gameSetScreenFadeState(1);
    D_8012A084 = 1;
    D_8016B458 |= 2;
    gameLoadFontChunk();
    if (arg0 >= 9 && arg0 < 0x14) D_802082BC = 1;
    D_802082A4 = 1;
    (gameScreenOverlay.flags) = 0x4000;
    (gameScreenOverlay.x) = 0;
    (gameScreenOverlay.y) = 0;
    (gameScreenOverlay.width) = 0x140;
    (gameScreenOverlay.height) = 0xF0;
    (gameScreenOverlay.red) = (gameScreenOverlay.green) = (gameScreenOverlay.blue) = 0;
    (*((u16*)((char*)(&gameScreenOverlay)))) = 3;
    (gameScreenOverlay.alpha) = 0;
    while ((gameScreenOverlay.alpha) < 0x80) { gameWaitFrames(1); (gameScreenOverlay.alpha) += 0xC; }
    if (arg3 != 0) arg3();
    while (1) {
        gameWaitFrames(1);
        if (arg4 != 0) ret = arg4();
        if (ret != 0) break;
        func_800A561C();
    }
    (*((u16*)((char*)(&gameScreenOverlay)))) = 1;
    while ((gameScreenOverlay.alpha) < 0xF0) { gameWaitFrames(1); (gameScreenOverlay.alpha) += 0xC; }
    D_8012A084 = 0;
    func_80098A80(0, 0);
    gameClearSpriteQueue();
    D_802082A4 = D_802082BC = D_802082C0 = gamePaletteCycleState = 0;
    gameResetScreenFadeAndRumble();
    gameWaitFrames(1);
    gameHeapReset();
    return 0;
}
