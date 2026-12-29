/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */

 
/* osViGetNextFramebuffer (func_80104A10): Return the framebuffer queued for the next retrace. */
int osViGetNextFramebuffer(void) { register int s; int r; s = func_8010B2F0(); r = (D_801343B4->unk4); func_8010B310(s); return r; }
