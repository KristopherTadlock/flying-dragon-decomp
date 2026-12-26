typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;
extern s32 D_8035AD04;
extern s32 D_8035AD0C;
extern s32 D_8035AD14;
extern s32 D_8035AD1C;
extern s32 D_8035AD34;
extern s32 D_8035651C[];
extern void func_8033CA9C(void);
extern void func_8033BA70(s32 *, s32, s32);
void func_8033FFCC(void) {
    D_8035AD04 = D_8035AD14 + D_8035AD0C;
    D_8035AD1C = D_8035AD14 + D_8035AD34;
    func_8033CA9C();
    func_8033BA70(D_8035651C, D_8035AD0C, 0);
}
