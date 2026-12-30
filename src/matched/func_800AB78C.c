/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped).
   Exception-view casts where the canonical decl differs from the
   local view this function was matched with. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */



void gameStartAudioThread(int a0) {
    osCreateThread(D_801FE688, 5, gameAudioThread, a0, ((char*)&gameAudioGlobals), 0x32);
    osStartThread(D_801FE688);
}
