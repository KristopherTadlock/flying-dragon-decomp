#include "common.h"

 
struct B_func_800C9FE8 { char pad[8]; f32 unk8; f32 unkC; f32 unk10; };
struct A_func_800C9FE8 { char pad[0x14]; s32 unk14; char pad2[0x34-0x18]; f32 unk34; f32 unk38; f32 unk3C; s32 unk40; char pad3[0x70-0x44]; s32 unk70; struct B_func_800C9FE8 *unk74; };
f32 func_80102420(f32, f32);
f32 func_80102590(f32);
void func_800C9010_func_800C9FE8(s32, s32, s32, s32, s32, s32, struct B_func_800C9FE8 *, f32, s32, s32);
s32 func_800C9FE8(struct A_func_800C9FE8 *arg0) {
    f32 *p;
    s32 ret;
    p = &arg0->unk74->unk8;
    if (p[0] == 0.0f) {
        return 1;
    }
    arg0->unk34 -= p[0] * func_80102420(p[2] * 3.141592653589793 / 180.0, 0.0f);
    arg0->unk3C += p[0] * func_80102590(p[2] * 3.141592653589793 / 180.0);
    if (p[0] > 0.0f) {
        p[1] -= p[0];
    } else {
        p[1] += p[0];
    }
    if (p[1] < 0.0f) {
        p[1] = 0.0f;
    }
    if (arg0->unk38 < 0.0f) {
        arg0->unk38 = 0.0f;
        p[1] = 0.0f;
        if ((arg0->unk40 & 0x3FF) != 0) {
            func_800C9010_func_800C9FE8(0, arg0->unk40 & 0x3FF & 0xFFFF, 1, 0, 0, arg0->unk70, arg0->unk74, p[2], 0, arg0->unk14);
        }
    }
    ret = p[1] != 0.0f ? 1 : 0;
    return ret;
}
