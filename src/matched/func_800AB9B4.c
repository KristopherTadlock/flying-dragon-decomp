/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */





s32 gameStartLoadedSequence(void) {
    if ((*((s32*)((char*)(&gameSeqPlayer)+0x2C))) != 0) {
        return 0;
    }
    alSeqpSetVol(((char*)&gameSeqPlayer), 0x6590);
    alSeqNew(&gameSequence, gameSequenceBuffer);
    alSeqpSetSeq(((char*)&gameSeqPlayer), &gameSequence);
    alSeqpPlay(((char*)&gameSeqPlayer));
    return 1;
}
