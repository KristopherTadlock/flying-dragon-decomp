#include "common.h"

struct S_func_800D399C { char pad0[2]; unsigned char b2; char pad1[1]; int f4; char pad2[0x28-8]; unsigned char b28; char pad3[0x36-0x29]; unsigned char b36; char pad4[0x1C8-0x37]; int f1C8; char pad5[0x2F0-0x1CC]; int f2F0; char pad6[4]; int f2F8; char pad7[0x430-0x2FC]; int f430; };
extern struct S_func_800D399C *D_8020AD5C_func_800D399C;
extern struct S_func_800D399C *D_8020AD64_func_800D399C;
extern struct S_func_800D399C *D_8020AD60_func_800D399C;
extern int D_8020FED4_func_800D399C;
extern int func_800CE1A0_func_800D399C(int);
extern void func_800D1ACC_func_800D399C(void);
void func_800D399C(void) {
 if (D_8020AD5C_func_800D399C->f4 == 12 && D_8020AD64_func_800D399C->f2F0 & 0x40000000) {
  if (func_800CE1A0_func_800D399C(0x14)) { D_8020AD64_func_800D399C->b36 = 0x76; goto tail; }
  return;
 } else if (D_8020AD64_func_800D399C->f2F8 & 0x10) {
  if (func_800CE1A0_func_800D399C(0x14)) { D_8020AD64_func_800D399C->b36 = 0x72; goto tail; }
  return;
 } else if (D_8020AD64_func_800D399C->f2F8 & 0x20) {
  if (func_800CE1A0_func_800D399C(0x14)) { D_8020AD64_func_800D399C->b36 = 0x75; goto tail; }
  return;
 } else if (D_8020AD64_func_800D399C->f430 == 3) {
  if (D_8020AD64_func_800D399C->f2F8 & 0x200) {
   if (func_800CE1A0_func_800D399C(0x14)) { D_8020AD64_func_800D399C->b36 = 0x71; goto tail; }
   return;
  } else {
   if (func_800CE1A0_func_800D399C(0x14)) { D_8020AD64_func_800D399C->b36 = 0x70; goto tail; }
   return;
  }
 } else return;
tail:
 D_8020AD64_func_800D399C->b28 |= 0xA0;
 D_8020AD60_func_800D399C->f1C8 = 0;
 D_8020AD60_func_800D399C->b2 = 8;
 if (!D_8020FED4_func_800D399C) D_8020AD60_func_800D399C->b2 = 0x10;
 func_800D1ACC_func_800D399C();
}

typedef struct {
    char pad[0x174];
    int unk174;
} EntryA_func_800D3B24;

typedef struct {
    char pad[0x28];
    unsigned char unk28;
    char pad2[0x36 - 0x29];
    unsigned char unk36;
} EntryB_func_800D3B24;

typedef struct {
    char pad[2];
    unsigned char unk2;
    char pad2[0x1C8 - 3];
    int unk1C8;
} EntryC_func_800D3B24;

extern EntryA_func_800D3B24 *D_8020AD74_func_800D3B24;
extern EntryB_func_800D3B24 *D_8020AD64_func_800D3B24;
extern EntryC_func_800D3B24 *D_8020AD60_func_800D3B24;
extern int D_8020FED4_func_800D3B24;
extern unsigned char D_801304C0_func_800D3B24[];
int func_800CE1A0_func_800D3B24(unsigned char);
void func_800D1ACC_func_800D3B24(EntryC_func_800D3B24 **);

void func_800D3B24(void)
{
    if (func_800CE1A0_func_800D3B24(D_801304C0_func_800D3B24[D_8020AD74_func_800D3B24->unk174]) != 0) {
        D_8020AD64_func_800D3B24->unk36 = 0x4F;
        D_8020AD64_func_800D3B24->unk28 |= 0xA0;
        D_8020AD60_func_800D3B24->unk1C8 = 0;
        D_8020AD60_func_800D3B24->unk2 = 8;
        if (D_8020FED4_func_800D3B24 == 0) {
            D_8020AD60_func_800D3B24->unk2 = 0x10;
        }
        func_800D1ACC_func_800D3B24(&D_8020AD60_func_800D3B24);
    }
}


