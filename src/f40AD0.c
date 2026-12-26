#include "common.h"

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800D5ED0.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800D5F2C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800D6020.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800D60E8.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800D6210.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800D673C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800D69C0.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800D6B40.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800D6C6C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800D7104.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800D7224.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800D7998.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800D7AC0.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800D7B60.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800D7D20.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800D7E44.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800D7EBC.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800D7FD8.s")

typedef struct {
    char pad[0x1E6];
    signed char a;
    signed char b;
    signed char c;
    signed char d;
    signed char e;
    signed char f;
    char pad2[4];
    signed char g;
    signed char h;
    signed char i;
    signed char j;
    signed char k;
    signed char l;
} S_func_800D80A8;
void func_800D80A8(S_func_800D80A8 *s, int x) {
    s->l = 0;
    x = s->l;
    s->e = s->k = -1;
    s->i = x;
    s->j = x;
    s->h = x;
    s->g = x;
    s->f = x;
    s->c = x;
    s->d = x;
    s->b = x;
    s->a = x;
}

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800D80E8.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800D8680.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800D86FC.s")



typedef struct { char pad[0x3B]; u8 unk3B; char pad2[0x2F0-0x3C]; int unk2F0; int unk2F4; char pad3[0x3FC-0x2F8]; int unk3FC; char pad4[0x418-0x400]; int unk418; } S_func_800D894C;
void func_800D894C(S_func_800D894C *a0) {
    if (a0->unk3B == 7 || a0->unk3B == 8) {
        a0->unk2F0 |= 0x80000;
        a0->unk2F4 |= 0x80000;
        a0->unk418 = 0x28 - (a0->unk3FC << 1);
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800D899C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800D8A0C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800D8AB0.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800D8B28.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800D8BB4.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800D8C18.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800D999C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800DA21C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800DA290.s")

void func_800DA304(int *a0) {
    int v = *a0;
    if (v != 0 && v != -1) {
        *a0 = v - 1;
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800DA328.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800DA53C.s")

typedef struct { char pad[4]; short f; char pad2[0x1F]; unsigned char unk25; char pad3[0x2C2]; unsigned char unk2E8; unsigned char unk2E9; } S_func_800DA798;
extern S_func_800DA798 *D_8020AD64;
void func_800DA798(int arg0, int arg1) {
    D_8020AD64->unk2E8 = arg0;
    D_8020AD64->unk2E9 = arg1;
}

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800DA7B4.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800DA9F4.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800DAC34.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800DACC0.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800DADF4.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800DAEC4.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800DAFB8.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800DB2D8.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800DB350.s")

typedef struct { char pad0[0x1A4]; unsigned char unk1A4; char pad1[0x45B]; unsigned char unk600; } S_func_800DB4E4;
extern S_func_800DB4E4 D_8020B780;
void func_800DB4E4(void) { D_8020B780.unk1A4 = D_8020B780.unk600 = 1; }

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800DB4FC.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800DB5B0.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800DB614.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800DB698.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800DB80C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800DB9F8.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800DBC28.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800DBFE4.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800DC068.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800DC16C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800DC1D0.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800DC350.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800DC480.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800DC524.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800DD56C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800DD60C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800DD878.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800DDE38.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800DE474.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800DE5E0.s")



typedef struct { char pad[0x29C]; u8 unk29C[32]; } S_func_800DE630;
extern S_func_800DE630 *D_8020AD60;
void func_800DE630(void) {
    int i;
    for (i = 0; i < 32; i++) {
        D_8020AD60->unk29C[i] = 0xFF;
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800DE684.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800DEC04.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800DED20.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800DED84.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800DEDE8.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800DEEFC.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800DEFF4.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800DF0FC.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800DF26C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800DF2C0.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800DF4B0.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800DF81C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800DFB4C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800DFBE8.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800E0354.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800E043C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800E04EC.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800E06B8.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800E0E28.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800E11A4.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800E14C4.s")

void func_800E1628(void) {
}

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800E1630.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800E1D0C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800E1EE4.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800E1FA0.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800E246C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800E2578.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800E2930.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800E2BE4.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800E2FF0.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800E3234.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800E339C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800E3CDC.s")

typedef struct { char pad[0x25]; unsigned char unk25; } S_func_800E3F4C;
extern S_func_800E3F4C *D_8020AD64_func_800E3F4C;
void func_800E3F4C(void) {
    D_8020AD64_func_800E3F4C->unk25 |= 0x20;
}

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800E3F64.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800E3FC0.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800E4380.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800E4808.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800E4D90.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800E4E7C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800E500C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800E5074.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800E52AC.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800E5674.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800E66E0.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800E6804.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800E68D4.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800E696C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800E6CDC.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800E6D84.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800E6E08.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800E6E64.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800E6EC4.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800E78B4.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800E7B64.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800E7FA0.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800E8080.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800E8248.s")

extern void func_800FCFC4_func_800E838C(void);
void func_800E838C(void) {
    func_800FCFC4_func_800E838C();
}

void func_800E83AC(void) {}

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800E83B4.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800E85CC.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800E86EC.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800E8744.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800E8994.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800E903C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800E933C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800E984C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800E9D74.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800E9ED0.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800EA010.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800EA084.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800EA224.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800EA34C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800EA444.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800EA528.s")

void func_800EA614(void) {
}

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800EA61C.s")

typedef struct { char pad[4]; short unk4; char pad2[0x29-6]; unsigned char unk29; } A_func_800EABD4;
typedef struct { char pad[0x188]; short unk188; } B_func_800EABD4;
extern A_func_800EABD4 *D_8020AD64_func_800EABD4;
extern B_func_800EABD4 *D_8020AD5C;
void func_800EABD4(void) {
    D_8020AD64_func_800EABD4->unk29 &= 0x7F;
    D_8020AD5C->unk188 = D_8020AD64_func_800EABD4->unk4 | 0x8000;
}

void func_800EAC08(void) {
}

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800EAC10.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800EACC0.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800EAD8C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800EAEF8.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800EB9F8.s")

typedef struct { char pad[0x18C]; int a; int b; } S_func_800EBB54;
extern S_func_800EBB54 *D_8020AD5C_func_800EBB54;
extern int D_8020AD64_func_800EBB54;
void func_800EACC0_func_800EBB54();
void func_800EBB54(void) {
    if (D_8020AD5C_func_800EBB54->b + 1 == D_8020AD5C_func_800EBB54->a) {
        func_800EACC0_func_800EBB54(D_8020AD64_func_800EBB54, 0x40000000, 0x1E, 0xD2);
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800EBB9C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800EBBFC.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800EBC94.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800EBDF4.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800EBE64.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800EBEC0.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800EC148.s")


struct S_func_800EC620 { char pad[4]; s16 f; };
extern struct S_func_800EC620 *D_8020AD64_func_800EC620;
void func_800EC620(int a) { D_8020AD64_func_800EC620->f = a; }

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800EC630.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800ED06C.s")

int func_800ED7B4(int a) { return a; }

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800ED7BC.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800ED978.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800EE2BC.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800EE5F4.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800EEC44.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800EED7C.s")

struct S_func_800EEE4C { char pad[4]; short unk4; };
extern struct S_func_800EEE4C *D_8020AD64_func_800EEE4C;
int func_800EEE4C(unsigned short *p) {
    for (; *p != 0xFF; p++) {
        if (D_8020AD64_func_800EEE4C->unk4 == *p) return 1;
    }
    return 0;
}

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800EEE94.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800EF31C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800EFB64.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800EFBB8.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800EFC38.s")

struct S_func_800EFD68 { char pad[0x49]; unsigned char f49; };
extern struct S_func_800EFD68 *D_8020AD64_func_800EFD68;
int func_800ED978(int arg0);
int func_800EFD68(int arg0, unsigned short arg1, int arg2, int arg3) {
    if (func_800ED978(arg1) == 0) {
        return 0;
    }
    D_8020AD64_func_800EFD68->f49 |= 0x20;
    return 1;
}

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800EFDBC.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800EFE44.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800F06C0.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800F0890.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800F0DF0.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800F1178.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800F12B0.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800F13E8.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800F1520.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800F15E4.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800F1868.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800F19B4.s")

typedef struct {
    char pad[0x90];
    short f;
} S_func_800F1B94;
extern S_func_800F1B94 *D_8020AD64_func_800F1B94;
void func_800ED978_func_800F1B94(int);
void func_800F1B94(int a, int b) {
    if (b) {
        func_800ED978_func_800F1B94(30);
    } else {
        func_800ED978_func_800F1B94(29);
    }
    D_8020AD64_func_800F1B94->f = a;
}

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800F1BDC.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800F1DD8.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800F1F90.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800F2390.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800F27F4.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800F286C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800F2990.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800F2AB4.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800F2C78.s")


extern int D_8020AE9C; extern unsigned char D_8020C262,D_8020C264;
void func_800F2D08(void){if(D_8020AE9C){if(D_8020C264<100)D_8020C264++;}else{if(D_8020C262<100)D_8020C262++;}}

extern int D_8020AE9C_func_800F2D5C;
extern unsigned char D_8020C263;
extern unsigned char D_8020C265;
void func_800F2D5C(void) {
    if (D_8020AE9C_func_800F2D5C != 0) {
        if (D_8020C265 < 100) {
            D_8020C265++;
        }
    } else {
        if (D_8020C263 < 100) {
            D_8020C263++;
        }
    }
}

struct S_func_800F2DB0 { char pad[0xE4]; int fE4; int fE8; };
extern signed char D_801301E4[];
int func_80098BAC(signed char arg0);
int func_800F2DB0(struct S_func_800F2DB0 *arg0) {
    int var;
    if (func_80098BAC(D_801301E4[arg0->fE4 * 8 + (arg0->fE8 & 7)]) != 0) {
        var = 0;
    } else {
        var = 1;
    }
    return var;
}
