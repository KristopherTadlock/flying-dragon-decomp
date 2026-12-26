#include "common.h"

#pragma GLOBAL_ASM("asm/nonmatchings/f8270/func_8009D670.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f8270/func_8009D6C4.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f8270/func_8009F7AC.s")

typedef struct {
    short x;
    short y;
    short z;
    short a;
    short b;
    short c;
    unsigned char d;
    unsigned char e;
    unsigned char f;
    unsigned char g;
} S_func_8009F958;
void func_8009F958(S_func_8009F958 *s, short x, short y, short z, unsigned char d, unsigned char e, unsigned char f, unsigned char g) {
    s->x = x;
    s->y = y;
    s->z = z;
    s->a = 0;
    s->b = 0;
    s->c = 0;
    s->d = d;
    s->e = e;
    s->f = f;
    s->g = g;
}

void func_8009F9A0(void) {
}

void func_80122300_func_8009F9A8(void);
void func_800AE8FC_func_8009F9A8(void);
void func_8009FAA4_func_8009F9A8(int, void *);
void func_800967CC_func_8009F9A8(int, int, int);
void func_800AE02C_func_8009F9A8(void);
void func_80098A80(void *, int);
void func_800ACB18_func_8009F9A8(int, int, int);
void func_8009FD04(void);
extern int D_8016B1D0_func_8009F9A8;
extern int D_8016B1B8_func_8009F9A8;
extern int D_8016B1E8_func_8009F9A8;
extern int D_8016B200_func_8009F9A8;
extern int *D_8016B1E0_func_8009F9A8;
extern int D_80127564_func_8009F9A8[][2];
extern int D_8020FED4_func_8009F9A8;
extern int D_8016B24C_func_8009F9A8;
extern char D_80122474_func_8009F9A8;
extern char D_80122470_func_8009F9A8;
extern char D_8012246C_func_8009F9A8;
extern int D_80123134_func_8009F9A8;
void func_8009F9A8(int arg0) {
    int temp;
    func_80122300_func_8009F9A8();
    func_800AE8FC_func_8009F9A8();
    func_8009FAA4_func_8009F9A8(0, &D_8016B1D0_func_8009F9A8);
    if (arg0 != 0) {
        temp = D_80127564_func_8009F9A8[arg0][1] - D_80127564_func_8009F9A8[arg0][0];
        func_800967CC_func_8009F9A8(D_80127564_func_8009F9A8[arg0][0], *D_8016B1E0_func_8009F9A8, temp);
    }
    func_8009FAA4_func_8009F9A8(D_8020FED4_func_8009F9A8 + 4, &D_8016B1B8_func_8009F9A8);
    func_8009FAA4_func_8009F9A8(8, &D_8016B1E8_func_8009F9A8);
    func_8009FAA4_func_8009F9A8(9, &D_8016B200_func_8009F9A8);
    D_8016B24C_func_8009F9A8 = 0;
    D_8012246C_func_8009F9A8 = D_80122470_func_8009F9A8 = D_80122474_func_8009F9A8 = 0;
    func_800AE02C_func_8009F9A8();
    func_80098A80((void *)func_8009FD04, 0);
    D_80123134_func_8009F9A8 = 1;
    func_800ACB18_func_8009F9A8(0xBB8, 0x64, 0);
}

typedef struct { int unk0; int unk4; } S_func_8009FAA4;
extern S_func_8009FAA4 D_80127564_func_8009FAA4[];
extern int D_80122420_func_8009FAA4;
extern int D_80122424_func_8009FAA4;
int func_800967CC_func_8009FAA4(int, int, int);
void func_800ACBFC_func_8009FAA4(int, int, int, int, int, int, int, int, int, int);
int func_8009FAA4(int arg0, int arg1) {
    int temp;
    temp = func_800967CC_func_8009FAA4(D_80127564_func_8009FAA4[arg0].unk0, 0, D_80127564_func_8009FAA4[arg0].unk4 - D_80127564_func_8009FAA4[arg0].unk0);
    func_800ACBFC_func_8009FAA4(arg1, temp, 0, 0, D_80122420_func_8009FAA4, D_80122424_func_8009FAA4, 0, 0, 0x400, 0x400);
    return temp;
}

