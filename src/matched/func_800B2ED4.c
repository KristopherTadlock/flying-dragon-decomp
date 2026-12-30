/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */

void gameReadMatchEventHeader(char *a0, u8 *a1, u8 *a2) {
    *a1 = (*((u8*)((char*)(a0))));
    *a2 = (*((u8*)((char*)(a0)+0x1)));
    D_8020C050 = (*((u16*)((char*)(a0)+0x2)));
    gameMatchPlaybackFrame = (*((s32*)((char*)(a0)+0x4)));
}
