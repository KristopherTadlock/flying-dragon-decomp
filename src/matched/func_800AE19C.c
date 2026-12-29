/* Converted wave171 w6 pilot: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */


Gfx *gameEmitQueuedSprites(Gfx *arg0, int arg1) {
    Struct_D_80129F40 *p; int i; int u; int arg2;
    p = gameSpriteQueue;
    for (i = 0; i < (arg2 = gameSpriteQueueCount); i++, p++) {
        u = (p->unk12 >> 2) & 0x3F;
        if (u == arg1) arg0 = (Gfx *)gameEmitSpriteDraw((int)arg0, p->unk0, p->unk4, p->unk6, p->unk8, p->unkA, p->unkC, p->unkE, p->unk10, p->unk12, p->unk14, p->unk16);
    }
    return arg0;
}
