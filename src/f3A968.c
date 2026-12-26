#include "common.h"


typedef struct { char pad[0x28]; float f28; char pad2[0x144]; float f170; } A_func_800CFD68;
typedef struct { char pad[0x1A8]; short f1A8; short f1AA; } B_func_800CFD68;
typedef struct { char pad[0x26]; unsigned char f26; } C_func_800CFD68;
extern A_func_800CFD68 *D_8020AD5C_func_800CFD68;
extern B_func_800CFD68 *D_8020AD60_func_800CFD68;
extern C_func_800CFD68 *D_8020AD64_func_800CFD68;
extern double D_80135E28_func_800CFD68;
float func_800CE1E0(float, float);
void func_800CFD68(int a0) {
    if (a0 & 0xC0) {
        if (D_80135E28_func_800CFD68 < func_800CE1E0(D_8020AD5C_func_800CFD68->f28, D_8020AD5C_func_800CFD68->f170)) {
            a0 = (a0 & 0xFF3F) | 0x40;
            D_8020AD60_func_800CFD68->f1A8 = 0;
        }
    }
    if (!(D_8020AD64_func_800CFD68->f26 & 0x80)) {
        if (a0 & 0xC0) {
            a0 ^= 0xC0;
        }
    }
    D_8020AD60_func_800CFD68->f1AA = a0;
}

#pragma GLOBAL_ASM("asm/nonmatchings/f3A968/func_800CFE04.s")

typedef struct { char pad[0x126]; unsigned short unk126; } A_func_800D0018_func_800D0018;
typedef struct { char pad[0x36]; unsigned char unk36; } B_func_800D0018_func_800D0018;
typedef struct { char pad[0x188]; int unk188; char pad2[0x18]; int unk1A4; } C_func_800D0018_func_800D0018;
extern A_func_800D0018_func_800D0018 *D_8020AD6C_func_800D0018;
extern B_func_800D0018_func_800D0018 *D_8020AD64_func_800D0018[];
extern C_func_800D0018_func_800D0018 *D_8020AD60_func_800D0018;
extern int D_8020C08C_func_800D0018;
void func_800CE624_func_800D0018(void);
void func_800D1CFC_func_800D0018(void);
void func_800D0018(void) {
    if (D_8020AD6C_func_800D0018->unk126 == 3 || D_8020AD6C_func_800D0018->unk126 == 0xB) {
        if (D_8020C08C_func_800D0018 == 1) {
            D_8020AD64_func_800D0018[0]->unk36 = 0x3D;
            D_8020AD60_func_800D0018->unk1A4 = D_8020AD64_func_800D0018[0]->unk36;
        } else {
            D_8020AD64_func_800D0018[0]->unk36 = 2;
            D_8020AD60_func_800D0018->unk1A4 = D_8020AD64_func_800D0018[0]->unk36;
        }
    } else {
        if (D_8020C08C_func_800D0018 == 1) {
            D_8020AD64_func_800D0018[0]->unk36 = 0x3B;
            D_8020AD60_func_800D0018->unk1A4 = D_8020AD64_func_800D0018[0]->unk36;
        } else {
            D_8020AD64_func_800D0018[0]->unk36 = 0;
            D_8020AD60_func_800D0018->unk1A4 = D_8020AD64_func_800D0018[0]->unk36;
        }
    }
    func_800CE624_func_800D0018();
    D_8020AD60_func_800D0018->unk188 = 1;
    func_800D1CFC_func_800D0018();
}

#pragma GLOBAL_ASM("asm/nonmatchings/f3A968/func_800D0130.s")

int func_800D0508_func_800D04A8();
void func_800D04A8(void) {
    func_800D0508_func_800D04A8();
}

extern int func_800D0508_func_800D04C8(int);
int func_800D04C8(int arg0) {
    return func_800D0508_func_800D04C8(arg0);
}

int func_800D0508_func_800D04E8();
int func_800D04E8(int a) { return func_800D0508_func_800D04E8(a); }

