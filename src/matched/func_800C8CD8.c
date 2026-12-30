/* Converted wave183 w1: typed reconstruction; canon struct/global
   types and field accesses, local layouts in
   proposals/structs-additions.diff, externs via shared headers.
   Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave183 w1: local prototypes dropped */

void gameSpawnTrackedEffect(Struct_800C8CD8A *a0, s32 a1, u16 a2, s16 a3, s16 arg4, s16 arg5, Struct_800C8CD8S16 *arg6) {
    Struct_800C8CD8B *b;
    Struct_D_8020A7E0 *e;
    s32 i;
    s32 count;
    s32 t;
    Struct_800C8CD8V v;
    s32 r;
    b = a0->f74;
    if (a0->f70 == (s32)D_801224C0) {
        e = D_8020A7E0;
    } else {
        e = (Struct_D_8020A7E0*)D_8020A7E4;
    }
    t = D_8012E468[a1];
    count = 0;
    for (i = 0; i < 7; i++) {
        if (e->unk14 == 0xFFFF) {
            break;
        }
        if (a1 == e->unk18) {
            t += 0x800;
            count++;
        }
        e++;
    }
    if (i < 7 && count < 4) {
        v.x = a0->f34 + arg6->x;
        v.y = a0->f38 + arg6->y;
        v.z = a0->f3C + arg6->z;
        v.w = 0;
        e->unk8 = b->f8;
        e->unkC = b->fC;
        e->unk10 = b->f10;
        e->unk4 = 0;
        e->unk14 = 0;
        e->unk16 = t;
        e->unk18 = a1;
        e->unk1A = 0;
        e->unk1C = b->f1C;
        e->unk1E = b->f1E;
        e->unk20 = b->f20;
        e->unk22 = b->f22;
        e->unk24 = a3;
        e->unk26 = arg4;
        e->unk28 = arg5;
        e->unk2A = 0;
        r = gameSpawnEffect(0x2800, t & 0xFFFF, a2, &v, D_8012E274[a1], a0->f70, e, a0->f20, -1, a0->f14);
        e->unk0 = r;
        if (r == 0) {
            e->unk14 = 0xFFFF;
        }
    }
}