#pragma GLOBAL_ASM("asm/nonmatchings/f8270/func_8009FB30.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f8270/func_8009FD04.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f8270/func_800A0374.s")

extern int D_801276A0_func_800A056C[][2];
extern int D_80122420_func_800A056C;
extern int D_80122424_func_800A056C;
int func_800967CC_func_800A056C(int a0, int a1, int a2);
void func_800ACBFC_func_800A056C(int a0, int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9);
int func_800A056C(int a0, int a1) {
    int v;
    v = func_800967CC_func_800A056C(D_801276A0_func_800A056C[a0][0], 0, D_801276A0_func_800A056C[a0][1] - D_801276A0_func_800A056C[a0][0]);
    func_800ACBFC_func_800A056C(a1, v, 0, 0, D_80122420_func_800A056C, D_80122424_func_800A056C, 0, 0, 0x400, 0x400);
    return v;
}

#pragma GLOBAL_ASM("asm/nonmatchings/f8270/func_800A05F8.s")

extern char D_0091EE20_func_800A0BC8[];
extern char D_00925C40_func_800A0BC8[];
extern int D_80122420_func_800A0BC8;
extern int D_80122424_func_800A0BC8;
extern char D_8016B170_func_800A0BC8[];
extern char D_8016B188_func_800A0BC8[];
extern char D_8016B1A0_func_800A0BC8[];
extern char D_8016B340_func_800A0BC8[];
extern char D_8016B358_func_800A0BC8[];
extern unsigned char D_8012246C_func_800A0BC8;
extern unsigned char D_80122470_func_800A0BC8;
extern unsigned char D_80122474_func_800A0BC8;
extern int D_80123134_func_800A0BC8;
int func_80122300_func_800A0BC8();
int func_800AE8FC_func_800A0BC8();
int func_800967CC_func_800A0BC8();
int func_800ACBFC_func_800A0BC8();
int func_800A056C_func_800A0BC8();
int func_800AE02C_func_800A0BC8();
int func_80098A80_func_800A0BC8();
int func_800ACB18_func_800A0BC8();
int func_800A0D60();
void func_800A0BC8(void) {
    int v;
    func_80122300_func_800A0BC8();
    func_800AE8FC_func_800A0BC8(); v = func_800967CC_func_800A0BC8(D_0091EE20_func_800A0BC8, 0, D_00925C40_func_800A0BC8 - D_0091EE20_func_800A0BC8);
    func_800ACBFC_func_800A0BC8(D_8016B170_func_800A0BC8, v, 0, 0, D_80122420_func_800A0BC8, D_80122424_func_800A0BC8, 0, 0, 0x400, 0x400);
    func_800ACBFC_func_800A0BC8(D_8016B188_func_800A0BC8, v + 0x18, 0, 0, D_80122420_func_800A0BC8, D_80122424_func_800A0BC8, 0, 0, 0x400, 0x400);
    func_800ACBFC_func_800A0BC8(D_8016B1A0_func_800A0BC8, v + 0x30, 0, 0, D_80122420_func_800A0BC8, D_80122424_func_800A0BC8, 0, 0, 0x400, 0x400);
    func_800A056C_func_800A0BC8(0x1F, D_8016B340_func_800A0BC8);
    func_800A056C_func_800A0BC8(0x20, D_8016B358_func_800A0BC8);
    D_8012246C_func_800A0BC8 = D_80122470_func_800A0BC8 = D_80122474_func_800A0BC8 = 0;
    func_800AE02C_func_800A0BC8();
    func_80098A80_func_800A0BC8(func_800A0D60, 0);
    D_80123134_func_800A0BC8 = 1;
    func_800ACB18_func_800A0BC8(0xFA0, 0xC8, 0);
}

#pragma GLOBAL_ASM("asm/nonmatchings/f8270/func_800A0D60.s")
