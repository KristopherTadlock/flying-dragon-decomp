/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */

int alSndpGetState(Struct_D_80208FB4 *arg0) {
    Struct_D_80208FA4 *base;
    base = (*((Struct_D_80208FA4**)((char*)(arg0)+0x40)));
    return (*((s32*)((char*)(((char*)(base)+((*((s32*)((char*)(arg0)+0x3C))))*48))+0x28)));
}
