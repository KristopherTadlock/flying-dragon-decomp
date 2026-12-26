typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32; typedef double f64;

extern void func_8033B734(s32);
extern void func_8033D21C(s32, s32, s32, s32, s32);
extern void func_8033B754(s32);
extern s32 D_80209170;
struct S { char pad[0x5FC]; s16 h5fc; s16 h5fe; };
extern struct S D_8035E158;
void func_8034BDDC(void) {
    s32 i;
    for (i = 0; i < 64; i++) {
        func_8033B734(i);
    }
    if (D_80209170 != 0xFF) {
        func_8033D21C(D_80209170, 0x80, 0x50, 0x3F, 0);
        D_8035E158.h5fc = 4;
        D_8035E158.h5fe = 4;
        func_8033B754(0);
    }
}
