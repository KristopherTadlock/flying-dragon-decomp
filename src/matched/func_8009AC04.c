/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped).
   Exception-view casts where the canonical decl differs from the
   local view this function was matched with. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */



void gameUpdateExpandingOverlay(void) {
    if ((*((u16*)&(gameScreenOverlay.flags))) & 1) {
        if (gameScreenOverlay.width >= 0xC8) {
            func_8009AD84(gameScreenOverlay.x, gameScreenOverlay.y, 0, gameScreenOverlay.red, gameScreenOverlay.green, gameScreenOverlay.blue, gameScreenOverlay.alpha);
            (*((u16*)&(gameScreenOverlay.flags))) = 0;
            gameScreenOverlay.x = 0;
            gameScreenOverlay.y = 0;
            gameScreenOverlay.width = 0x140;
            gameScreenOverlay.height = 0xF0;
            gameLoadTilemapLayer(3, 0, 2);
        } else {
            gameScreenOverlay.width += 0xA;
            gameScreenOverlay.height = gameScreenOverlay.width;
        }
    }
}
