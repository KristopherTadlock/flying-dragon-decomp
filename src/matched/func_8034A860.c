typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32; typedef double f64;

struct S { char pad0[0x28]; f32 f28; char pad2c[0x1e]; s16 h4a; char pad4c[0x28]; s32 w74; };
s32 func_8034A860(struct S *a0) {
    s32 v;
    v = a0->w74;
    if (v != 0) {
        if (v == 1 && a0->f28 == 0.0f) {
            a0->h4a = 0;
            a0->w74--;
        }
    }
    return 1;
}
