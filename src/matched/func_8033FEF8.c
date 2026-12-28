typedef signed char s8;typedef unsigned char u8;typedef short s16;typedef unsigned short u16;typedef int s32;typedef unsigned int u32;typedef float f32;typedef double f64;

extern s32 D_8035AD14;
extern s32 D_8035ACFC;
extern s32 D_8035AD40[];
extern s32 D_8035AD24;
extern s32 D_8035AD2C;
extern s32 D_8035AD34;
extern s32 D_8035AD0C;
extern s32 D_8035AD04;
extern s32 D_8035AD1C;
extern s32 D_8035651C;
void func_8033BA70(s32 *, s32, s32);
void func_8033C7CC(s32);
void func_8033FEF8(void) {
    s32 v0;
    s32 v1;
    D_8035AD14 = 0;
    v0 = D_8035AD40[D_8035ACFC];
    D_8035AD24 = 0;
    D_8035AD2C = v0;
    D_8035AD34 = v0 < 8 ? v0 : 8;
    v0 = D_8035AD14;
    D_8035AD0C = 0;
    D_8035AD04 = D_8035AD0C + v0;
    D_8035AD1C = v0 + D_8035AD34;
    func_8033BA70(&D_8035651C, D_8035AD0C, 1);
    func_8033C7CC(D_8035AD04);
    func_8033BA70(&D_8035651C, D_8035AD0C, 0);
}
