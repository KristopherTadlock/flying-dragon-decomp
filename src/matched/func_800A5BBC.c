/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */








int func_800A5BBC(int arg0, int arg1, int arg2, int arg3, int arg4) {
    D_8016B4DC = 2;
    D_8016B4D4 = 0;
    D_8016B4CC = arg3;
    D_8016B4D0 = arg4;
    D_8016B4B8[0] = arg0;
    D_8016B4B8[1] = arg1;
    D_8016B4B8[2] = arg2;
    func_800A2180(D_8012929C + arg0 - 9, 0x16, 3, 0);
    gameResetScreenFadeAndRumble();
    D_802082A4 = D_802082BC = D_802082C0 = gamePaletteCycleState = 0;
    func_80098A80(0, 0, &D_802082BC);
    gameClearSpriteQueue();
    gameResetScreenFadeAndRumble();
    gameWaitFrames(1);
    gameHeapReset();
    return 0;
}
