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
    s0 = func_8010B2F0();
    unk4 = D_801343B0->unk4;
    func_8010B310(s0);
    return unk4;
}
