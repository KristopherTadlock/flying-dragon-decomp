typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32; typedef double f64;
struct W { char pad0[6]; u8 f6; char pad7[0x42 - 7]; s16 f42; };
struct Y { char pad0[0x28]; f32 f28; char pad2C[0x170 - 0x2C]; f32 f170; };
struct Z { char pad0[0xA0]; u8 *fA0; };
extern struct W *D_8020AD60;
extern struct Y *D_8020AD5C;
extern struct Z *D_8020AD68;
extern s32 D_8020FED4;
extern f64 D_801369D8;
extern s32 func_800D6020(void);
extern f32 func_800F5500(f32, f32);
extern void func_800F1B94(s32, s32);
extern void func_800ED978(s32);
s32 func_800F12B0(void) {
    struct { u8 *p; u8 buf[3]; f32 f; } s;
    if (func_800D6020() != 0) {
        return 0;
    }
    if (D_8020AD60->f42 & 0x100) {
        s.buf[1] = 0;
    } else if (*(u8 *)&D_8020AD60->f42 & 2) {
        s.buf[1] = 2;
    } else {
        s.buf[1] = 1;
    }
    s.f = func_800F5500(D_8020AD5C->f28, D_8020AD5C->f170);
    s.buf[0] = s.f > D_801369D8 ? 1 : 0;
    s.p = &((u8 (*)[2])D_8020AD68->fA0)[s.buf[1]][s.buf[0]];
    s.buf[2] = *s.p;
    if (s.buf[2] == 0xFF) {
        return 0;
    }
    if (D_8020FED4 != 0 && s.buf[0] != 0) {
        func_800F1B94(s.buf[2], 1);
        return 1;
    }
    func_800ED978(s.buf[2]);
    D_8020AD60->f6 &= 0xFFFD;
    return 1;
}
