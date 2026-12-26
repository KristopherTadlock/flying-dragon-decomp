#include "common.h"

#pragma GLOBAL_ASM("asm/nonmatchings/f6DBE0/func_80102FE0.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f6DBE0/func_80103298.s")



typedef struct { f32 x; f32 y; f32 z; } Vec_func_80103310;
typedef struct { char pad[0x30]; f32 unk30; f32 unk34; f32 unk38; } S_func_80103310;
void func_80103820_func_80103310(S_func_80103310*);
void func_80103310(S_func_80103310 *a0, Vec_func_80103310 v) {
    func_80103820_func_80103310(a0);
    a0->unk30 = v.x;
    a0->unk34 = v.y;
    a0->unk38 = v.z;
}

#pragma GLOBAL_ASM("asm/nonmatchings/f6DBE0/func_80103358.s")
