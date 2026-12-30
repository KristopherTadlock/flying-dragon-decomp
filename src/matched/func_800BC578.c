/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped).
   Exception-view casts where the canonical decl differs from the
   local view this function was matched with. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */





void func_800BC578(void) {
    int v;
    int x;
    gameLoadSequence(D_8012C574[*D_80209204]);
    gameWaitFrames(1);
    gameStartLoadedSequence();
    if (D_8020C294 == 0) {
        v = 0;
    } else {
        v = 1;
    }
    x = D_8012C51C[v][*D_80209204];
    gameSetTextArchiveStream(((char*)&gameTextLayer0), 4, 0x14, x + 0xC000, 1);
}
