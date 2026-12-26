typedef signed char s8;
typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;

extern s32 D_8013FCF4;
f32 func_80098708(f32 arg0, f32 arg1, f32 arg2, s32 arg3) {
    f32 d;
    if (D_8013FCF4 != 0 && D_8013FCF4 < 8 && arg3 != 0) {
        return arg1;
    }
    d = arg1 - arg0;
    if (arg0 < arg1) {
        if (arg2 < d) {
            return arg0 + arg2;
        }
        return arg1;
    }
    d = -d;
    if (arg2 < d) {
        return arg0 - arg2;
    }
    return arg1;
}
