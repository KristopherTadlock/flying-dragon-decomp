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


typedef struct { f32 x; f32 y; f32 z; } Vec_func_80103358;
typedef struct { char pad[0x30]; f32 unk30; f32 unk34; f32 unk38; char pad2[4]; } S_func_80103358;
void func_80103820_func_80103358(S_func_80103358 *);
int func_80103720_func_80103358();
int func_80103358(int a0, Vec_func_80103358 v) {
    S_func_80103358 buf;
    char pad[16];
    func_80103820_func_80103358(&buf);
    buf.unk30 = v.x;
    buf.unk34 = v.y;
    buf.unk38 = v.z;
    return func_80103720_func_80103358(&buf, a0);
}
