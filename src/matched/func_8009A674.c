/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */

void gameStartFadeToColor(int arg0, int arg1, int arg2) {
    if (D_8012249C == 0) {
        gameScreenFadeMode = 1;
        gameFadeDuration = arg1;
        gameFadeCounter = 0;
        gameFadeColorIndex = (arg2 >= 0x15 ? 0x14 : arg2) * 3;
        (gameScreenOverlay.mode) = 2;
        (gameScreenOverlay.flags) = 0;
        (gameScreenOverlay.x) = 0;
        (gameScreenOverlay.y) = 0;
        (gameScreenOverlay.width) = 0x140;
        (gameScreenOverlay.height) = 0xF0;
        (gameScreenOverlay.blue) = 0;
        (gameScreenOverlay.green) = 0;
        (gameScreenOverlay.red) = 0;
        (gameScreenOverlay.alpha) = 0;
    }
}