struct S_func_800D0508 { char pad[0x35]; unsigned char f35; };
extern struct S_func_800D0508 *D_8020AD64_func_800D0508;
extern int D_8020C050_func_800D0508;
void func_800D055C_func_800D0508(void);
void func_800D07A0_func_800D0508(void);
void func_800D0508(void) {
    if ((D_8020C050_func_800D0508 == 0) && !(D_8020AD64_func_800D0508->f35 & 0xC)) {
        func_800D055C_func_800D0508();
        return;
    }
    func_800D07A0_func_800D0508();
}

#pragma GLOBAL_ASM("asm/nonmatchings/f3A968/func_800D055C.s")


typedef struct { char pad[0x87]; u8 unk87; } S_func_800D07A0;
extern S_func_800D07A0 *D_8020AD60_func_800D07A0;
int func_800D07A0(void) {
    D_8020AD60_func_800D07A0->unk87 = 0;
    return 0;
}

typedef struct { char pad[0x29]; unsigned char unk29; char pad2[6]; short unk30; char pad3[0x16]; short unk48; } S_func_800D07B4;
typedef struct { char pad[4]; int unk4; } T_func_800D07B4;
typedef struct { char pad[0x87]; unsigned char unk87; } U_func_800D07B4;
extern S_func_800D07B4 *D_8020AD64_func_800D07B4;
extern T_func_800D07B4 *D_8020AD5C_func_800D07B4;
extern U_func_800D07B4 *D_8020AD60_func_800D07B4;
int func_800D07A0_func_800D07B4();
void func_800ED978_func_800D07B4();
int func_800D07B4(int arg0) {
    if (D_8020AD64_func_800D07B4->unk29 & 0x80) {
        return func_800D07A0_func_800D07B4();
    }
    if (D_8020AD5C_func_800D07B4->unk4 == 0xD && arg0 == 0x7F && D_8020AD64_func_800D07B4->unk30 < 0x15) {
        return func_800D07A0_func_800D07B4();
    }
    func_800ED978_func_800D07B4();
    D_8020AD64_func_800D07B4->unk48 |= 0x20;
    D_8020AD60_func_800D07B4->unk87 = 0;
    return 1;
}

struct S_func_800D0860 { char pad[0x29]; unsigned char a; char pad2[0x1e]; short b; };
struct T_func_800D0860 { char pad[0x87]; unsigned char a; };
extern struct S_func_800D0860 *D_8020AD64_func_800D0860;
extern struct T_func_800D0860 *D_8020AD60_func_800D0860;
int func_800D07A0_func_800D0860();
void func_800ED978_func_800D0860();
int func_800D0860(int arg0) {
    if (D_8020AD64_func_800D0860->a & 0x80) {
        return func_800D07A0_func_800D0860(arg0, &D_8020AD64_func_800D0860);
    }
    func_800ED978_func_800D0860(arg0, &D_8020AD64_func_800D0860);
    D_8020AD64_func_800D0860->a |= 0x80;
    D_8020AD64_func_800D0860->b |= 0x20;
    D_8020AD60_func_800D0860->a = 0;
    return 1;
}

     

struct S_func_800D08E4 { char pad[0x29]; unsigned char f29; };
struct T_func_800D08E4 { char pad[0x87]; unsigned char f87; };
extern struct S_func_800D08E4 *D_8020AD64_func_800D08E4;
extern struct T_func_800D08E4 *D_8020AD60_func_800D08E4;
int func_800D07A0_func_800D08E4();
void func_800D19CC_func_800D08E4();
int func_800EFC38();
int func_800D08E4(int arg0) {
    unsigned char a;
    unsigned char b;
    unsigned char c;
    unsigned char d;
    if (D_8020AD64_func_800D08E4->f29 & 0x80) {
        return func_800D07A0_func_800D08E4(arg0);
    }
    func_800D19CC_func_800D08E4(arg0, &a, &b, &c, &d);
    if (func_800EFC38(a, b, c, d) == 0) {
        return func_800D07A0_func_800D08E4();
    }
    D_8020AD60_func_800D08E4->f87 = 0;
    return 1;
}

