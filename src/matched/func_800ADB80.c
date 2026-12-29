/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */

short *gameTilemapSetCell(Struct_D_801342CC *s, int a1, int a2, unsigned short a3) {
    Struct_D_80129F40 *inner;
    short *ptr;
    inner = (*((Struct_D_80129F40**)((char*)(s)+0x10))); /* layer desc; field form changed IDO scheduling (wave189) */
    if (inner == 0) return 0;
    ptr = (a2 * (*((u8*)((char*)(inner)+0x14))) + a1)+ (*((s16**)((char*)(inner)))) ; /* desc w/cells */
    *ptr = a3;
    return ptr;
}
