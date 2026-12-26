typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32;

u32 func_8010CB20();
u32 func_80104C50(u32 a0) {
    if (a0 >= 0x80000000 && a0 < 0xA0000000) return a0 & 0x1FFFFFFF;
    if (a0 >= 0xA0000000 && a0 < 0xC0000000) return a0 & 0x1FFFFFFF;
    return func_8010CB20(a0);
}
