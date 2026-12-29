/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped).
   Exception-view casts where the canonical decl differs from the
   local view this function was matched with. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */



void osPiGetAccess(void) {
    int x;
    if (D_801343D0 == 0) {
        __osPiCreateAccessQueue();
    }
    osRecvMesg(((s32*)&D_8020EAC8), &x, 1);
}