typedef struct { char pad[0x29]; unsigned char a; char pad2[0x48-0x2A]; short b; } S_func_800D0970;
typedef struct { char pad[0x87]; unsigned char a; } T_func_800D0970;
extern S_func_800D0970 *D_8020AD64_func_800D0970;
extern T_func_800D0970 *D_8020AD60_func_800D0970;
int func_800D07A0_func_800D0970(void);
void func_800ED978_func_800D0970(void);
int func_800D0970(void) {
    if (D_8020AD64_func_800D0970->a & 0x80) {
        return func_800D07A0_func_800D0970();
    }
    func_800ED978_func_800D0970();
    D_8020AD64_func_800D0970->b |= 0x20;
    D_8020AD60_func_800D0970->a = 0;
    return 1;
}



struct A_func_800D09DC { u8 f0; char pad[0x29-1]; u8 f29; char pad2[0x30-0x2A]; s16 f30; };
struct B_func_800D09DC { char pad[4]; int f4; char pad2[0x16C-8]; int f16C; };
struct C_func_800D09DC { char pad[0x87]; u8 f87; };
extern struct A_func_800D09DC *D_8020AD64_func_800D09DC;
extern struct B_func_800D09DC *D_8020AD5C_func_800D09DC;
extern struct C_func_800D09DC *D_8020AD60_func_800D09DC;
extern int D_8020FED8_func_800D09DC;
extern int D_8020C104_func_800D09DC;
extern int D_8020C080_func_800D09DC;
int func_800D07A0_func_800D09DC(int, struct A_func_800D09DC *);
void func_800ED978_func_800D09DC(int, struct A_func_800D09DC *);
int func_800D09DC(int a0) {
    struct B_func_800D09DC *b;
    int v1;
    if ((D_8020AD64_func_800D09DC->f29 & 0x80) || D_8020AD64_func_800D09DC->f0 != 0) {
        return func_800D07A0_func_800D09DC(a0, D_8020AD64_func_800D09DC);
    }
    b = D_8020AD5C_func_800D09DC;
    v1 = b->f4;
    if (v1 == 3 && a0 == 0x98 && (D_8020FED8_func_800D09DC != 1 || D_8020C104_func_800D09DC != 0 || D_8020C080_func_800D09DC >= 2) && (unsigned int)b->f16C < 0xC8) {
        return func_800D07A0_func_800D09DC(a0, D_8020AD64_func_800D09DC);
    }
    if (v1 == 0xD && a0 == 0x79 && (D_8020FED8_func_800D09DC != 1 || D_8020C104_func_800D09DC != 0) && (D_8020AD64_func_800D09DC->f30 >= 0xC9 || D_8020AD64_func_800D09DC->f30 < 6)) {
        return func_800D07A0_func_800D09DC(a0, D_8020AD64_func_800D09DC);
    }
    func_800ED978_func_800D09DC(a0, D_8020AD64_func_800D09DC);
    D_8020AD60_func_800D09DC->f87 = 0;
    return 1;
}

struct S_func_800D0B10_func_800D0B10 { char pad[0x36]; char unk36; char pad2[0x119]; int unk150; char pad3[0x2C]; int unk180; };
struct T_func_800D0B10_func_800D0B10 { char pad[4]; short unk4; };
struct U_func_800D0B10_func_800D0B10 { char pad[0x87]; char unk87; };
extern struct S_func_800D0B10_func_800D0B10 *D_8020AD64_func_800D0B10;
extern struct U_func_800D0B10_func_800D0B10 *D_8020AD60_func_800D0B10;
extern struct T_func_800D0B10_func_800D0B10 *D_8020AD74_func_800D0B10;
int func_800D07A0_func_800D0B10();
void func_800ED978_func_800D0B10();
int func_800D0B10(void) {
    short t;
    if (D_8020AD64_func_800D0B10->unk180 == 0) {
        return func_800D07A0_func_800D0B10();
    }
    if (D_8020AD64_func_800D0B10->unk150 != 0) {
        return func_800D07A0_func_800D0B10();
    }
    t = D_8020AD74_func_800D0B10->unk4;
    if (t != 0x43 && t != 0x48) {
        return func_800D07A0_func_800D0B10();
    }
    func_800ED978_func_800D0B10();
    D_8020AD64_func_800D0B10->unk150 = 0x96;
    D_8020AD60_func_800D0B10->unk87 = 0;
    D_8020AD64_func_800D0B10->unk36 = 0;
    return 1;
}

