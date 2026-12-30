/* Converted wave175 w1 tranche 5: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */





void func_800B2C3C(void) {
    if (gameMatchEventLogEnded == 0) {
        gameMatchEventLogEnded = 1;
        func_800B2A68();
        gameWriteMatchEventHeader(gameAllocMatchEventRecord(8), 0x63, 8);
        D_80208FBC = gameFrameCount;
    }
}
