/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped).
   Exception-view casts where the canonical decl differs from the
   local view this function was matched with. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */





void func_800BC344(void) {
    gameLoadSequence(D_8012C498[(*((u8*)&D_802091EC))]);
    gameWaitFrames(1);
    gameStartLoadedSequence();
    {
        int v;
        v = D_8012C46C[(*((u8*)&D_802091EC))];
        gameSetTextArchiveStream(((char*)&gameTextLayer0), 4, 0x14, v + 0xC000, 0xC);
    }
}
