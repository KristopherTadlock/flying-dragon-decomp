typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32; typedef double f64;
s32 func_803B00E4(u8 *arg0, s32 arg1) {
    s32 i;
    s32 sum;
    arg0 += 4;
    arg1 -= 4;
    i = 0;
    sum = 0;
    for (; i != arg1; i++) {
        sum += *arg0++;
    }
    return sum;
}