#pragma GLOBAL_ASM("asm/nonmatchings/f3A968/func_800D0BD0.s")

      

struct FE_func_800D0DF0 { char pad[0x54]; s32 f54; s32 f58; };
struct S64_func_800D0DF0 { char pad[0x184]; s32 f184; char pad2[0x1A4-0x188]; u8 f1A4; char pad3[0x2DF-0x1A5]; u8 f2DF; char pad4[0x2F8-0x2E0]; s32 f2F8; };
struct S60_func_800D0DF0 { char pad[0xC]; s16 fC; };
extern struct FE_func_800D0DF0 D_8020FE80_func_800D0DF0[];
extern s32 D_8020C104_func_800D0DF0;
extern struct S64_func_800D0DF0 *D_8020AD64_func_800D0DF0;
extern struct S60_func_800D0DF0 *D_8020AD60_func_800D0DF0;
s32 func_800D07A0_func_800D0DF0();
void func_800D5ED0_func_800D0DF0();
s32 func_800D0DF0(s32 (*arg0)(), s32 arg1) {
    if (D_8020FE80_func_800D0DF0[0].f58 == 1 && D_8020C104_func_800D0DF0 == 0) {
        return arg0(arg1);
    }
    if (D_8020AD64_func_800D0DF0->f184 != 0) {
        if (D_8020FE80_func_800D0DF0[0].f54 != 0) {
            if ((D_8020FE80_func_800D0DF0[0].f58 != 1 || D_8020C104_func_800D0DF0 != 0) && !(D_8020AD64_func_800D0DF0->f2F8 & 1) && D_8020AD64_func_800D0DF0->f1A4 < D_8020AD64_func_800D0DF0->f2DF) {
                return func_800D07A0_func_800D0DF0();
            }
            if (arg0(arg1) == 1) {
                D_8020AD64_func_800D0DF0->f1A4 -= D_8020AD64_func_800D0DF0->f2DF;
                return 1;
            }
            goto shared;
        }
        if (D_8020AD60_func_800D0DF0->fC != 0x190) {
            return func_800D07A0_func_800D0DF0();
        }
        if (arg0(arg1) == 1) {
            func_800D5ED0_func_800D0DF0();
            return 1;
        }
        goto shared;
    }
    return func_800D07A0_func_800D0DF0();
shared:
    return func_800D07A0_func_800D0DF0();
}

#pragma GLOBAL_ASM("asm/nonmatchings/f3A968/func_800D0F3C.s")

