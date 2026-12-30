/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped).
   Exception-view casts where the canonical decl differs from the
   local view this function was matched with. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */



int gamePlaySequence(void) {
    alSeqpSetVol(((s32*)&gameSeqPlayer), 0x6590);
    return alSeqpPlay(((s32*)&gameSeqPlayer));
}