typedef struct { char pad[0x28]; unsigned char unk28; char pad2[0x36-0x29]; char unk36; } S_func_800D3BC0;
typedef struct { char pad[2]; unsigned char unk2; } T_func_800D3BC0;
extern S_func_800D3BC0 *D_8020AD64_func_800D3BC0;
extern T_func_800D3BC0 *D_8020AD60_func_800D3BC0;
extern int D_8020FED4_func_800D3BC0;
void func_800D1ACC_func_800D3BC0(void);
void func_800D3BC0(int a) {
    D_8020AD64_func_800D3BC0->unk36 = a;
    D_8020AD64_func_800D3BC0->unk28 |= 0x84;
    D_8020AD60_func_800D3BC0->unk2 = 8;
    if (!D_8020FED4_func_800D3BC0) {
        D_8020AD60_func_800D3BC0->unk2 = 0x10;
    }
    func_800D1ACC_func_800D3BC0();
}

#pragma GLOBAL_ASM("asm/nonmatchings/f3E59C/func_800D3C30.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f3E59C/func_800D4268.s")

void func_800D4948_func_800D4868();
extern int D_8012FBC0_func_800D4868[];
extern int D_8012FC40_func_800D4868[];
typedef struct { char pad[0x145]; char unk145; } S64_func_800D4868;
typedef struct { char pad[0xDC]; unsigned char *unkDC; } S68_func_800D4868;
typedef struct { char pad[0x138]; int unk138; int unk13C; } S6C_func_800D4868;
extern S64_func_800D4868 *D_8020AD64_func_800D4868;
extern S68_func_800D4868 *D_8020AD68_func_800D4868;
extern S6C_func_800D4868 *D_8020AD6C_func_800D4868;
extern int D_8020AD74_func_800D4868;
extern int D_8020AD78_func_800D4868;
extern int D_8020FED4_func_800D4868;
void func_800D4868(int arg0) {
    int v;
    if (D_8020AD6C_func_800D4868->unk138 != 0 && (D_8020AD6C_func_800D4868->unk13C == 2 || D_8020AD6C_func_800D4868->unk13C == 4 || D_8020AD6C_func_800D4868->unk13C == 7)) {
        return;
    }
    D_8020AD64_func_800D4868->unk145 = 0;
    if (arg0 < 0x20) {
        if (D_8020FED4_func_800D4868 != 0) {
            v = D_8012FC40_func_800D4868[arg0];
        } else {
            v = D_8012FBC0_func_800D4868[arg0];
        }
    } else {
        v = D_8020AD68_func_800D4868->unkDC[arg0 - 0x20];
    }
    if (v >= 0) {
        func_800D4948_func_800D4868(D_8020AD74_func_800D4868, D_8020AD6C_func_800D4868, D_8020AD78_func_800D4868, v);
        D_8020AD64_func_800D4868->unk145 = v + 1;
    }
}



typedef struct { char pad0[0x26]; u8 unk26; char pad27[0x2D]; s32 unk54; u8 unk58; char pad59[3]; u8 *unk5C; char pad60[0xE5]; u8 unk145; } A_func_800D4948;
typedef struct { char pad0[0x104]; s32 unk104; char pad108[0x30]; u8 *unk138; s32 unk13C; } B_func_800D4948;
typedef struct { char pad0[0x60]; u8 *unk60; u8 *unk64; u8 *unk68; } C_func_800D4948;
void func_800D4948(A_func_800D4948 *arg0, B_func_800D4948 *arg1, C_func_800D4948 *arg2, s32 arg3) {
    u8 *p;
    switch (arg3) {
    case 0:
        p = arg2->unk60;
        arg1->unk138 = p;
        arg0->unk5C = p;
        if (arg0->unk26 & 0x80) {
            *arg2->unk60 = 9;
        } else {
            *arg2->unk60 = 8;
        }
        arg0->unk145 = 1;
        break;
    case 1:
        p = arg2->unk64;
        arg1->unk138 = p;
        arg0->unk5C = p;
        if (arg0->unk26 & 0x80) {
            *arg2->unk64 = 4;
        } else {
            *arg2->unk64 = 3;
        }
        arg0->unk145 = 2;
        break;
    case 2:
        p = arg2->unk68;
        arg1->unk138 = p;
        arg0->unk5C = p;
        if (arg0->unk26 & 0x80) {
            *arg2->unk68 = 0xE;
        } else {
            *arg2->unk68 = 0xF;
        }
        arg0->unk145 = 3;
        break;
    }
    arg0->unk54 = 0x80;
    arg1->unk13C = 3;
    arg0->unk58 = 3;
    arg1->unk104 &= 0xFFFDFFFF;
}

