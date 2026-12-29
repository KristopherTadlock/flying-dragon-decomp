/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */




/* osViSetMode (func_80104010): Select the VI mode table for the next frame. */
void osViSetMode(char *a0) {
    register int s = func_8010B2F0();
    (*((char**)((char*)(D_801343B4)+0x8))) = a0;
    (D_801343B4->unk0) = 1;
    (D_801343B4->unkC) = (*((s32*)((char*)((*((char**)((char*)(D_801343B4)+0x8))))+0x4)));
    func_8010B310(s);
}