typedef struct { char pad[0x29]; unsigned char unk29; char pad2[0x15]; unsigned char unk3F; char pad3[0x47]; unsigned char unk87; char pad4[0x7C]; int unk104; char pad5[0x1E]; unsigned short unk126; } S_func_800D15E0;
extern S_func_800D15E0 *D_8020AD60_func_800D15E0;
extern S_func_800D15E0 *D_8020AD64_func_800D15E0;
extern S_func_800D15E0 *D_8020AD6C_func_800D15E0;
extern int D_8020FED8_func_800D15E0;
extern int D_8020C104_func_800D15E0;
extern int D_8020C080_func_800D15E0;
int func_800D07A0_func_800D15E0(int, S_func_800D15E0 **);
int func_800ED978_func_800D15E0(int, S_func_800D15E0 **);
int func_800D15E0(S_func_800D15E0 *arg0) {
    int v;
    if (D_8020AD64_func_800D15E0->unk29 & 0x80) {
        return func_800D07A0_func_800D15E0(arg0, &D_8020AD64_func_800D15E0);
    }
    if ((D_8020FED8_func_800D15E0 != 1 || D_8020C104_func_800D15E0 != 0 || D_8020C080_func_800D15E0 >= 2) &&
        (D_8020AD6C_func_800D15E0->unk126 == 0 || (!(D_8020AD6C_func_800D15E0->unk104 & 0x04000000) && (D_8020AD6C_func_800D15E0->unk104 & 0x200000)))) {
        return func_800D07A0_func_800D15E0(arg0, &D_8020AD64_func_800D15E0);
    }
    v = func_800ED978_func_800D15E0(arg0, &D_8020AD64_func_800D15E0);
    arg0 = D_8020AD60_func_800D15E0;
    v = arg0->unk87 - 0x10;
    switch (v) {
    case 0:
        D_8020AD64_func_800D15E0->unk3F |= 4;
        break;
    case 1:
        D_8020AD64_func_800D15E0->unk3F |= 5;
        break;
    case 2:
        D_8020AD64_func_800D15E0->unk3F |= 6;
        break;
    }
    arg0 = D_8020AD60_func_800D15E0;
    arg0->unk87 = 0;
    return 1;
}

       
typedef struct { char pad[4]; s16 unk4; char pad2[0x14 - 6]; s16 unk14; char pad3[0x29 - 0x16]; u8 unk29; char pad4[0x3F - 0x2A]; u8 unk3F; } A_func_800D1730;
typedef struct { char pad[0x87]; u8 unk87; } B_func_800D1730;
typedef struct { char pad[0xE4]; u8 *unkE4; } C_func_800D1730;
extern A_func_800D1730 *D_8020AD64_func_800D1730;
extern B_func_800D1730 *D_8020AD60_func_800D1730;
extern C_func_800D1730 *D_8020AD68_func_800D1730;
extern s32 D_8020FED4_func_800D1730;
s32 func_800D07A0_func_800D1730(s32, s32, A_func_800D1730 **);
void func_800ED978_func_800D1730(s32);
s32 func_800D1730(s32 arg0, s32 arg1) {
    u8 *p;
    if (D_8020FED4_func_800D1730 != 0) {
        if ((D_8020AD64_func_800D1730->unk29 & 0x80) || D_8020AD64_func_800D1730->unk14 != 0) {
            return func_800D07A0_func_800D1730(arg0, arg1, &D_8020AD64_func_800D1730);
        }
    } else if ((D_8020AD64_func_800D1730->unk29 & 0x80) || (D_8020AD64_func_800D1730->unk14 != 0x17 && D_8020AD64_func_800D1730->unk14 != 0x10 && D_8020AD64_func_800D1730->unk14 != 0x12)) {
        return func_800D07A0_func_800D1730(arg0, arg1, &D_8020AD64_func_800D1730);
    }
    func_800ED978_func_800D1730(arg0);
    p = D_8020AD68_func_800D1730->unkE4;
    if (D_8020AD64_func_800D1730->unk4 == p[0]) {
        D_8020AD64_func_800D1730->unk3F |= 4;
    }
    if (D_8020AD64_func_800D1730->unk4 == p[1]) {
        D_8020AD64_func_800D1730->unk3F |= 5;
    }
    if (D_8020AD64_func_800D1730->unk4 == p[2]) {
        D_8020AD64_func_800D1730->unk3F |= 6;
    }
    if (D_8020AD64_func_800D1730->unk4 == p[3]) {
        D_8020AD64_func_800D1730->unk3F |= 7;
    }
    D_8020AD60_func_800D1730->unk87 = 0;
    return 1;
}

