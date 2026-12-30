/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */

void gameEmitDisplayListCallFromTable(Gfx **arg0, s32 arg1) {
    Gfx *temp;
    temp = (*arg0)++;
    (*((s32*)((char*)(temp)))) = 0x06000000;
    (*((s32*)((char*)(temp)+0x4))) = D_8012DFD0[arg1] + 0x80000000;
}
