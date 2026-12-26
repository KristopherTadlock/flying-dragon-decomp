typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32;

s32 func_80114250();
s32 func_8010CC60(u32 a0, u32 a1) {
    if (func_80114250() != 0) return -1;
    *(volatile u32 *)(a0 | 0xA0000000) = a1;
    return 0;
}
