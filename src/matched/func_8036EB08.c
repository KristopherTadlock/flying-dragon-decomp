typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32; typedef double f64;
extern s32 D_80376090;
s32 func_8036E64C(s32);
s32 func_8036EB08(void) {
    s32 sum;
    s32 i;
    for (sum = 0, i = 0; i < 4; i++) {
        sum = func_8036E64C(D_80376090) + sum * 2;
        D_80376090++;
    }
    return sum + 8;
}
