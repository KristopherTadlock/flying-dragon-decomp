/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped).
   Exception-view casts where the canonical decl differs from the
   local view this function was matched with. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */



void gameReadMatchEventSnapshot(void) {
    Struct_801224C0 *q;
    Struct_801224C0 *r;
    u8 x;
    u8 y;
    Struct_D_80208FB4 *p;
    p = gameMatchEventRingReadCursor;
    gameReadMatchEventHeader(p, &x, &y);
    r = D_801224C0 + 1;
    q = D_801224C0;
    (*((f32*)((char*)(q)+0x24))) = 0.0f;
    q->unk28 = (*((f32*)&(p->unk8)));
    q->unk2C = 0.0f;
    q->unk18 = (*((f32*)&(p->unkC)));
    q->unk20 = p->unk10;
    q->unk100 = p->unk14;
    q->unk10 = p->unk1A;
    q->unk2B9 = p->unk1C;
    (*((f32*)((char*)(r)+0x24))) = 0.0f;
    r->unk28 = p->unk20;
    r->unk2C = 0.0f;
    r->unk18 = p->unk24;
    r->unk20 = p->unk28;
    r->unk100 = p->unk2C;
    r->unk10 = p->unk32;
    r->unk2B9 = p->unk34;
    D_8020C2B4 = p->unk38;
    D_8020C2AC = p->unk3C;
    D_8020C2B0 = p->unk40;
    (*((f32*)&(gameMatchPlaybackSnapshotInterp.unk8))) = (*((f32*)&(p->unk8)));
    (*((f32*)&(gameMatchPlaybackSnapshotInterp.unkC))) = (*((f32*)&(p->unkC)));
    gameMatchPlaybackSnapshotInterp.unk10 = p->unk10;
    gameMatchPlaybackSnapshotInterp.unk14 = p->unk14;
    gameMatchPlaybackSnapshotInterp.unk20 = p->unk20;
    gameMatchPlaybackSnapshotInterp.unk24 = p->unk24;
    gameMatchPlaybackSnapshotInterp.unk28 = p->unk28;
    gameMatchPlaybackSnapshotInterp.unk2C = p->unk2C;
    gameAdvanceMatchEventReadCursor(y);
}
