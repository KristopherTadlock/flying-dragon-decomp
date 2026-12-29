/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */




void func_800C1A64(char *arg0) {
    gameClearSpriteQueue(arg0);
    func_800C08E4(arg0, 0xD0, 0xD0, D_8012CF30);
    gameQueueSpriteDraw((*((s32*)((char*)(arg0)))), (*((s16*)((char*)(arg0)+0x4))), (*((s16*)((char*)(arg0)+0x6))), (*((s16*)((char*)(arg0)+0x8))), (*((s16*)((char*)(arg0)+0xA))), (*((s16*)((char*)(arg0)+0xC))), (*((s16*)((char*)(arg0)+0xE))), (*((s16*)((char*)(arg0)+0x10))), (*((s16*)((char*)(arg0)+0x12))), (*((s16*)((char*)(arg0)+0x14))), (*((s16*)((char*)(arg0)+0x16))));
}
