/* Converted wave177 w1 tranche 7: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */

void gameResetEffectState(void) {
    int i;
    Struct_D_8020A7E0 *p;
    Struct_D_8020A7E0 *q;
    Struct_D_8020A7D0 *r;
    Struct_D_8020A7DC *s;
    for (i = 0, p = D_8020A7E0, q = D_8020A7E4; i < 7; i++, p++, q++) {
        p->unk14 = -1;
        q->unk14 = -1;
    }
    r = D_8020A7D0;
    for (i = 0; i < 0x1A; i++, r = (Struct_D_8020A7D0 *)((char *)r + 0x18)) {
        r->unk8 = 0;
        r->unkC = 0;
    }
    i = 0;
    s = D_8020A7DC;
    if ((s32 **)D_8020A7EC != 0 && *(s32 **)(s32 **)D_8020A7EC != 0) {
        i++;
        s++;
    }
    if ((s32 **)D_8020A7F0 != 0 && *(s32 **)(s32 **)D_8020A7F0 != 0) {
        i++;
        s++;
    }
    if ((s32 **)D_8020A7F4 != 0 && *(s32 **)(s32 **)D_8020A7F4 != 0) {
        i++;
        s++;
    }
    for (; i < 0x22; i++, s++) {
        s->unk0 = 0;
    }
}
