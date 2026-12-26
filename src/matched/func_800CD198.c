#include "h.h"

struct S { char pad[0x54]; s32 f54; s32 f58; char pad2[8]; s32 f64; };
extern struct S D_8020FE80;
extern s32 D_8012249C;
extern u8 D_80215BC0[];
void func_800CD198(s32 arg0, s32 arg1) {
    u8 *p;
    if (D_8020FE80.f54 != 0) return;
    if (D_8020FE80.f64 >= 2) return;
    if (D_8020FE80.f58 != 2) return;
    if (D_8012249C != 0) return;
    p = &D_80215BC0[(arg0 << 8) + (arg1 << 1)];
    p[0xD5] |= p[0xD4];
}
