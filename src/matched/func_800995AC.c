/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped).
   Exception-view casts where the canonical decl differs from the
   local view this function was matched with. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */


void gameFadeInBlocking(int arg0, int arg1) {
    int i;
    gameScreenOverlay.flags = 0;
    gameScreenOverlay.x = 0;
    gameScreenOverlay.y = 0;
    gameScreenOverlay.width = gameScreenWidth;
    gameScreenOverlay.height = gameScreenHeight;
    (*((char*)&(gameScreenOverlay.red))) = 0;
    (*((char*)&(gameScreenOverlay.green))) = 0;
    (*((char*)&(gameScreenOverlay.blue))) = 0;
    gameScreenOverlay.alpha = 0xFF;
    (*((u16*)&(gameScreenOverlay.mode))) = 0xFF;
    gameScreenFadeState = arg0;
    i = 0xFF;
    do {
        gameScreenOverlay.alpha = i;
        gameWaitFrames(1);
        i -= arg1;
    } while (i > 0);
    (*((u16*)&(gameScreenOverlay.mode))) = 0;
    gameWaitFrames(1);
}
