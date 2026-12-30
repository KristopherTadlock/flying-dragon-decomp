/* Converted wave176 w1 tranche 6: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */


int func_800CA930(void) {
    gameLoadOverlay(1, 0x2F);
    if (D_8020A808 == 0) {
        return 0;
    }
    return 1;
}
