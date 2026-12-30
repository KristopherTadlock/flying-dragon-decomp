/* Converted wave177 w1 tranche 7: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */

u8 gameComputeMatchPlaybackSnapshotDelta(Struct_D_80208FA4 *arg0, s32 len) {
    s32 masked;
    u8 type;
    for (len = arg0->unk1; ; len = arg0->unk1) {
        type = arg0->unk0;
        masked = (u8) len;
        if (type == 0x63) return 0x63;
        if (type == 3) break;
        arg0 = (Struct_D_80208FA4 *) ((u8 *) arg0 + masked);
        len = arg0->unk1;
        if (len == 0) {
            arg0 = gameMatchEventRingBuffer;
        }
    }
    D_80208FC8 = (arg0->unk8 - gameMatchPlaybackSnapshotInterp.unk8) / (gameMatchPlaybackState ? 2 : 1);
    D_80208FCC = (arg0->unkC - gameMatchPlaybackSnapshotInterp.unkC) / (gameMatchPlaybackState ? 2 : 1);
    D_80208FD0 = (arg0->unk10 - gameMatchPlaybackSnapshotInterp.unk10) / (gameMatchPlaybackState ? 2 : 1);
    D_80208FD4 = (arg0->unk14 - gameMatchPlaybackSnapshotInterp.unk14) / (gameMatchPlaybackState ? 2 : 1);
    D_80208FE0 = (arg0->unk20 - gameMatchPlaybackSnapshotInterp.unk20) / (gameMatchPlaybackState ? 2 : 1);
    D_80208FE4 = (arg0->unk24 - gameMatchPlaybackSnapshotInterp.unk24) / (gameMatchPlaybackState ? 2 : 1);
    D_80208FE8 = (arg0->unk28 - gameMatchPlaybackSnapshotInterp.unk28) / (gameMatchPlaybackState ? 2 : 1);
    D_80208FEC = (arg0->unk2C - gameMatchPlaybackSnapshotInterp.unk2C) / (gameMatchPlaybackState ? 2 : 1);
    return 3;
}
