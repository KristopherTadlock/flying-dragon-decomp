typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;

extern void func_803308E8(s32, s32);
void func_8034892C(s32 arg0, s32 arg1) {
    switch (arg0) {
    case 0: func_803308E8(arg1, 0xFF); break;
    case 1: func_803308E8(0xFF, arg1); break;
    }
}
