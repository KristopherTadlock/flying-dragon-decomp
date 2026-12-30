#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"
s32 gameWaitFrames_func_800A59BC();
void func_80098A80_func_800A59BC();
void gameResetScreenFadeAndRumble_func_800A59BC();
void func_800A2180_func_800A59BC(s32, s32, s32, s32);
s32 func_800A5BBC_func_800A59BC(s32, s32, s32, s32, s32);
s32 gameLoadSequence_func_800A59BC(s32);
s32 gameStartLoadedSequence_func_800A59BC(void);
void gameClearSpriteQueue_func_800A59BC();
void gameHeapReset_func_800A59BC(void);

/* Converted wave180 w1 tranche 10: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */










int func_800A59BC(int arg0, int arg1, int arg2, int arg3, int arg4, int arg5, int arg6, int arg7, int arg8) {
    D_80129298 = arg0;
    if (arg1 == 0) {
        D_8012929C = 0x19B;
    } else {
        D_8012929C = 0x1A6;
    }
    D_8016B4CC = arg5;
    D_8016B4D0 = arg6;
    D_8016B4B8[0] = arg2;
    D_8016B4B8[1] = arg3;
    D_8016B4B8[2] = arg4;
    switch (D_80129298) {
    case 0:
    case 1:
        D_8016B4DC = 0;
        func_800A2180_func_800A59BC(arg2 + 0x187, 0x16, 1, 0);
        D_80123138 = 0xFF;
        gameResetScreenFadeAndRumble_func_800A59BC();
        func_800A5BBC_func_800A59BC(arg2, arg3, arg4, arg7, arg8);
        break;
    case 2:
        D_8016B4DC = 1;
        func_800A2180_func_800A59BC(0x1B1, 0x16, 1, 0);
        return 0;
    case 3:
        gameLoadSequence_func_800A59BC(0x2E);
        gameWaitFrames_func_800A59BC(1);
        gameStartLoadedSequence_func_800A59BC();
        D_8016B4DC = arg1;
        func_800A2180_func_800A59BC(0x1B1, 0x16, 3, 0);
        break;
    case 4:
        gameLoadSequence_func_800A59BC(0x2D);
        gameWaitFrames_func_800A59BC(1);
        gameStartLoadedSequence_func_800A59BC();
        D_8016B4DC = 1;
        func_800A2180_func_800A59BC(0x1B2, 0x16, 3, 0);
        break;
    }
    gameResetScreenFadeAndRumble_func_800A59BC();
    func_80098A80_func_800A59BC(0, 0);
    gameClearSpriteQueue_func_800A59BC();
    D_802082A4 = D_802082BC = D_802082C0 = gamePaletteCycleState = 0;
    gameResetScreenFadeAndRumble_func_800A59BC();
    gameWaitFrames_func_800A59BC(1);
    gameHeapReset_func_800A59BC();
    return 0;
}