typedef struct { char pad0[0x54]; int unk54; unsigned char unk58; char pad1[3]; int unk5C; char pad2[0xE5]; unsigned char unk145; } A_func_800D4A5C;
typedef struct { char pad[0x138]; int unk138; int unk13C; } B_func_800D4A5C;
void func_800D4A5C(A_func_800D4A5C *arg0, B_func_800D4A5C *arg1) {
    arg0->unk54 = 0;
    arg1->unk13C = 0;
    arg0->unk58 = 0;
    arg1->unk138 = 0;
    arg0->unk5C = 0;
    arg0->unk145 = 0;
}

#pragma GLOBAL_ASM("asm/nonmatchings/f3E59C/func_800D4A78.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f3E59C/func_800D5084.s")

extern int D_8020C0F4_func_800D5224;
extern char *D_8020AD64_func_800D5224;
extern char *D_8020AD5C_func_800D5224;
extern int D_8020FED8_func_800D5224;
extern int D_8020C104_func_800D5224;
extern int D_8020C2E4_func_800D5224;
extern int D_8020C0F0_func_800D5224;
extern int D_8020FED4_func_800D5224;
float func_800CE1E0(float, float);
extern double D_80136080_func_800D5224;
void func_800D59E8_func_800D5224(unsigned char);
void func_800D5224(void) {
    if (D_8020C0F4_func_800D5224 == 0) {
        if (*(short *)(D_8020AD64_func_800D5224 + 0x14) == 0 && *(int *)(D_8020AD5C_func_800D5224 + 0x190) >= 2) {
            if (D_80136080_func_800D5224 < func_800CE1E0(*(float *)(D_8020AD5C_func_800D5224 + 0x28), *(float *)(D_8020AD5C_func_800D5224 + 0x170))
                && *(unsigned short *)(D_8020AD5C_func_800D5224 + 0x124) != 3
                && *(unsigned short *)(D_8020AD5C_func_800D5224 + 0x124) != 4
                && !(D_8020FED8_func_800D5224 == 1 && D_8020C104_func_800D5224 == 0 && D_8020C2E4_func_800D5224 != 0)) {
                D_8020AD64_func_800D5224[0x36] = 0x1F;
                D_8020AD64_func_800D5224[0x28] |= 0x88;
            } else {
                unsigned char temp = D_8020C0F0_func_800D5224 & 1; temp += 0x1D; D_8020C0F0_func_800D5224++;
                if (D_8020FED4_func_800D5224 != 0) { D_8020C0F4_func_800D5224 = 0x1E; } else { D_8020C0F4_func_800D5224 = 0x3C; }
                func_800D59E8_func_800D5224(temp);
            }
        }
    } else {
        D_8020C0F4_func_800D5224--;
    }
}

