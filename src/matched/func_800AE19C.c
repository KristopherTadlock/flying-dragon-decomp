/* Converted wave171 w6 pilot: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */


Gfx *gameEmitQueuedSprites(Gfx *arg0, int arg1) {
    SpriteQueueEntry *p; int i; int u; int arg2;
    p = (SpriteQueueEntry *)gameSpriteQueue;
    for (i = 0; i < (arg2 = gameSpriteQueueCount); i++, p++) {
        u = (p->flags >> 2) & 0x3F;
        if (u == arg1) arg0 = (Gfx *)gameEmitSpriteDraw((int)arg0, p->layer, p->x, p->y, p->width, p->height, p->left, p->top, p->palette_index, p->flags, p->scale_x, p->scale_y);
    }
    return arg0;
}
