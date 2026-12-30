/* Converted wave175 w1 tranche 5: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */




void func_800B44D0(void) {
    gameWaitFrames();
    gameClearSpriteQueue();
    if (D_8020C03C & 0x80) {
        if (gameFrameCount & 1) {
            gameStopRumbleMotors();
        }
    }
}
