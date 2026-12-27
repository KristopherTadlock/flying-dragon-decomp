typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;
struct S { u32 x; char pad[0xB0]; s16 y; };
s16 func_803725E4(struct S *p, s32 a1) {
    s32 v;
    v = p->x / 5;
    if (v >= 11) {
        v = 10;
    }
    p->y = v;
    return p->y;
}
