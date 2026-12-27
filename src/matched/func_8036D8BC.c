typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;
struct S { u16 *base; char pad[0x10]; u8 width; };
extern struct S *D_80375CD8;
void func_8036D8BC(s32 x, u32 y, s32 n) {
    u16 *p;
    s32 i;
    p = &D_80375CD8->base[y * D_80375CD8->width + x];
    i = 0;
    while (i < n) {
        *p++ = 0xFFFF;
        i++;
    }
}
