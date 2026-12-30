/* Converted wave172 w1 tranche 2: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */



void gameStartExpandingOverlay(int arg0)
{
    if (D_8012249C == 0) {
        if (arg0 != 0) {
            gameScreenFadeMode = 5;
            gameScreenOverlay.mode = 1;
            gameScreenOverlay.flags = 1;
            gameScreenOverlay.x = 0xA0;
            gameScreenOverlay.y = 0x78;
            gameScreenOverlay.width = 0xA;
            gameScreenOverlay.height = 0xA;
            gameScreenOverlay.red = 0;
            gameScreenOverlay.green = 0;
            gameScreenOverlay.blue = 0;
            gameScreenOverlay.alpha = 0xFF;
            return;
        }
        gameScreenFadeMode = 0;
        gameScreenOverlay.mode = 0;
        gameScreenOverlay.flags = 0;
        gameFreeTilemapLayers();
    }
}
