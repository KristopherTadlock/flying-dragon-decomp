typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;

extern s32 D_8035FA34;
extern s32 D_8035FA4C;
extern void func_80324390(void);
void func_80323980(void) {
    s32 v = D_8035FA34 & 0x7F;
    if (v != 8) {
        func_80324390();
        v = D_8035FA34 & 0x7F;
    }
    if (v == 8) { D_8035FA4C++; }
}
