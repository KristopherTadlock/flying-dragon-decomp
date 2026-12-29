#include "types.h"
#include "structs.h"
#include "globals.h"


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









struct B_func_800CFE04 { char pad0[0x28]; f32 unk28; char pad2C[0xF8]; u16 unk124; char pad126[0x4A]; f32 unk170; };
struct C_func_800CFE04 { char pad0[0x188]; s32 unk188; char pad18C[0x18]; s32 unk1A4; char pad1A8[0x24]; s32 unk1CC; };
struct A_func_800CFE04 { char pad0[0x28]; u8 unk28; char pad29[0xD]; u8 unk36; };
struct G_func_800CFE04 { char pad0[0x54]; s32 unk54; s32 unk58; };
extern struct B_func_800CFE04 *D_8020AD5C_func_800CFE04;
extern struct C_func_800CFE04 *D_8020AD60_func_800CFE04;
extern struct A_func_800CFE04 *D_8020AD64_func_800CFE04;
extern struct G_func_800CFE04 D_8020FE80_func_800CFE04;
extern s32 D_8020C080_func_800CFE04;
extern s32 D_8020C104_func_800CFE04;
extern s32 D_8020C2E4_func_800CFE04;
extern f64 D_80135E30_func_800CFE04;
f32 func_800CE1E0_func_800CFE04(f32, f32);
void func_800CE624_func_800CFE04();
void func_800D1CFC_func_800CFE04();
void func_800D1D1C_func_800CFE04();
void func_800DE5E0_func_800CFE04();
void func_800DED20_func_800CFE04();
void func_800CFE04(s32 arg0) {
    if (func_800CE1E0_func_800CFE04(D_8020AD5C_func_800CFE04->unk28, D_8020AD5C_func_800CFE04->unk170) > D_80135E30_func_800CFE04
        && (D_8020FE80_func_800CFE04.unk58 != 1 || D_8020C104_func_800CFE04 != 0 || D_8020C080_func_800CFE04 >= 2 || D_8020FE80_func_800CFE04.unk54 != 0)) {
        if (D_8020AD5C_func_800CFE04->unk124 != 3 && D_8020AD5C_func_800CFE04->unk124 != 4
            && (D_8020FE80_func_800CFE04.unk58 != 1 || D_8020C104_func_800CFE04 != 0 || D_8020C2E4_func_800CFE04 == 0)) {
            D_8020AD64_func_800CFE04->unk36 = 0x1F;
            D_8020AD60_func_800CFE04->unk1A4 = D_8020AD64_func_800CFE04->unk36;
            func_800CE624_func_800CFE04();
            if (D_8020AD60_func_800CFE04->unk188 != 9) {
                D_8020AD60_func_800CFE04->unk188 = 1;
            }
            func_800D1CFC_func_800CFE04();
            func_800DE5E0_func_800CFE04();
            func_800DED20_func_800CFE04();
            return;
        }
    }
    if (D_8020FE80_func_800CFE04.unk58 != 1 || D_8020C104_func_800CFE04 != 0 || D_8020C080_func_800CFE04 >= 2) {
        D_8020AD60_func_800CFE04->unk1CC = 1;
        func_800D1D1C_func_800CFE04();
        D_8020AD60_func_800CFE04->unk1CC = 0;
        if ((D_8020AD64_func_800CFE04->unk28 & 0x80) && D_8020AD60_func_800CFE04->unk1A4 != D_8020AD64_func_800CFE04->unk36) {
            D_8020AD60_func_800CFE04->unk1A4 = D_8020AD64_func_800CFE04->unk36;
            func_800CE624_func_800CFE04();
            if (D_8020AD60_func_800CFE04->unk188 != 9) {
                D_8020AD60_func_800CFE04->unk188 = 1;
            }
            return;
        }
    }
    if (D_8020AD60_func_800CFE04->unk188 != 9) {
        D_8020AD60_func_800CFE04->unk188 = 1;
    }
}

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

/* Converted wave174 w1 tranche 4: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */

void func_800D055C_func_800D0508(void);
void func_800D07A0_func_800D0508(void);
void func_800D0508(void) {
    if ((D_8020C050 == 0) && !(D_8020AD64->unk35 & 0xC)) {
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
