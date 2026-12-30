/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */

   
void func_800BC77C(void) {
    int x;
    int v;
    gameLoadSequence(D_8012CB78[*D_80209218]);
    gameWaitFrames(1);
    gameStartLoadedSequence();
    x = *D_80209210 - 9;
    v = D_8012C994[x][*D_80209204];
    gameSetTextArchiveStream(&gameTextLayer0, 4, 0x14, v + 0xC000, 1);
    D_8020922C = 0;
}
