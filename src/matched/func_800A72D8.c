/* Converted wave174 w1 tranche 4: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */


void func_800A72D8(void) {
    if (D_8020C288 == 0xFF) {
        return;
    }
    if (D_8020C288 == 0) {
        gameLoadOverlay(1, 0x5C);
    } else {
        gameLoadOverlay(1, 0x5B);
    }
}
