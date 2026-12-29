#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"
s32 __osDisableInt_func_80104080(void);
void __osRestoreInt_func_80104080(s32);

/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

 
/* osViBlack (osViBlack): Blank or unblank VI output. */
void osViBlack(unsigned char a) { register int s; s = __osDisableInt_func_80104080(); if (a) (D_801343B4->unk0) |= 0x20; else (D_801343B4->unk0) &= ~0x20; __osRestoreInt_func_80104080(s); }