typedef struct { char pad[0x29]; unsigned char unk29; char pad2[0x1F]; unsigned char unk49; } A_func_800D1890;
typedef struct { char pad[4]; int unk4; } B_func_800D1890;
typedef struct { char pad[0x87]; unsigned char unk87; } C_func_800D1890;
extern A_func_800D1890 *D_8020AD64_func_800D1890;
extern B_func_800D1890 *D_8020AD5C_func_800D1890;
extern C_func_800D1890 *D_8020AD60_func_800D1890;
extern int D_8020FED4_func_800D1890;
int func_800D07A0_func_800D1890();
void func_800ED978_func_800D1890();
void func_800E8744_func_800D1890();
int func_800D1890(int a0) {
    int v;
    int x;
    if (D_8020AD64_func_800D1890->unk29 & 0x80) {
        return func_800D07A0_func_800D1890();
    }
    switch (a0) {
    case 0:
        v = D_8020FED4_func_800D1890 != 0 ? 0x6F : 0x72;
        x = D_8020AD5C_func_800D1890->unk4;
        if (x == 0x12) {
            v = 0x70;
        }
        if (x == 0x13) {
            v = 0x7D;
        }
        break;
    case 1:
    case 2:
        v = D_8020FED4_func_800D1890 != 0 ? 0x70 : 0x74;
        x = D_8020AD5C_func_800D1890->unk4;
        if (x == 0x12) {
            v = 0x6F;
        }
        if (x == 0x13) {
            v = 0x7E;
        }
        break;
    default:
        return func_800D07A0_func_800D1890();
    }
    func_800ED978_func_800D1890(v);
    func_800E8744_func_800D1890();
    D_8020AD64_func_800D1890->unk49 |= 0x10;
    D_8020AD60_func_800D1890->unk87 = 0;
    return 1;
}

#pragma GLOBAL_ASM("asm/nonmatchings/f3A968/func_800D19CC.s")


