/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */

 
/* osViBlack (func_80104080): Blank or unblank VI output. */
void osViBlack(unsigned char a) { register int s; s = __osDisableInt(); if (a) (D_801343B4->unk0) |= 0x20; else (D_801343B4->unk0) &= ~0x20; __osRestoreInt(s); }
