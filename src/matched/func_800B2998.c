/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */

void gameResetMatchEventRing(void) {
    gameMatchPlaybackState = gameMatchEventLogEnded = 0;
    gameMatchEventRingOldest = gameMatchEventRingWriteCursor = gameMatchEventRingBuffer;
    gameMatchEventRingEnd = gameMatchEventRingOldest + 0x3E80;
    *(int *)gameMatchEventRingOldest = 0;
}
