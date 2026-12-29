/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */

 
/* osViSwapBuffer (func_80104980): Queue a framebuffer for display at the next retrace. */
void osViSwapBuffer(int a) { int s = __osDisableInt(); (D_801343B4->unk4) = a; (D_801343B4->unk0) |= 0x10; __osRestoreInt(s); }
