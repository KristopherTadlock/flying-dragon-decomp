typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;
struct S { u8 pad[0x28]; s32 f28; s32 f2C; u8 pad2[4]; u8 buf[1]; };
void func_80370180(struct S *arg0) {
    if (arg0->f28 != 0 && arg0->f28 < arg0->f2C) {
        arg0->buf[arg0->f28] = 0x75;
        arg0->f28++;
    }
}
