/* Converted wave172 w1 tranche 2: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */
#include "types.h"
#include "structs.h"
#include "globals.h"

void func_800B2ED4(); void func_800AFCA0(); void func_800B103C(); void func_800B06C0();
void func_800B085C(); void func_800B0E40(); void func_800B1184(); void func_800B03E4(); void func_800B3A0C();
void func_800B32EC(void) {
    u8 v;
    s16 flag;
    u8 sp2B;
    u8 sp2A;
    Struct_D_80208FB4 *p;
    Struct_801224C0 *q;
    p = D_80208FB4;
    func_800B2ED4(p, &sp2B, &sp2A);
    v = p->unk8;
    if (v != 0) {
        flag = 2;
    } else {
        flag = 1;
    }
    D_80208FB8 |= flag;
    q = &D_801224C0[v];
    q->unk2BC = (s32)p->unk10;
    q->unk174 = p->unkC;
    func_800AFCA0(q, p->unkA, 0, &D_80208FB8);
    func_800B103C(q);
    func_800B06C0(q, p->unkA, 0);
    func_800B085C(q);
    func_800B0E40(q);
    func_800B1184(q);
    func_800B03E4(q);
    func_800B3A0C(sp2A);
}
