typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32; typedef double f64;

extern void func_80346580(s32 *);
extern void func_803464AC(s32 *);
s32 func_80346644(s32 a0) {
    f32 f;
    s32 b[11];
    s32 a[11];
    func_80346580(a);
    func_803464AC(b);
    if (b[a0] == 0) {
        f = 0.0f;
    } else {
        f = (f32)((f64)((f32)b[a0] / (f32)a[a0]) * 100.0);
    }
    return (s32)f;
}
