/* Converted wave176 w1 tranche 6: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */


int func_800BF84C(void) {
    int r = 0;
    if (D_80209184 == 0) {
        r = gameStepTextStream(&gameTextLayer0, 4, 4, 2, 0xD, 0);
    }
    if (r != 0) {
        D_80209184 = 1;
    }
    if (gamePadHeld & 0x10001000) {
        return 1;
    }
    if (D_80209184 != 0) {
        if (--D_80209188 == 0) {
            return 1;
        }
    }
    return 0;
}
