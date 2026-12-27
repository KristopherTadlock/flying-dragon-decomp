typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;
struct S { char pad[0x28]; s32 x; };
void func_803705F4(struct S *p) {
    if (p->x != 0) {
        p->x--;
    }
}
