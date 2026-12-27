typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32; typedef double f64;
extern u8 D_80376070[];
void func_8036E5D4(s32 a0, s32 a1) {
    u8 mask;
    s32 i;
    s32 r;
    r = a0 % 8;
    i = 0;
    mask = 1;
    for (; i < r; i++) {
        mask <<= 1;
    }
    D_80376070[a0 / 8] &= ~mask;
    if (a1) {
        D_80376070[a0 / 8] |= mask;
    }
}
