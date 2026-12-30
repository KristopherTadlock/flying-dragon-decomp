/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */


int gameEndEffectObjectOnFlag4000OrFighterUnk2C1(char *a0) {
    if (((*((u16*)((char*)(a0)))) & 0x4000) || (*((u8*)((char*)((*((char**)((char*)(a0)+0x70))))+0x2C1))) != 0) {
    (*((u16*)((char*)((*((char**)((char*)(a0)+0x74))))+0x14))) = 0xFFFF;
    (*((u16*)((char*)(a0)))) |= 0x4000;
    if (gameMatchPlaybackState == 0) {
        gameWriteMatchEventEffectSpawn((*((u16*)((char*)(a0)))), (*((u16*)((char*)((*((char**)((char*)(a0)+0x74))))+0x16))), 0, 0, 0, 0, 0, 0.0f, 0, 0);
    }
        return 0;
    }
    return 1;
}
