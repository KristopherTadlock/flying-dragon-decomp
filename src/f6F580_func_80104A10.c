#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"
s32 func_8010B2F0_func_80104A10(void);
void func_8010B310_func_80104A10(s32);

/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

 
/* osViGetNextFramebuffer (osViGetNextFramebuffer): Return the framebuffer queued for the next retrace. */
int osViGetNextFramebuffer(void) { register int s; int r; s = func_8010B2F0_func_80104A10(); r = (D_801343B4->unk4); func_8010B310_func_80104A10(s); return r; }
