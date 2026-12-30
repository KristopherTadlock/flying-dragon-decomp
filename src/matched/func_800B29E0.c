/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */



void gameWriteMatchEventFighterSetup(Struct_801224C0 *arg0, s32 arg1, s32 arg2) {
    char *p;
    if (gameMatchEventLogEnded == 0) {
        p = gameAllocMatchEventRecord(0x14, arg1, arg2, arg0);
        gameWriteMatchEventHeader(p, 1, 0x14);
        (*((u8*)((char*)(p)+0x8))) = ((u32)arg0 - (u32)D_801224C0) / 0x2D8;
        (*((s16*)((char*)(p)+0xA))) = (arg0->unk8);
        (*((f32*)((char*)(p)+0x10))) = D_8013FCEC;
        (*((s16*)((char*)(p)+0xC))) = (arg0->unk174);
    }
}
