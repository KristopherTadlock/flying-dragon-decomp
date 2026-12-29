#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"
s32 func_8010B2F0_func_801049D0(void);
void func_8010B310_func_801049D0(s32);

/* Converted wave177 w1 tranche 7: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */



/* osViGetCurrentFramebuffer (osViGetCurrentFramebuffer): Return the framebuffer currently being displayed. */
int osViGetCurrentFramebuffer(void) {
    register int s0;
    int unk4;
    s0 = func_8010B2F0_func_801049D0();
    unk4 = D_801343B0->unk4;
    func_8010B310_func_801049D0(s0);
    return unk4;
}