typedef struct { char pad[0x14]; short unk14; char pad2[0x12]; unsigned char unk28; char pad3[0xD]; unsigned char unk36; } S64_func_800D5378;
typedef struct { char pad[0x28]; float unk28; char pad2[0xF8]; unsigned short unk124; char pad3[0x4A]; float unk170; char pad4[0x1C]; int unk190; } S5C_func_800D5378;
extern S64_func_800D5378 *D_8020AD64_func_800D5378;
extern S5C_func_800D5378 *D_8020AD5C_func_800D5378;
extern int D_8020C0F0_func_800D5378;
extern int D_8020C0F4_func_800D5378;
extern int D_8020C104_func_800D5378;
extern int D_8020C2E4_func_800D5378;
extern int D_8020FED4_func_800D5378;
extern int D_8020FED8_func_800D5378;
extern double D_80136088_func_800D5378;
float func_800CE1E0_func_800D5378(float, float);
void func_800D59E8_func_800D5378(int, int *);
void func_800D5378(void) {
    int a;
    if (D_8020C0F4_func_800D5378 == 0) {
        if (D_8020AD64_func_800D5378->unk14 == 0 && D_8020AD5C_func_800D5378->unk190 >= 2) {
            if (D_80136088_func_800D5378 < (double)func_800CE1E0_func_800D5378(D_8020AD5C_func_800D5378->unk28, D_8020AD5C_func_800D5378->unk170)) {
                if (D_8020AD5C_func_800D5378->unk124 != 3 && D_8020AD5C_func_800D5378->unk124 != 4 && (D_8020FED8_func_800D5378 != 1 || D_8020C104_func_800D5378 != 0 || D_8020C2E4_func_800D5378 == 0)) {
                    D_8020AD64_func_800D5378->unk36 = 0x1F;
                    D_8020AD64_func_800D5378->unk28 |= 0x88;
                    return;
                }
            }
            a = (D_8020C0F0_func_800D5378 & 1) ? 0x16 : 0x1E;
            D_8020C0F0_func_800D5378++;
            D_8020C0F4_func_800D5378 = D_8020FED4_func_800D5378 != 0 ? 0x1E : 0x3C;
            func_800D59E8_func_800D5378(a, &D_8020C0F0_func_800D5378);
        }
    } else {
        D_8020C0F4_func_800D5378--;
    }
}

float func_800CE1E0_func_800D54D0(float, float);
void func_800D59E8_func_800D54D0(int, int *);
extern double D_80136090_func_800D54D0;
typedef struct { char pad[0x28]; float unk28; char pad2[0xF8]; unsigned short unk124; char pad3[0x4A]; float unk170; char pad4[0x1C]; int unk190; } A_func_800D54D0;
extern A_func_800D54D0 *D_8020AD5C_func_800D54D0;
typedef struct { char pad[0x14]; short unk14; char pad2[0x12]; unsigned char unk28; char pad3[0xD]; unsigned char unk36; } B_func_800D54D0;
extern B_func_800D54D0 *D_8020AD64_func_800D54D0;
extern int D_8020C0F0_func_800D54D0;
extern int D_8020C0F4_func_800D54D0;
extern int D_8020C104_func_800D54D0;
extern int D_8020C2E4_func_800D54D0;
extern int D_8020FED4_func_800D54D0;
extern int D_8020FED8_func_800D54D0;
void func_800D54D0(void) {
    int v;
    if (D_8020C0F4_func_800D54D0 == 0) {
        if (D_8020AD64_func_800D54D0->unk14 == 0 && D_8020AD5C_func_800D54D0->unk190 >= 2) {
            if (D_80136090_func_800D54D0 < (double)func_800CE1E0_func_800D54D0(D_8020AD5C_func_800D54D0->unk28, D_8020AD5C_func_800D54D0->unk170)) {
                if (D_8020AD5C_func_800D54D0->unk124 != 3 && D_8020AD5C_func_800D54D0->unk124 != 4 &&
                    (D_8020FED8_func_800D54D0 != 1 || D_8020C104_func_800D54D0 != 0 || D_8020C2E4_func_800D54D0 == 0)) {
                    D_8020AD64_func_800D54D0->unk36 = 0x1F;
                    D_8020AD64_func_800D54D0->unk28 |= 0x88;
                    return;
                }
            }
            if (D_8020C0F0_func_800D54D0 & 1) {
                v = 0x17;
            } else {
                v = 0x1E;
            }
            D_8020C0F0_func_800D54D0++;
            if (D_8020FED4_func_800D54D0 != 0) {
                D_8020C0F4_func_800D54D0 = 0x1E;
            } else {
                D_8020C0F4_func_800D54D0 = 0x3C;
            }
            func_800D59E8_func_800D54D0(v, &D_8020C0F0_func_800D54D0);
        }
    } else {
        D_8020C0F4_func_800D54D0--;
    }
}

