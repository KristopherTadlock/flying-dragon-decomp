/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */

 

s32 gameStepEffectObjectHeadingWithSpawnId(char *arg0, s32 arg1) {
    (*((s32*)((char*)(arg0)+0x40))) = arg1;
    if (gameAdvanceEffectObjectAlongHeading(arg0, arg1) == 0 || ((*((u16*)((char*)(arg0)))) & 0x5000) != 0) {
        (*((u16*)((char*)(arg0)))) |= 0x1000;
        (*((u16*)((char*)((*((char**)((char*)(arg0)+0x74))))+0x14))) = 0xFFFF;
        if (gameMatchPlaybackState == 0)
            gameWriteMatchEventEffectSpawn((*((u16*)((char*)(arg0)))), (*((u16*)((char*)((*((char**)((char*)(arg0)+0x74))))+0x16))), 0, 0, 0, 0, 0, 0.0f, 0, 0);
        return 0;
    }
    return 1;
}
