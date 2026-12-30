/* Converted wave177 w1 tranche 7: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */











s32 func_800A6424(s32 arg0, s32 arg1, s32 arg2, s32 arg3, void (*arg4)(), s32 (*arg5)(), void (*arg6)(), s32 (*arg7)()) {
    s32 var_s1;
    D_8016B4B8[0] = arg0;
    D_8016B4B8[1] = arg1;
    D_8016B4B8[2] = arg2;
    func_800A2180(arg0 + 0x1EB, 6, 1, 0);
    gameLoadFontChunk();
    D_802082BC = 1;
    D_802082A4 = 1;
    if (arg4 != 0) {
        arg4();
    }
    while (1) {
        gameWaitFrames(1);
        if (arg5 != 0) {
            var_s1 = arg5();
        }
        if (var_s1 != 0) {
            break;
        }
        func_800A561C();
    }
    gameUnloadFontChunk();
    gameFadeOutBlocking(0x11);
    gameResetScreenFadeAndRumble();
    if (arg3 != 0) {
        D_8016B4B8[0] = 0x11;
        D_8016B4B8[1] = 0;
        D_8016B4B8[2] = 0;
        func_800A2180(0x1FF, 6, 1, 0);
        gameLoadFontChunk();
        D_802082BC = 1;
        D_802082A4 = 1;
        if (arg6 != 0) {
            arg6();
        }
        while (1) {
            gameWaitFrames(1);
            if (arg7 != 0) {
                var_s1 = arg7();
            }
            if (var_s1 != 0) {
                break;
            }
            func_800A561C();
        }
        gameFadeOutBlocking(0x11);
    }
    D_8012A084 = 0;
    func_80098A80(0, 0);
    gameClearSpriteQueue();
    D_802082A4 = D_802082BC = D_802082C0 = 0;
    gameResetScreenFadeAndRumble();
    gameWaitFrames(1);
    gameHeapReset();
    return 0;
}
