#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"
s32 __osDisableInt_func_801049D0(void);
void __osRestoreInt_func_801049D0(s32);

/* Converted wave177 w1 tranche 7: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */



/* osViGetCurrentFramebuffer (osViGetCurrentFramebuffer): Return the framebuffer currently being displayed. */
int osViGetCurrentFramebuffer(void) {
    register int s0;
    int unk4;
    s0 = __osDisableInt_func_801049D0();
    unk4 = __osViCurrContext->unk4;
    __osRestoreInt_func_801049D0(s0);
    return unk4;
}