typedef struct { char pad28[0x28]; float f28; char pad124[0x124 - 0x2C]; unsigned short unk124; char pad170[0x170 - 0x126]; float f170; char pad190[0x190 - 0x174]; int unk190; } A_func_800D5628;
typedef struct { char pad14[0x14]; short unk14; char pad28[0x28 - 0x16]; unsigned char unk28; char pad36[0x36 - 0x29]; unsigned char unk36; } B_func_800D5628;
extern A_func_800D5628 *D_8020AD5C_func_800D5628;
extern B_func_800D5628 *D_8020AD64_func_800D5628;
extern double D_80136098_func_800D5628;
extern int D_8020FED8_func_800D5628;
extern int D_8020C104_func_800D5628;
extern int D_8020C2E4_func_800D5628;
extern int D_8020C0F4_func_800D5628;
extern int D_8020FED4_func_800D5628;
extern int D_8020C0C0_func_800D5628;
extern int D_8020C0F0_func_800D5628;
extern unsigned char D_801305B4_func_800D5628[];
extern unsigned char D_801305A0_func_800D5628[];
float func_800CE1E0_func_800D5628(float, float);
void func_800D59E8_func_800D5628(int);
void func_800D5628(void) {
    int x;
    if (func_800CE1E0_func_800D5628(D_8020AD5C_func_800D5628->f28, D_8020AD5C_func_800D5628->f170) > D_80136098_func_800D5628) {
        if (D_8020AD5C_func_800D5628->unk124 != 3 && D_8020AD5C_func_800D5628->unk124 != 4) {
            if (!(D_8020FED8_func_800D5628 == 1 && D_8020C104_func_800D5628 == 0 && D_8020C2E4_func_800D5628 != 0)) {
                D_8020AD64_func_800D5628->unk36 = 0x1F;
                D_8020AD64_func_800D5628->unk28 |= 0x88;
                return;
            }
        }
    }
    if (D_8020AD64_func_800D5628->unk14 == 0x16 && D_8020AD5C_func_800D5628->unk190 >= 2) {
        if (D_8020C0F4_func_800D5628 == 0) {
            if (D_8020FED4_func_800D5628 != 0) {
                x = D_801305B4_func_800D5628[D_8020C0C0_func_800D5628];
            } else {
                x = D_801305A0_func_800D5628[D_8020C0C0_func_800D5628];
            }
            func_800D59E8_func_800D5628(x);
            D_8020C0F0_func_800D5628 = 0;
            if (D_8020FED4_func_800D5628 != 0) {
                D_8020C0F4_func_800D5628 = 0x1E;
            } else {
                D_8020C0F4_func_800D5628 = 0x3C;
            }
            return;
        } else {
            D_8020C0F4_func_800D5628--;
            return;
        }
    }
    D_8020AD64_func_800D5628->unk36 = 0x30;
    D_8020AD64_func_800D5628->unk28 |= 0x88;
}









