/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */

void gameStageMatchEventSnapshotFighter(Struct_801224C0*a0){
char*dst;
dst=(a0==D_801224C0)?((char*)&gameMatchEventSnapshotStaging0):((char*)&gameMatchEventSnapshotStaging1);
(*((f32*)((char*)(dst))))=(a0->unk28);(*((f32*)((char*)(dst)+0x4)))=(a0->unk18);(*((f32*)((char*)(dst)+0x8)))=(a0->unk20);(*((f32*)((char*)(dst)+0xC)))=(a0->unk100);(*((s16*)((char*)(dst)+0x10)))=(a0->unk10);
}
