/* Converted wave175 w1 tranche 5: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */






void func_800BC66C(void) {
    int v;
    int temp;
    gameLoadSequence(D_8012C968[*D_80209218]);
    gameWaitFrames(1);
    gameStartLoadedSequence();
    if (*D_80209218 == 0) {
        v = 0;
    } else {
        v = 11;
    }
    v += *D_80209210 - 9;
    temp = D_8012C5A0[v][*D_80209204];
    gameSetTextArchiveStream(&gameTextLayer0, 4, 0x14, temp + 0xC000, 1);
    D_8020922C = 0;
}
