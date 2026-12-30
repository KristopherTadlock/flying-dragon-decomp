/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */



void func_800A5CA4(void) {
    gameClearSpriteQueue();
    if (D_8016B4D0 != 0) {
        D_8016B440 = D_8016B4D0();
    } else {
        D_8016B440 = gamePadHeld & 0xC000;
    }
    if (D_8016B4DC != 0) {
        func_800A5EDC();
    }
}
