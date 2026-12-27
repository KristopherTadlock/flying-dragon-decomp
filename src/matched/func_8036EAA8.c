typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;
extern s32 D_80376090;
void func_8036E5D4(s32 a, s32 b);
void func_8036EAA8(s32 arg) {
    s32 i;
    arg -= 8;
    for (i = 8; i != 0; i >>= 1) {
        func_8036E5D4(D_80376090, arg & i);
        D_80376090++;
    }
}
