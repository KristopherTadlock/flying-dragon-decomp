typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;
extern s32 D_8035ACFC;
extern s32 D_8035AD14;
extern s32 D_8035AD1C;
extern s32 D_8035AD34;
extern void func_8033E340(s32, s32, s32);
extern void func_8033C84C(s32, s32, s32, s32, s32, s32);
extern void func_8033CA9C(void);
void func_8033C7CC(s32 arg0) {
    D_8035AD14 = arg0;
    D_8035AD1C = D_8035AD14 + D_8035AD34;
    func_8033E340(D_8035ACFC, 6, 3);
    func_8033C84C(D_8035AD14, D_8035AD1C, 6, 6, 0x1C, 8);
    func_8033CA9C();
}
