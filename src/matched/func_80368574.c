typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32; typedef double f64;
typedef struct { s32 f0; s32 f4; } S;
extern S D_803739F0[];
extern s32 D_80122420;
extern s32 D_80122424;
s32 func_800967CC(s32, s32, s32);
void func_800ACBFC(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
s32 func_80368574(s32 a0, s32 a1) {
    s32 v;
    v = func_800967CC(D_803739F0[a0].f0, 0, D_803739F0[a0].f4 - D_803739F0[a0].f0);
    func_800ACBFC(a1, v, 0, 0, D_80122420, D_80122424, 0, 0, 0x400, 0x400);
    return v;
}
