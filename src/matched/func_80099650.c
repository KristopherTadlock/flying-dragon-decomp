/* Converted wave171 w6 pilot: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */



void gameFadeOutBlocking(int arg0) {
    int i;
    int saved;
    if (gameScreenFadeState != -1) {
        saved = D_80123134;
        D_80123134 = 0;
        gameScreenOverlay.flags = 0;
        gameScreenOverlay.x = 0;
        gameScreenOverlay.y = 0;
        gameScreenOverlay.width = gameScreenWidth;
        gameScreenOverlay.height = gameScreenHeight;
        gameScreenOverlay.red = gameScreenOverlay.green = gameScreenOverlay.blue = 0;
        gameScreenOverlay.mode = 0xFF;
        i = 0;
        do {
            gameScreenOverlay.alpha = i;
            gameWaitFrames(1);
            i += arg0;
        } while (i < 0xFF);
        gameScreenOverlay.mode = 0;
        gameScreenFadeState = -1;
        gameWaitFrameCounterChange(1);
        D_80123134 = saved;
    }
}
