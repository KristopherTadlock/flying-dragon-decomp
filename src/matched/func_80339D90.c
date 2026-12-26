typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32; typedef double f64;

extern s32 func_80339E00(s32, s32, s32);
s32 func_80339D90(s32 a0, s32 a1) {
    s32 s0;
    s0 = func_80339E00(a0, a1, 0);
    s0 = func_80339E00(a0, a1, 1) + s0;
    s0 = func_80339E00(a0, a1, 2) + s0;
    s0 = func_80339E00(a0, a1, 3) + s0;
    return s0;
}
