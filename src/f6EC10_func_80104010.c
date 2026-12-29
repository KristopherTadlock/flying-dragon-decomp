#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"
s32 __osDisableInt_func_80104010(void);
void __osRestoreInt_func_80104010(s32);

/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */




/* osViSetMode (osViSetMode): Select the VI mode table for the next frame. */
void osViSetMode(char *a0) {
    register int s = __osDisableInt_func_80104010();
    (*((char**)((char*)(D_801343B4)+0x8))) = a0;
    (D_801343B4->unk0) = 1;
    (D_801343B4->unkC) = (*((s32*)((char*)((*((char**)((char*)(D_801343B4)+0x8))))+0x4)));
    __osRestoreInt_func_80104010(s);
}
