typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32; typedef double f64;
extern s32 func_8036E64C(s32);
extern s32 D_80376090;
s32 func_8036EBF0(void) {
    s32 i;
    s32 acc;
    for (i = 0, acc = 0; i < 7; i++) {
        acc = func_8036E64C(D_80376090) + acc * 2;
        D_80376090++;
    }
    return acc * 100;
}
