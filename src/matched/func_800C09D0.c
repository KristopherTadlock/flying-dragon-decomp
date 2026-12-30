/* Converted wave172 w1 tranche 2: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */

Struct_D_80122450 *gameInitOverlayRect(s32 arg0) {
    gameScreenOverlay.mode = arg0;
    gameScreenOverlay.flags = 0;
    gameScreenOverlay.x = 0;
    gameScreenOverlay.y = 0;
    gameScreenOverlay.width = 0x140;
    gameScreenOverlay.height = 0xF0;
    gameScreenOverlay.red = gameScreenOverlay.green = gameScreenOverlay.blue = 0;
    gameScreenOverlay.alpha = 0x80;
    return (Struct_D_80122450 *)&gameScreenOverlay;
}
