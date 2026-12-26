typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;
extern s32 D_8020C038;
extern s32 D_8035EB58;
extern s32 D_8035EB5C;
void func_8032AE48(void);
s32 func_803282E0(s32);
void func_8033B358(void);
void func_803477D8(s32, s32);
void func_80328214(void) {
    s32 a;
    s32 b;
    func_8033B358();
    D_8035EB58 = 0;
    a = 0;
    b = 0;
    do {
        switch (func_803282E0(a)) {
        case 0:
            b = 1;
            a = 0;
            break;
        case 1:
            func_803477D8(D_8020C038, D_8035EB5C);
            a = 0;
            break;
        case 3:
            func_8032AE48();
            a = 2;
            break;
        }
    } while (b == 0);
}
