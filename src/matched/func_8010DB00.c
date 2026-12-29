/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */



void osSiGetAccess(void) {
    int sp1C;
    if (D_801343E0 == 0) {
        __osSiCreateAccessQueue();
    }
    osRecvMesg(&D_8020EAE8, &sp1C, 1);
}