struct A_func_800D57C4 { char pad34[0x34]; s32 f34; };
struct B_func_800D57C4 { char pad4[4]; s32 f4; char pad28[0x20]; f32 f28; char pad124[0xF8]; u16 f124; char pad170[0x4A]; f32 f170; char pad190[0x1C]; s32 f190; };
struct C_func_800D57C4 { char pad14[0x14]; s16 f14; char pad28[0x12]; u8 f28; char pad36[0xD]; u8 f36; };
extern struct A_func_800D57C4 *D_8020AD68_func_800D57C4;
extern struct B_func_800D57C4 *D_8020AD5C_func_800D57C4;
extern struct C_func_800D57C4 *D_8020AD64_func_800D57C4;
extern s32 D_8020C0C0_func_800D57C4;
extern f64 D_801360A0_func_800D57C4;
extern s32 D_8020FED8_func_800D57C4;
extern s32 D_8020C104_func_800D57C4;
extern s32 D_8020C2E4_func_800D57C4;
extern u8 D_801305C4_func_800D57C4[];
extern s32 D_8020C0F4_func_800D57C4;
extern s32 D_8020C0F0_func_800D57C4;
extern s32 D_8020FED4_func_800D57C4;
f32 func_800CE1E0_func_800D57C4(f32, f32);
void func_800D59E8_func_800D57C4(u8);
void func_800D57C4(void) {
    u8 a1;
    u8 *p;
    p = (u8 *)(D_8020AD68_func_800D57C4->f34 + D_8020C0C0_func_800D57C4);
    a1 = *p;
    if (func_800CE1E0_func_800D57C4(D_8020AD5C_func_800D57C4->f28, D_8020AD5C_func_800D57C4->f170) > D_801360A0_func_800D57C4) {
        if (D_8020AD5C_func_800D57C4->f124 != 3 && D_8020AD5C_func_800D57C4->f124 != 4) {
            if (!(D_8020FED8_func_800D57C4 == 1 && D_8020C104_func_800D57C4 == 0 && D_8020C2E4_func_800D57C4 != 0)) {
                D_8020AD64_func_800D57C4->f36 = 0x1F;
                D_8020AD64_func_800D57C4->f28 |= 0x88;
                return;
            }
        }
    }
    if (a1 == D_801305C4_func_800D57C4[D_8020AD5C_func_800D57C4->f4]) {
        if (D_8020AD64_func_800D57C4->f14 == 0x16 && D_8020AD5C_func_800D57C4->f190 >= 2) {
            if (D_8020C0F4_func_800D57C4 == 0) {
                func_800D59E8_func_800D57C4(a1);
                D_8020C0F0_func_800D57C4 = 0;
                if (D_8020FED4_func_800D57C4 != 0) {
                    D_8020C0F4_func_800D57C4 = 0x1E;
                } else {
                    D_8020C0F4_func_800D57C4 = 0x3C;
                }
            } else {
                D_8020C0F4_func_800D57C4--;
            }
            return;
        }
        D_8020AD64_func_800D57C4->f36 = 0x30;
        D_8020AD64_func_800D57C4->f28 |= 0x88;
        return;
    }
    if (D_8020AD64_func_800D57C4->f14 == 0 || D_8020AD64_func_800D57C4->f14 == 0x16) {
        if (D_8020AD5C_func_800D57C4->f190 >= 2) {
            if (D_8020C0F4_func_800D57C4 == 0) {
                func_800D59E8_func_800D57C4(a1);
                D_8020C0F0_func_800D57C4 = 0;
                if (D_8020FED4_func_800D57C4 != 0) {
                    D_8020C0F4_func_800D57C4 = 0x1E;
                } else {
                    D_8020C0F4_func_800D57C4 = 0x3C;
                }
            } else {
                D_8020C0F4_func_800D57C4--;
            }
            return;
        }
    }
}


struct S_func_800D59E8 { char pad[0x28]; u8 b28; char pad2[0xd]; u8 b36; };
extern struct S_func_800D59E8 *D_8020AD64_func_800D59E8;
extern struct S_func_800D59E8 *D_8020AD60_func_800D59E8;
void func_800D59E8(u8 a) {
    D_8020AD64_func_800D59E8->b36 = a;
    D_8020AD60_func_800D59E8->b28 = D_8020AD64_func_800D59E8->b36;
    D_8020AD64_func_800D59E8->b28 = 0x80;
}

#pragma GLOBAL_ASM("asm/nonmatchings/f3E59C/func_800D5A20.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f3E59C/func_800D5DBC.s")
