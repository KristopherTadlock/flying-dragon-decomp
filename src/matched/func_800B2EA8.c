/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */

void gameWriteMatchEventHeader(char *arg0, char arg1, char arg2) {
    (*((char*)((char*)(arg0)))) = arg1;
    (*((char*)((char*)(arg0)+0x1))) = arg2;
    (*((s16*)((char*)(arg0)+0x2))) = D_8020C050;
    (*((s32*)((char*)(arg0)+0x4))) = gameFrameCount;
}
