/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */

void gameUseStaticSpritePools(void) {
    gameSpriteDescCapacity = 0x4B0;
    gameSpriteDescPool = (int)D_80200D60;
    gameSpriteQueueCapacity = 0x32;
    gameSpriteQueue = (int)D_80207DE0;
    D_801224C4 = 2;
    D_801224C0 = (int)D_8013EFE0;
}
