/* Converted wave172 w1 tranche 2: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */

void gameUpdateFadeToColor(void) {
    u8 a1;
    u8 a0;
    u8 v1;
    if (gameFadeColorIndex < 0) {
        v1 = 0xFF;
        a0 = 0xFF;
        a1 = 0xFF;
    } else {
        a1 = gameFadeColorTable[gameFadeColorIndex];
        a0 = gameFadeColorTable[gameFadeColorIndex + 1];
        v1 = gameFadeColorTable[gameFadeColorIndex + 2];
    }
    if (gameFadeCounter >= gameFadeDuration) {
        if (gameScreenOverlay.red == 0xFF && gameScreenOverlay.green == 0xFF && gameScreenOverlay.blue == 0xFF && gameScreenOverlay.alpha == 0xFF) {
            return;
        }
        if (gameScreenOverlay.red >= 0xF5) {
            gameScreenOverlay.red = 0xFF;
        } else {
            gameScreenOverlay.red += 0xA;
        }
        if (gameScreenOverlay.green >= 0xF5) {
            gameScreenOverlay.green = 0xFF;
        } else {
            gameScreenOverlay.green += 0xA;
        }
        if (gameScreenOverlay.blue >= 0xF5) {
            gameScreenOverlay.blue = 0xFF;
        } else {
            gameScreenOverlay.blue += 0xA;
        }
        if (gameScreenOverlay.alpha >= 0xF5) {
            gameScreenOverlay.alpha = 0xFF;
        } else {
            gameScreenOverlay.alpha += 0xA;
        }
    } else {
        gameFadeCounter++;
        gameScreenOverlay.red = a1 * gameFadeCounter / gameFadeDuration;
        gameScreenOverlay.green = a0 * gameFadeCounter / gameFadeDuration;
        gameScreenOverlay.blue = v1 * gameFadeCounter / gameFadeDuration;
        if (gameScreenOverlay.alpha >= 0xF5) {
            gameScreenOverlay.alpha = 0xFF;
        } else {
            gameScreenOverlay.alpha += 0xA;
        }
    }
}
