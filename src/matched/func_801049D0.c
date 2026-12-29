/* Converted wave177 w1 tranche 7: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */



/* osViGetCurrentFramebuffer (func_801049D0): Return the framebuffer currently being displayed. */
int osViGetCurrentFramebuffer(void) {
    register int s0;
    int unk4;
    s0 = __osDisableInt();
    unk4 = __osViCurrContext->unk4;
    __osRestoreInt(s0);
    return unk4;
}
