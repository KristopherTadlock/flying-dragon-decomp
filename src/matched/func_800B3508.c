/* Converted wave175 w1 tranche 5: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */
#include "types.h"
#include "structs.h"
#include "globals.h"

void func_800B2ED4();
void func_800B3A0C();
void func_800B3508(void) {
    Struct_801224C0 *q;
    u8 x;
    u8 y;
    Struct_D_80208FB4 *p;
    p = D_80208FB4;
    func_800B2ED4(p, &x, &y);
    q = &D_801224C0[p->unk8];
    q->unk2C3 = 2;
    func_800B3A0C(y);
}
