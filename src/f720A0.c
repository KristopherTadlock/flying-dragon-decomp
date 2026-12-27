#include "common.h"









typedef struct {
    char pad[0x18];
    u16 f18;
    char pad2[2];
    u16 f1C;
    u16 f1E;
} Buf_func_801074A0;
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
} A_func_801074A0;
void func_8010DB00_func_801074A0(void);
int func_8010EBF0(int, int);
void func_8010DB44_func_801074A0(void);
int func_8010EB70(A_func_801074A0 *, int);
int func_8010E940(int, int, int, Buf_func_801074A0 *);
void func_8010DBE4_func_801074A0(Buf_func_801074A0 *, u16 *, u16 *);
int func_8010E030(A_func_801074A0 *, Buf_func_801074A0 *);
int func_8010DCE0(A_func_801074A0 *, Buf_func_801074A0 *, Buf_func_801074A0 *);
void func_8010C710_func_801074A0(Buf_func_801074A0 *, char *, int);
int func_80105DF0(A_func_801074A0 *);
int func_801074A0(int arg0, A_func_801074A0 *arg1, int arg2) {
    int result; u16 sp6A; u16 sp68; Buf_func_801074A0 sp48; Buf_func_801074A0 *sp44; int temp; Buf_func_801074A0 sp20;
    func_8010DB00_func_801074A0();
    result = func_8010EBF0(arg0, arg2);
    func_8010DB44_func_801074A0();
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
    func_8010DBE4_func_801074A0(&sp48, &sp6A, &sp68);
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
    func_8010C710_func_801074A0(sp44, arg1->fC, 0x20);
    arg1->f4C = ((u8 *)sp44)[0x1B];
    arg1->f64 = ((u8 *)sp44)[0x1A]; temp = arg1->f64;
    arg1->f60 = temp * 2 + 3;
    arg1->f50 = 0x10;
    arg1->f54 = 8;
    arg1->f58 = temp * 8 + 8;
    arg1->f5C = arg1->f58 + temp * 8;
    result = func_8010E940(arg1->f4, arg1->f8, 7, (Buf_func_801074A0 *)arg1->f2C);
    if (result != 0) {
        return result;
    }
    result = func_80105DF0(arg1);
    arg1->f0 |= 1;
    return result;
}

typedef struct { int f0; } S_func_80107690;
int func_8010E194();
int func_80107690(S_func_80107690 *a0) {
    int ret;
    if (a0->f0 & 5) {
        ret = func_8010E194(a0);
        if (ret == 0) {
            a0->f0 &= ~4;
        }
    } else {
        ret = 5;
    }
    return ret;
}
