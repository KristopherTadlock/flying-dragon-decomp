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
        v1 = osRecvMesg(D_8013F9B0, 0, 1);
        v1 = D_80122498;
    } while (v1 < arg0);
    D_80122498 = 0;
    gamePadHeld &= 0xFF3FFF3F;
    arg0 = v1 - arg0;
    gamePadHeld |= gameStickDirectionMask(D_8013F988, D_8013F989);
    gamePadHeld |= gameStickDirectionMask(D_8013F98A, D_8013F98B) << 0x10;
    gamePad2Held = gamePadHeld >> 0x10;
    gamePadPressed = ~gamePadHeldPrev & gamePadHeld;
    gamePadHeldPrev = gamePadHeld;
    gamePad2Pressed = gamePadPressed >> 0x10;
    gameRand();
    gameFrameCount++;
    if ((*((void (**)(s32*))&D_8012247C)) != 0) {
        (*((void (**)(s32*))&D_8012247C))(&gameFrameCount);
    }
    if (D_80122460 != 0) {
        func_8009ACEC();
    }
    if (D_8013FA24 != 0 && D_8013FA24 < 0xE) {
        func_8009732C();
    }
    return arg0;
}
