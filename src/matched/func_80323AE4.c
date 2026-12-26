typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32; typedef double f64;
extern s32 D_8035FA54; extern s32 func_80323B50(void); extern s32 func_80324114(void);
s32 func_80323AE4(void) {
    s32 ret = 1;
    switch (D_8035FA54) {
    case 0: ret = 0; break;
    case 1: ret = func_80323B50(); break;
    case 2: ret = func_80324114(); break;
    }
    return ret;
}
