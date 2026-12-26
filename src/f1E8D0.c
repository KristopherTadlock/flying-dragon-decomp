#include "common.h"

#pragma GLOBAL_ASM("asm/nonmatchings/f1E8D0/func_800B3CD0.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f1E8D0/func_800B3F88.s")

typedef struct { short unk0; short unk2; } S_func_800B4048;
extern S_func_800B4048 D_8012A788[];
int func_800B4048(int arg0) {
    return D_8012A788[arg0].unk0;
}

#pragma GLOBAL_ASM("asm/nonmatchings/f1E8D0/func_800B405C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f1E8D0/func_800B40E4.s")


typedef struct { short f0; short f1; } S_func_800B424C;
typedef struct { unsigned char f0; unsigned char f1; } T_func_800B424C;
extern char D_8016B518;
extern T_func_800B424C D_8012A820[];
extern unsigned short D_8012A938[];
void func_800AE038_func_800B424C();
void func_800B424C(int arg0, int arg1, int arg2, S_func_800B424C *arg3, unsigned short arg4) {
    if (arg1 != 0) {
        if (arg0 < arg2) {
            arg2 = 0;
        } else {
            arg2++;
        }
        func_800AE038_func_800B424C(&D_8016B518, arg3->f0, arg3->f1, 0x10, 0x10, D_8012A820[arg1].f0, D_8012A820[arg1].f1, D_8012A938[arg2], arg4, 0x400, 0x400);
    }
}

typedef struct {
    int unk0[13];
} S_func_800B4304;
extern int D_8016B528;
extern S_func_800B4304 D_8012A888[];
int func_800B40E4(int, unsigned char *, unsigned char *, unsigned char *);
void func_800B424C_func_800B4304(int, unsigned char, unsigned char, int *, unsigned short);
void func_800B4304(int arg0, unsigned short arg1) {
    unsigned char buf1[16];
    unsigned char buf2[16];
    unsigned char buf3[16];
    int v;
    int i;
    int *p;
    unsigned char *q1;
    unsigned char *q2;
    if (D_8016B528 != 0) {
        v = func_800B40E4(arg0, buf1, buf2, buf3);
        q1 = buf1;
        q2 = buf2;
        p = D_8012A888[arg0].unk0;
        for (i = 0; i < 13; i++) {
            func_800B424C_func_800B4304(v, *q1, *q2, p, arg1);
            q1++;
            q2++;
            p++;
        }
    }
}

void func_800B40E4_func_800B43D8();
void func_800B424C_func_800B43D8();
typedef struct { char pad[0x24]; } S_func_800B43D8;
extern S_func_800B43D8 D_8012A8F0[];
extern int D_8016B528_func_800B43D8;
void func_800B43D8(int arg0, unsigned short arg1) {
    unsigned char buf1[0x10];
    unsigned char buf2[0x10];
    unsigned char buf3[0x10];
    unsigned char *p1;
    unsigned char *p2;
    unsigned char *p3;
    char *p;
    int count;
    int i;
    if (D_8016B528_func_800B43D8 != 0) {
        func_800B40E4_func_800B43D8(arg0, buf1, buf2, buf3);
        p1 = buf1;
        p2 = buf2;
        p3 = buf3;
        p = (char *)&D_8012A8F0[arg0];
        for (count = 0, i = 0; i < 13; i++) {
            if (*p3 != 0) {
                func_800B424C_func_800B43D8(*p2, *p1, *p2, p, arg1);
                count++;
                p += 4;
                if (count >= 9) {
                    break;
                }
            }
            p1++;
            p2++;
            p3++;
        }
    }
}
