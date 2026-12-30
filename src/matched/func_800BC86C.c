/* Converted wave176 w1 tranche 6: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */


void func_800BC86C(void) {
    if (D_8020C038 == 0) {
        gameLoadOverlay(1, 0x50);
        return;
    }
    gameLoadOverlay(1, 0x51);
}
