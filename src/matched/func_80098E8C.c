/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */



void gameResetScreenFadeAndRumble(void) {
    gameWaitFrameCounterChange(1);
    (*((u16*)((char*)(&gameScreenOverlay)))) = (*((u16*)((char*)(&gameScreenOverlay)+0x2))) = 0;
    D_80122464 = 0;
    gameScreenFadeState = -1;
    gameStopRumbleMotors();
    gameWaitFrameCounterChange(1);
}
