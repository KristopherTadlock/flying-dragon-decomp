typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;
extern s32 D_8016B24C;
extern u8 D_8016B218[];
void func_803221E8(s32 a0, s32 a1, s32 a2) {
    if (a0) {
    }
    D_8016B218[D_8016B24C] = a1 << 1;
    D_8016B218[D_8016B24C + 1] = (a2 << 1) + 1;
    D_8016B24C += 2;
}
