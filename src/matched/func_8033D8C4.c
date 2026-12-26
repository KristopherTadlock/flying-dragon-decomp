typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;

extern s32 D_8020C038;
extern s32 func_80098B28(void);
extern void func_800AAD48(s32, u16, u16);

void func_8033D8C4(void) {
    s32 a;
    s32 b;
    s32 v;
    a = D_8020C038;
    b = (func_80098B28() % 0x80) + 0x3C;
    v = func_80098B28();
    func_800AAD48(a, (u16)b, (u16)((v % 10) + 0x14));
}
