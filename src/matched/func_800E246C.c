typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32; typedef double f64;
struct A { char pad0[4]; s16 f4; };
struct B { char pad0[0x42]; union { s16 h; struct { u8 b42; u8 b43; } b; } u; };
struct C { char pad0[0xB4]; u8 *fB4; };
struct D { char pad0[0x104]; s32 f104; char pad1[0x188-0x108]; s16 f188; };
extern struct A *D_8020AD64;
extern struct B *D_8020AD60;
extern struct C *D_8020AD68;
extern struct D *D_8020AD5C;
void func_800E246C(void) {
    s32 idx;
    s16 v;
    s32 c;
    v = D_8020AD64->f4;
    if (v >= 0xA && v < 0xD && (D_8020AD60->u.h & 0x380)) {
        if (D_8020AD60->u.b.b43 & 0x80) {
            if (v == 0xA) idx = 0;
            if (v == 0xB) idx = 4;
            if (v == 0xC) idx = 8;
        } else if (D_8020AD60->u.b.b42 & 3) {
            if (v == 0xA) idx = 2;
            if (v == 0xB) idx = 6;
            if (v == 0xC) idx = 0xA;
        }
        c = D_8020AD68->fB4[idx];
        if (c != 0xFF) {
            D_8020AD5C->f188 = c | 0x8000;
            D_8020AD5C->f104 |= 0x40000;
        }
    }
}
