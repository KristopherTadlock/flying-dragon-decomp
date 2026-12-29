/* Converted wave171 w6 pilot: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */
#include "types.h"
#include "structs.h"
#include "globals.h"

int func_800ADEA8();
int func_800AE19C(int arg0, int arg1, int arg2) {
    Struct_D_80129F40 *p; int i; int u;
    p = D_80129F40;
    for (i = 0; i < (arg2 = D_80129F48); i++, p++) {
        u = (p->unk12 >> 2) & 0x3F;
        if (u == arg1) arg0 = func_800ADEA8(arg0, p->unk0, p->unk4, p->unk6, p->unk8, p->unkA, p->unkC, p->unkE, p->unk10, p->unk12, p->unk14, p->unk16);
    }
    return arg0;
}
