/* Converted wave176 w1 tranche 6: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */


void gameSchedSetRetracePeriod(int arg0) {
    if (arg0 == 0) {
        arg0 = 2;
    }
    osViSetEvent(&gameSchedRetraceQueue, 0x29A, arg0);
    gameRetracePeriod = arg0;
}
