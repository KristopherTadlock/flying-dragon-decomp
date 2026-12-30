/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */





void func_800BC4EC(void) {
    gameLoadSequence(0x11);
    gameWaitFrames(1);
    gameStartLoadedSequence();
    gameSetTextArchiveStream(&gameTextLayer0, 4, 0x14, 0xC013, 0xC);
}
