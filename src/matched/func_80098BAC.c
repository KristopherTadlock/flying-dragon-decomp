/* Converted wave179 w1 tranche 9: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */


int gameChancePercent(int arg0) {
    if (arg0 < gameRandBelow(0x64)) {
        return 1;
    }
    return 0;
}
