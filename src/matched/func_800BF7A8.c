/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped).
   Exception-view casts where the canonical decl differs from the
   local view this function was matched with. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */





void func_800BF7A8(void) {
    int v;
    if (D_8020C038 == 0) {
        v = D_8020FFDC;
    } else {
        v = D_8020FFE8;
    }
    if (v == 0x14) {
        gameLoadSequence(0x13);
    } else {
        gameLoadSequence(D_8012CCC4[v]);
    }
    gameWaitFrames(1);
    gameStartLoadedSequence();
    gameSetTextArchiveStream(((char*)&gameTextLayer0), 4, 4, 0xC014, 0xD);
    D_80209184 = 0;
    D_80209188 = 0x168;
}
