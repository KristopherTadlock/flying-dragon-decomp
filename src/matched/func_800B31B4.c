/* Converted wave171 w6 pilot: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */

void gameApplyMatchPlaybackSnapshotDelta(void) {
    Struct_801224C0 *q = D_801224C0;
    Struct_801224C0 *p = D_801224C0 + 1;
    q->unk18 += gameMatchPlaybackSnapshotInterp.unkC;
    q->unk20 += gameMatchPlaybackSnapshotInterp.unk10;
    q->unk100 += gameMatchPlaybackSnapshotInterp.unk14;
    p->unk18 += gameMatchPlaybackSnapshotInterp.unk24;
    p->unk20 += gameMatchPlaybackSnapshotInterp.unk28;
    p->unk100 += gameMatchPlaybackSnapshotInterp.unk2C;
}
