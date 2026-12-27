typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;
typedef struct {
    char pad[0x18];
    u16 f18;
    char pad2[2];
    u16 f1C;
    u16 f1E;
} Buf;
typedef struct {
    int f0;
    int f4;
    int f8;
    char fC[0x20];
    char f2C[0x20];
    int f4C;
    int f50;
    int f54;
    int f58;
    int f5C;
    int f60;
    unsigned char f64;
} A;
void func_8010DB00(void);
int func_8010EBF0(int, int);
void func_8010DB44(void);
int func_8010EB70(A *, int);
int func_8010E940(int, int, int, Buf *);
void func_8010DBE4(Buf *, u16 *, u16 *);
int func_8010E030(A *, Buf *);
int func_8010DCE0(A *, Buf *, Buf *);
void func_8010C710(Buf *, char *, int);
int func_80105DF0(A *);
int func_801074A0(int arg0, A *arg1, int arg2) {
    int result; u16 sp6A; u16 sp68; Buf sp48; Buf *sp44; int temp; Buf sp20;
    func_8010DB00();
    result = func_8010EBF0(arg0, arg2);
    func_8010DB44();
    if (result != 0) {
        return result;
    }
    arg1->f4 = arg0;
    arg1->f8 = arg2;
    arg1->f0 = 0;
    result = func_8010EB70(arg1, 0);
    if (result != 0) {
        return result;
    }
    result = func_8010E940(arg1->f4, arg1->f8, 1, &sp48);
    if (result != 0) {
        return result;
    }
    func_8010DBE4(&sp48, &sp6A, &sp68);
    sp44 = &sp48;
    if (sp48.f1C != sp6A || sp48.f1E != sp68) {
        result = func_8010E030(arg1, &sp48);
        if (result != 0) {
            arg1->f0 |= 4;
            return result;
        }
    }
    if ((sp48.f18 & 1) == 0) {
        result = func_8010DCE0(arg1, &sp48, &sp20);
        if (result != 0) {
            if (result == 0xA) {
                arg1->f0 |= 4;
            }
            return result;
        }
        sp44 = &sp20;
        if ((sp20.f18 & 1) == 0) {
            return 0xB;
        }
    }
    func_8010C710(sp44, arg1->fC, 0x20);
    arg1->f4C = ((u8 *)sp44)[0x1B];
    arg1->f64 = ((u8 *)sp44)[0x1A]; temp = arg1->f64;
    arg1->f60 = temp * 2 + 3;
    arg1->f50 = 0x10;
    arg1->f54 = 8;
    arg1->f58 = temp * 8 + 8;
    arg1->f5C = arg1->f58 + temp * 8;
    result = func_8010E940(arg1->f4, arg1->f8, 7, (Buf *)arg1->f2C);
    if (result != 0) {
        return result;
    }
    result = func_80105DF0(arg1);
    arg1->f0 |= 1;
    return result;
}
