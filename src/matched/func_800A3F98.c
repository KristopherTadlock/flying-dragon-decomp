/* Converted wave173 w1 tranche 3: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */


void func_800A3F98(void) {
    s32 i;
    gameScreenOverlay.mode = 0xFF;
    gameScreenOverlay.flags = 0;
    gameScreenOverlay.x = 0;
    gameScreenOverlay.y = 0;
    gameScreenOverlay.width = 0x140;
    gameScreenOverlay.height = 0xF0;
    gameScreenOverlay.red = gameScreenOverlay.green = gameScreenOverlay.blue = gameScreenOverlay.alpha = 0;
    i = 0;
    do {
        gameScreenOverlay.red = gameScreenOverlay.green = gameScreenOverlay.blue = gameScreenOverlay.alpha = i;
        gameWaitFrames(0);
        i += 0x40;
        if (i < 0xC0) continue;
        break;
    } while (1);
    gameScreenOverlay.red = gameScreenOverlay.green = gameScreenOverlay.blue = gameScreenOverlay.alpha = 0xFF;
    gameWaitFrames(0);
    gameScreenOverlay.mode = 0;
}
