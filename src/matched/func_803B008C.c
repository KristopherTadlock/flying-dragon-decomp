typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32; typedef double f64;
u8 *func_803B008C(u8 *p, s32 n, u8 c) {
    s32 i;
    for (i = 0; i != n; i++) *p++ = c;
    return p;
}
