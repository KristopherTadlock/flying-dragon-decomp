/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */

void gameCycleLayerPalette(void) {
    unsigned short *a;
    unsigned short *b;
    int i;
    a = (*((u16**)((char*)((*((char**)&gamePaletteCycleLayerDesc)))+0x8)));
    b = a + gamePaletteCycleState * 16;
    gamePaletteCycleState++;
    if (gamePaletteCycleState >= 0xE) {
        gamePaletteCycleState = 1;
    }
    for (i = 0; i < 16; i++) {
        unsigned short temp;
        temp = *a;
        *a++ = *b;
        *b++ = temp;
    }
}
