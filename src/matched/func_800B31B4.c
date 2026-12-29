/* Converted wave171 w6 pilot: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */

void func_800B31B4(void) {
    Struct_801224C0 *q = D_801224C0;
    Struct_801224C0 *p = D_801224C0 + 1;
    q->unk18 += D_80208FC0.unkC;
    q->unk20 += D_80208FC0.unk10;
    q->unk100 += D_80208FC0.unk14;
    p->unk18 += D_80208FC0.unk24;
    p->unk20 += D_80208FC0.unk28;
    p->unk100 += D_80208FC0.unk2C;
}
