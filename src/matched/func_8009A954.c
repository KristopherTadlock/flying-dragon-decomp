/* Converted wave173 w1 tranche 3: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */

void gameUpdateFadeFromColor(void) {
    u8 a;
    u8 b;
    u8 c;
    int t;
    int idx;
    idx = gameFadeColorIndex;
    c = 0xFF;
    b = 0xFF;
    if (idx < 0) {
        a = 0xFF;
    } else {
        a = gameFadeColorTable[idx];
        b = gameFadeColorTable[idx + 1];
        c = gameFadeColorTable[idx + 2];
    }
    t = --gameFadeCounter;
    if (t <= 0) {
        gameScreenOverlay.mode = 0;
        gameScreenFadeMode = 0;
    }
    gameScreenOverlay.red = a * t / gameFadeDuration;
    gameScreenOverlay.green = b * t / gameFadeDuration;
    gameScreenOverlay.blue = c * t / gameFadeDuration;
    if (gameScreenOverlay.alpha < 0xB) {
        gameScreenOverlay.alpha = 0;
    } else {
        gameScreenOverlay.alpha -= 0xA;
    }
}
