/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped).
   Requires proposals/globals-f974-u32.diff (gamePadHeld/97C/980/984 u32). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */






s32 gameWaitFrames(s32 arg0) {
    s32 v1;
    arg0 /= 2;
    if (arg0 == 0) {
        arg0 = 1;
    }
    do {
        v1 = osRecvMesg(gameFrameMsgQueue, 0, 1);
        v1 = gameRetraceCount;
    } while (v1 < arg0);
    gameRetraceCount = 0;
    gamePadHeld &= 0xFF3FFF3F;
    arg0 = v1 - arg0;
    gamePadHeld |= gameStickDirectionMask(gamePad1StickX, gamePad1StickY);
    gamePadHeld |= gameStickDirectionMask(gamePad2StickX, gamePad2StickY) << 0x10;
    gamePad2Held = gamePadHeld >> 0x10;
    gamePadPressed = ~gamePadHeldPrev & gamePadHeld;
    gamePadHeldPrev = gamePadHeld;
    gamePad2Pressed = gamePadPressed >> 0x10;
    gameRand();
    gameFrameCount++;
    if ((*((void (**)(s32*))&gameFrameCallback)) != 0) {
        (*((void (**)(s32*))&gameFrameCallback))(&gameFrameCount);
    }
    if (gameScreenFadeMode != 0) {
        gameUpdateScreenFade();
    }
    if (gamePaletteCycleState != 0 && gamePaletteCycleState < 0xE) {
        gameCycleLayerPalette();
    }
    return arg0;
}
