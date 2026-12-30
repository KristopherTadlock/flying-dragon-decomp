/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */



void gameWriteMatchEventSnapshot(void) {
    char *o;
    Struct_801224C0 *p;
    Struct_801224C0 *q;
    if (gameMatchEventLogEnded == 0) {
        o = gameAllocMatchEventRecord(0x44);
        gameWriteMatchEventHeader(o, 3, 0x44);
        p = D_801224C0; q = D_801224C0 + 1; (*((s16*)((char*)(o)+0x18))) = 0;
        if ((p->unk27C) != 0) {
            (*((s16*)((char*)(o)+0x18))) |= 1;
        }
        (*((f32*)((char*)(o)+0x8))) = (gameMatchEventSnapshotStaging0.unk0);
        (*((f32*)((char*)(o)+0xC))) = (gameMatchEventSnapshotStaging0.unk4);
        (*((f32*)((char*)(o)+0x10))) = (gameMatchEventSnapshotStaging0.unk8);
        (*((f32*)((char*)(o)+0x14))) = (gameMatchEventSnapshotStaging0.unkC);
        (*((s16*)((char*)(o)+0x1A))) = (gameMatchEventSnapshotStaging0.unk10);
        (*((u8*)((char*)(o)+0x1C))) = (p->unk2B9);
        (*((s16*)((char*)(o)+0x30))) = 0;
        if ((q->unk27C) != 0) {
            (*((s16*)((char*)(o)+0x30))) |= 1;
        }
        (*((f32*)((char*)(o)+0x20))) = (gameMatchEventSnapshotStaging0.unk14);
        (*((f32*)((char*)(o)+0x24))) = (gameMatchEventSnapshotStaging0.unk18);
        (*((f32*)((char*)(o)+0x28))) = (gameMatchEventSnapshotStaging0.unk1C);
        (*((f32*)((char*)(o)+0x2C))) = (gameMatchEventSnapshotStaging0.unk20);
        (*((s16*)((char*)(o)+0x32))) = (gameMatchEventSnapshotStaging0.unk24);
        (*((u8*)((char*)(o)+0x34))) = (q->unk2B9);
        (*((f32*)((char*)(o)+0x38))) = D_8020C2B4;
        (*((f32*)((char*)(o)+0x3C))) = D_8020C2AC;
        (*((f32*)((char*)(o)+0x40))) = D_8020C2B0;
    }
}
