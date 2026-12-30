/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */

void gameFinishMatchEventPlayback(void) {
    (D_801224C0->unk104) |= 0x20000000;
    (*((s32*)((char*)(D_801224C0)+0x3DC))) |= 0x20000000;
    (*((u8*)((char*)(D_801224C0)+0x59B))) = 0;
    (D_801224C0->unk2C3) = (*((u8*)((char*)(D_801224C0)+0x59B)));
    (*((u8*)((char*)(D_801224C0)+0x591))) = 0;
    (D_801224C0->unk2B9) = (*((u8*)((char*)(D_801224C0)+0x591)));
    gameMatchPlaybackState = 0;
}
