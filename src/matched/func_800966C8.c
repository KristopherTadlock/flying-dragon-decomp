/* Converted wave171 w6 pilot: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */




void gameWaitFrameCounterChange(void) {
    s32 x;
    x = D_80122494;
    gameWaitFrames();
    if (x == D_80122494) {
        do {
            osRecvMesg(gameFrameMsgQueue, 0, 1);
        } while (x == D_80122494);
    }
}