typedef struct { char pad[4]; int f4; } A_func_800D1A1C;
typedef struct { char pad[0x2F8]; int f2F8; } B_func_800D1A1C;
extern A_func_800D1A1C *D_8020AD5C_func_800D1A1C;
extern B_func_800D1A1C *D_8020AD64_func_800D1A1C;
void func_800D07B4_func_800D1A1C(void);
void func_800D07A0_func_800D1A1C(void);
void func_800D1A1C(void) {
    if (D_8020AD5C_func_800D1A1C->f4 == 13) {
        if (D_8020AD64_func_800D1A1C->f2F8 & 0x10) {
            func_800D07B4_func_800D1A1C();
        } else {
            func_800D07A0_func_800D1A1C();
        }
    } else if (D_8020AD5C_func_800D1A1C->f4 == 14) {
        if (D_8020AD64_func_800D1A1C->f2F8 & 0x20) {
            func_800D07B4_func_800D1A1C();
        } else {
            func_800D07A0_func_800D1A1C();
        }
    } else {
        func_800D07A0_func_800D1A1C();
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/f3A968/func_800D1ACC.s")

typedef struct { char pad[3]; unsigned char unk3; unsigned char unk4; } S_func_800D1CFC;
extern S_func_800D1CFC *D_8020AD60_func_800D1CFC;
void func_800D1CFC(void) {
    D_8020AD60_func_800D1CFC->unk4 = 0;
    D_8020AD60_func_800D1CFC->unk3 = D_8020AD60_func_800D1CFC->unk4;
}

#pragma GLOBAL_ASM("asm/nonmatchings/f3A968/func_800D1D1C.s")

  
struct A_func_800D1F74 { char pad[0xC]; s16 *fC; };
struct B_func_800D1F74 { char pad[0x16C]; s32 f16C; };
struct C_func_800D1F74 { char pad[0x28]; u8 f28; };
extern struct A_func_800D1F74 *D_8020AD68_func_800D1F74;
extern struct B_func_800D1F74 *D_8020AD5C_func_800D1F74;
extern struct C_func_800D1F74 *D_8020AD64_func_800D1F74;
void func_800D1F74(void) {
    s16 *arr; s32 val; u8 i;
    arr = D_8020AD68_func_800D1F74->fC;
    val = D_8020AD5C_func_800D1F74->f16C;
    i = 3;
    do { i--; if (i <= 0) break; if (val < arr[i]) break; } while (1);
    D_8020AD64_func_800D1F74->f28 = i;
}

#pragma GLOBAL_ASM("asm/nonmatchings/f3A968/func_800D1FC8.s")

typedef struct {
    char pad[0x28];
    unsigned char f;
} A_func_800D2064;
typedef struct {
    char pad[0x1C8];
    int f;
} B_func_800D2064;
extern A_func_800D2064 *D_8020AD64_func_800D2064;
extern B_func_800D2064 *D_8020AD60_func_800D2064;
void func_800D2064(void) {
    short x;
    x = D_8020AD64_func_800D2064->f & 3;
    if (x < 2) {
        D_8020AD64_func_800D2064->f = ++x;
        D_8020AD60_func_800D2064->f = 0;
    }
}

  
struct A_func_800D20A0 { char pad[0x28]; u8 f28; };
struct B_func_800D20A0 { char pad[0x1C8]; s32 f1C8; };
extern struct A_func_800D20A0 *D_8020AD64_func_800D20A0;
extern struct B_func_800D20A0 *D_8020AD60_func_800D20A0;
void func_800D20A0(void) {
    s16 t;
    t = D_8020AD64_func_800D20A0->f28 & 3;
    if (t != 0) {
        t--;
        D_8020AD64_func_800D20A0->f28 = t;
        D_8020AD60_func_800D20A0->f1C8 = 0;
    }
}



typedef struct{char pad[0x28];unsigned char f28;char pad2[0xD];unsigned char f36;}A_func_800D20D8;
typedef struct{char pad[2];unsigned char f2;char pad2[0x6D];unsigned char f70;unsigned char f71;}B_func_800D20D8;
extern A_func_800D20D8*D_8020AD64_func_800D20D8;extern B_func_800D20D8*D_8020AD60_func_800D20D8;extern int D_8020FED4_func_800D20D8;void func_800D1ACC();
void func_800D20D8(int a){D_8020AD64_func_800D20D8->f36=a;D_8020AD64_func_800D20D8->f28|=0x88;D_8020AD60_func_800D20D8->f2=8;if(D_8020FED4_func_800D20D8==0)D_8020AD60_func_800D20D8->f2=0x10;D_8020AD60_func_800D20D8->f70=0;D_8020AD60_func_800D20D8->f71=0;func_800D1ACC();}

#pragma GLOBAL_ASM("asm/nonmatchings/f3A968/func_800D2154.s")

typedef struct { char pad[0xA3]; unsigned char unkA3; char pad2[0xE4]; int unk188; } A_func_800D2574;
typedef struct { char pad[0x188]; short unk188; } B_func_800D2574;
typedef struct { char pad[0x4C]; unsigned char unk4C; } C_func_800D2574;
extern A_func_800D2574 *D_8020AD60_func_800D2574;
extern B_func_800D2574 *D_8020AD5C_func_800D2574;
extern C_func_800D2574 *D_8020AD64_func_800D2574;
void func_800D2574(void) {
    if (D_8020AD60_func_800D2574->unkA3 & 0x40) {
        if ((D_8020AD5C_func_800D2574->unk188 & 0x7FFF) == 0) {
            D_8020AD64_func_800D2574->unk4C = 1;
            D_8020AD60_func_800D2574->unk188 = 0;
        }
    }
}

void func_800D26BC_func_800D25C8();
typedef struct { char pad[0x18C]; int unk18C; int unk190; } A_func_800D25C8;
typedef struct { char pad[4]; short unk4; char pad2[0x14-6]; short unk14; char pad3[0x28-0x16]; unsigned char unk28; char pad4[3]; unsigned char unk2C; char pad5[0x4C-0x2D]; unsigned char unk4C; } B_func_800D25C8;
typedef struct { char pad[0x104]; int unk104; char pad2[0x126-0x108]; unsigned short unk126; } C_func_800D25C8;
extern A_func_800D25C8 *D_8020AD5C_func_800D25C8;
extern B_func_800D25C8 *D_8020AD64_func_800D25C8;
extern C_func_800D25C8 *D_8020AD6C_func_800D25C8;
void func_800D25C8(void) {
    unsigned char v0;
    v0 = D_8020AD64_func_800D25C8->unk2C;
    if (v0 == 0 || v0 == 5) {
        D_8020AD64_func_800D25C8->unk28 &= 0x6F;
        return;
    }
    if (((D_8020AD6C_func_800D25C8->unk104 & 0x200000) && !(D_8020AD6C_func_800D25C8->unk104 & 0x4000000)) || (D_8020AD64_func_800D25C8->unk4C != 0 && (D_8020AD64_func_800D25C8->unk4 == 0 || D_8020AD5C_func_800D25C8->unk18C >= D_8020AD5C_func_800D25C8->unk190 + 5 || (D_8020AD64_func_800D25C8->unk14 == 0x1F && D_8020AD5C_func_800D25C8->unk190 >= 10)) && D_8020AD6C_func_800D25C8->unk126 == 0)) {
        func_800D26BC_func_800D25C8(0, D_8020AD6C_func_800D25C8, &D_8020AD64_func_800D25C8);
        if (D_8020AD64_func_800D25C8->unk28 & 0x80) {
            D_8020AD64_func_800D25C8->unk28 |= 0x10;
            D_8020AD64_func_800D25C8->unk4C = 0;
        }
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/f3A968/func_800D26BC.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f3A968/func_800D2A08.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f3A968/func_800D3438.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f3A968/func_800D35CC.s")

typedef struct { char pad[2]; unsigned char unk2; } S1_func_800D36D4;
typedef struct { char pad[4]; short unk4; char pad2[0x28-6]; unsigned char unk28; char pad3[0x36-0x29]; unsigned char unk36; } S2_func_800D36D4;
typedef struct { char pad[0x124]; unsigned short unk124; unsigned short unk126; } S3_func_800D36D4;
typedef struct { char pad[0x174]; int unk174; } S4_func_800D36D4;
extern S1_func_800D36D4 *D_8020AD60_func_800D36D4;
extern S2_func_800D36D4 *D_8020AD64_func_800D36D4;
extern S3_func_800D36D4 *D_8020AD6C_func_800D36D4;
extern S4_func_800D36D4 *D_8020AD74_func_800D36D4;
extern unsigned char D_80130540_func_800D36D4[];
extern int D_8020FED4_func_800D36D4;
int func_800CE1A0(unsigned char);
void func_800D4868_func_800D36D4(unsigned char);
void func_800D1ACC_func_800D36D4(void);
void func_800D36D4(void) {
    if (D_8020AD64_func_800D36D4->unk4 == 5 && D_8020AD6C_func_800D36D4->unk124 == 0) {
        if (D_8020AD6C_func_800D36D4->unk126 != 2 && D_8020AD6C_func_800D36D4->unk126 != 3 && D_8020AD6C_func_800D36D4->unk126 != 0xB && func_800CE1A0(D_80130540_func_800D36D4[D_8020AD74_func_800D36D4->unk174]) != 0) {
            D_8020AD64_func_800D36D4->unk36 = 0x12;
            func_800D4868_func_800D36D4(D_8020AD64_func_800D36D4->unk36);
            D_8020AD64_func_800D36D4->unk28 |= 0xC0;
            D_8020AD60_func_800D36D4->unk2 = 8;
            if (D_8020FED4_func_800D36D4 == 0) {
                D_8020AD60_func_800D36D4->unk2 = 0x10;
            }
            func_800D1ACC_func_800D36D4();
        }
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/f3A968/func_800D37C0.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f3A968/func_800D399C.s")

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

#pragma GLOBAL_ASM("asm/nonmatchings/f3A968/func_800D3C30.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f3A968/func_800D4268.s")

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

#pragma GLOBAL_ASM("asm/nonmatchings/f3A968/func_800D4A78.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f3A968/func_800D5084.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f3A968/func_800D5224.s")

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

#pragma GLOBAL_ASM("asm/nonmatchings/f3A968/func_800D57C4.s")


struct S_func_800D59E8 { char pad[0x28]; u8 b28; char pad2[0xd]; u8 b36; };
extern struct S_func_800D59E8 *D_8020AD64_func_800D59E8;
extern struct S_func_800D59E8 *D_8020AD60_func_800D59E8;
void func_800D59E8(u8 a) {
    D_8020AD64_func_800D59E8->b36 = a;
    D_8020AD60_func_800D59E8->b28 = D_8020AD64_func_800D59E8->b36;
    D_8020AD64_func_800D59E8->b28 = 0x80;
}

#pragma GLOBAL_ASM("asm/nonmatchings/f3A968/func_800D5A20.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f3A968/func_800D5DBC.s")
