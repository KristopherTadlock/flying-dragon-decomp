#include "common.h"

#pragma GLOBAL_ASM("asm/nonmatchings/fF4C4/func_800A48C4.s")









typedef struct {
    f32 x;
    f32 y;
    u8 c[3];
} S_func_800A4CD4;
extern s32 D_8013FB3C_func_800A4CD4;
extern s32 D_8013FA00_func_800A4CD4;
extern s32 D_80122460_func_800A4CD4;
extern s32 D_8013FA24_func_800A4CD4;
extern s32 D_8016B514_func_800A4CD4;
extern s32 D_8013FA0C_func_800A4CD4;
extern s32 D_8013FCD4_func_800A4CD4;
extern s32 D_8013FD14_func_800A4CD4;
extern s32 D_8013F960_func_800A4CD4;
extern s32 D_8013F968_func_800A4CD4;
extern u8 D_8012246C_func_800A4CD4;
extern u8 D_80122470_func_800A4CD4;
extern u8 D_80122474_func_800A4CD4;
extern u8 D_8013F690_func_800A4CD4[];
extern s32 D_8013F694_func_800A4CD4;
extern s32 D_8013F698_func_800A4CD4;
extern s32 D_8013F69C_func_800A4CD4;
extern s32 D_8013F6A0_func_800A4CD4;
extern s32 D_8013F6A4_func_800A4CD4;
extern s32 D_8013F6A8_func_800A4CD4;
extern u8 D_8013F6AC_func_800A4CD4[];
extern s8 D_8013F6B0_func_800A4CD4[];
extern s32 D_8013FB6C_func_800A4CD4;
extern s32 D_8013FB70_func_800A4CD4;
extern s32 D_8013FB74_func_800A4CD4;
extern s32 D_8013FB78_func_800A4CD4;
extern s32 D_8013FB7C_func_800A4CD4;
extern s32 D_8013FB80_func_800A4CD4;
extern s32 D_8013FB84_func_800A4CD4;
extern f32 D_8013F870_func_800A4CD4;
extern f32 D_8013F874_func_800A4CD4;
void func_8009746C_func_800A4CD4();
void func_80097880_func_800A4CD4();
void func_80097A98_func_800A4CD4();
void func_800A4CD4(void) {
    S_func_800A4CD4 s;
    D_8013FB3C_func_800A4CD4 = 0;
    D_8013FA00_func_800A4CD4 = 0;
    D_80122460_func_800A4CD4 = 0;
    D_8013FA24_func_800A4CD4 = 0;
    D_8016B514_func_800A4CD4 = 0;
    D_8013FA0C_func_800A4CD4 = 0;
    D_8013FCD4_func_800A4CD4 = 0;
    D_8013FD14_func_800A4CD4 = 0;
    D_8013F960_func_800A4CD4 = 5;
    D_8013F968_func_800A4CD4 = -0x190;
    D_8012246C_func_800A4CD4 = 0;
    D_80122470_func_800A4CD4 = 0;
    D_80122474_func_800A4CD4 = 0;
    D_8013F690_func_800A4CD4[0] = 0xFF;
    D_8013F690_func_800A4CD4[1] = 0xFF;
    D_8013F690_func_800A4CD4[2] = 0xFF;
    s.x = 0.0f;
    s.y = 0.0f;
    s.c[0] = 0xFF;
    s.c[1] = 0xFF;
    s.c[2] = 0xFF;
    func_8009746C_func_800A4CD4(&s, &D_8013F698_func_800A4CD4, &D_8013F694_func_800A4CD4);
    s.x = 90.0f;
    s.y = 0.0f;
    s.c[0] = 0xFF;
    s.c[1] = 0xFF;
    s.c[2] = 0xFF;
    func_8009746C_func_800A4CD4(&s, &D_8013F6A0_func_800A4CD4, &D_8013F69C_func_800A4CD4);
    s.x = 180.0f;
    s.y = 0.0f;
    s.c[0] = 0xFF;
    s.c[1] = 0xFF;
    s.c[2] = 0xFF;
    func_8009746C_func_800A4CD4(&s, &D_8013F6A8_func_800A4CD4, &D_8013F6A4_func_800A4CD4);
    D_8013F6B0_func_800A4CD4[2] = 0;
    D_8013F6B0_func_800A4CD4[1] = D_8013F6B0_func_800A4CD4[2];
    D_8013F6B0_func_800A4CD4[0] = D_8013F6B0_func_800A4CD4[1];
    D_8013F6AC_func_800A4CD4[2] = 0;
    D_8013F6AC_func_800A4CD4[1] = D_8013F6AC_func_800A4CD4[2];
    D_8013F6AC_func_800A4CD4[0] = D_8013F6AC_func_800A4CD4[1];
    D_8013FB6C_func_800A4CD4 = 0;
    D_8013FB70_func_800A4CD4 = 0x3AC;
    D_8013FB74_func_800A4CD4 = 0x3E8;
    D_8013FB78_func_800A4CD4 = 0;
    D_8013FB7C_func_800A4CD4 = 0;
    D_8013FB80_func_800A4CD4 = 0;
    D_8013FB84_func_800A4CD4 = 0xFF;
    func_80097880_func_800A4CD4();
    D_8013F870_func_800A4CD4 = 20.0f;
    D_8013F874_func_800A4CD4 = 2000.0f;
    func_80097A98_func_800A4CD4();
}

     

extern int D_8012907C_func_800A4EC8[][2];
extern int D_80129F28_func_800A4EC8;
int func_80122324();
int func_800967CC();
void func_800ACBFC();
void func_800A4EC8(int arg0) {
    int x;
    int start;
    int size;
    start = D_8012907C_func_800A4EC8[arg0][0];
    size = D_8012907C_func_800A4EC8[arg0][1] - start;
    D_80129F28_func_800A4EC8 = func_80122324(0x14);
    func_800ACBFC(D_80129F28_func_800A4EC8, func_800967CC(start, 0, size), 0, 0, 0, 0, 0, 0, 0x400, 0x400);
}

void func_8009BB2C_func_800A4F5C(int, int, float, float);
void func_800AE8FC_func_800A4F5C();
int func_800967CC_func_800A4F5C(int, int, int);
void func_800ACBFC_func_800A4F5C(char *, int, int, int, int, int, int, int, int, int);
void func_800A50C8_func_800A4F5C();
void func_800A51F8_func_800A4F5C();
extern int D_8012A088_func_800A4F5C;
extern char D_8C80A0[];
extern char D_8CB870[];
extern char D_8016B4A0_func_800A4F5C[];
extern int D_80122420_func_800A4F5C;
extern int D_80122424_func_800A4F5C;
extern int D_8013FA0C_func_800A4F5C;
extern int D_8016B444_func_800A4F5C;
extern void *D_8012905C_func_800A4F5C;
extern int D_8016B4B4_func_800A4F5C;
extern int D_802082A4_func_800A4F5C;
void func_800A4F5C(void) {
    int n;
    if (D_8012A088_func_800A4F5C != 0) {
        func_8009BB2C_func_800A4F5C(0, 1, 1.0f, 1.0f);
    } else {
        func_8009BB2C_func_800A4F5C(0, 3, 1.0f, 1.0f);
    }
    func_800AE8FC_func_800A4F5C();
    n = func_800967CC_func_800A4F5C((int)D_8C80A0, 0, D_8CB870 - D_8C80A0);
    func_800ACBFC_func_800A4F5C(D_8016B4A0_func_800A4F5C, n, 0, 0, D_80122420_func_800A4F5C, D_80122424_func_800A4F5C, 0, 0, 0x400, 0x400);
    if (!(D_8013FA0C_func_800A4F5C & 1)) {
        func_800ACBFC_func_800A4F5C(D_8016B4A0_func_800A4F5C, n + 0x18, 0, 0, D_80122420_func_800A4F5C, D_80122424_func_800A4F5C, 0, 0, 0x400, 0x400);
    }
    func_800A50C8_func_800A4F5C(D_8016B444_func_800A4F5C);
    D_8012905C_func_800A4F5C = func_800A51F8_func_800A4F5C;
    D_8016B4B4_func_800A4F5C = 0xFF;
    D_802082A4_func_800A4F5C = 1;
}

extern int D_80129114_func_800A50C8[];
extern int D_80129164_func_800A50C8[];
extern int D_801291B0_func_800A50C8[];
extern char D_80208290_func_800A50C8[];
void func_800C1F70_func_800A50C8();
void func_800A516C_func_800A50C8();
void func_800A50C8(int arg0) {
    arg0 = D_80129114_func_800A50C8[arg0];
    func_800C1F70_func_800A50C8(D_80208290_func_800A50C8, 0x16, 3, D_80129164_func_800A50C8[arg0], 0, 8, 0);
    func_800C1F70_func_800A50C8(D_80208290_func_800A50C8, 5, 0x13, D_801291B0_func_800A50C8[arg0], 0, 8, 0);
    func_800A516C_func_800A50C8(arg0);
}

extern short D_80208330_func_800A516C;
extern short D_80208332_func_800A516C;
extern short D_80208334_func_800A516C;
extern short D_80208336_func_800A516C;
extern short D_80208338_func_800A516C;
extern short D_8020833A_func_800A516C;
extern short D_8020833C_func_800A516C;
extern short D_8020833E_func_800A516C;
extern short D_80208340_func_800A516C;
extern short D_80208342_func_800A516C;
void func_800A4EC8_func_800A516C();
void func_800A516C(int arg0) {
    D_80208330_func_800A516C = 0x20;
    D_80208332_func_800A516C = 0x10;
    D_80208334_func_800A516C = 0x80;
    D_80208336_func_800A516C = 0x80;
    D_80208338_func_800A516C = 0;
    D_8020833A_func_800A516C = 0;
    D_8020833E_func_800A516C = 0;
    D_8020833C_func_800A516C = D_8020833E_func_800A516C;
    D_80208342_func_800A516C = 0x400;
    D_80208340_func_800A516C = D_80208342_func_800A516C;
    func_800A4EC8_func_800A516C(arg0, &D_80208342_func_800A516C);
}

       
extern u16 D_8016B430_func_800A51F8;
extern s32 D_8016B4B4_func_800A51F8;
extern s32 D_80129F28_func_800A51F8;
extern s32 D_8012905C_func_800A51F8;
extern s32 D_802082A4_func_800A51F8;
extern s32 D_8012A088_func_800A51F8;
extern void func_8009BB2C_func_800A51F8(s32, s32, f32, f32);
void func_800A51F8(void) {
    if (D_8016B430_func_800A51F8 >= 0x96) {
        if (D_8016B4B4_func_800A51F8 >= 9) {
            D_8016B4B4_func_800A51F8 -= 8;
        } else {
            D_80129F28_func_800A51F8 = 0;
            D_8012905C_func_800A51F8 = 0;
            D_802082A4_func_800A51F8 = D_8016B4B4_func_800A51F8 = 0;
            if (D_8012A088_func_800A51F8 != 0) {
                func_8009BB2C_func_800A51F8(0, 1, 1.0f, 1.0f);
            } else {
                func_8009BB2C_func_800A51F8(0, 2, 1.0f, 1.0f);
            }
        }
    }
}

       
typedef struct { s32 unk0; char pad[0x2D4]; } S_func_800A52B0;
typedef struct { f32 unk0; f32 unk4; f32 unk8; f32 unkC; f32 unk10; f32 unk14; } F_func_800A52B0;
extern s32 D_8016B464_func_800A52B0;
extern s32 D_8012A088_func_800A52B0;
extern s32 D_8012A08C_func_800A52B0;
extern s32 D_8016B474_func_800A52B0;
extern F_func_800A52B0 *D_8016B47C_func_800A52B0;
extern F_func_800A52B0 D_8013F790_func_800A52B0;
extern S_func_800A52B0 *D_801224C0_func_800A52B0;
extern s32 D_801224C4_func_800A52B0;
extern void (*D_8012905C_func_800A52B0)(void);
void func_80103450_func_800A52B0(s32, s32);
F_func_800A52B0 *func_80120B60(s32);
void func_80097A98_func_800A52B0(F_func_800A52B0 *, F_func_800A52B0 **);
void func_800A4178_func_800A52B0(S_func_800A52B0 *, s32);
void func_800A4258_func_800A52B0(S_func_800A52B0 *, s32);
void func_800A4338_func_800A52B0(S_func_800A52B0 *, s32);
void func_800B1184_func_800A52B0(S_func_800A52B0 *);
void func_800B1004_func_800A52B0(S_func_800A52B0 *);
void func_800B0E40_func_800A52B0(S_func_800A52B0 *);
void func_800B035C_func_800A52B0(S_func_800A52B0 *);
void func_800B03E4_func_800A52B0(S_func_800A52B0 *);
void func_800C7D1C_func_800A52B0(void);
void func_800A4440_func_800A52B0(void);
void func_800A48C4_func_800A52B0(void);
void func_800A52B0(void) {
    S_func_800A52B0 *p;
    s32 i;
    if (D_8016B464_func_800A52B0 == 0) {
        func_80103450_func_800A52B0(0, 0xF);
    }
    if (D_8012A088_func_800A52B0 != 0) {
        D_8012A08C_func_800A52B0 += 1;
        if (D_8012A08C_func_800A52B0 >= 2) {
            D_8012A08C_func_800A52B0 = 0;
        }
    }
    if (D_8012A08C_func_800A52B0 == 0) {
        D_8016B47C_func_800A52B0 = func_80120B60(D_8016B474_func_800A52B0);
        D_8013F790_func_800A52B0.unk0 = D_8016B47C_func_800A52B0->unk0;
        D_8013F790_func_800A52B0.unk4 = D_8016B47C_func_800A52B0->unk4;
        D_8013F790_func_800A52B0.unk8 = D_8016B47C_func_800A52B0->unk8;
        D_8013F790_func_800A52B0.unkC = D_8016B47C_func_800A52B0->unkC;
        D_8013F790_func_800A52B0.unk10 = D_8016B47C_func_800A52B0->unk10;
        D_8013F790_func_800A52B0.unk14 = D_8016B47C_func_800A52B0->unk14;
        func_80097A98_func_800A52B0(&D_8013F790_func_800A52B0, &D_8016B47C_func_800A52B0);
    }
    p = D_801224C0_func_800A52B0;
    for (i = 0; i < D_801224C4_func_800A52B0; i++) {
        if (p->unk0 != -1) {
            func_800A4178_func_800A52B0(p, i);
            func_800A4258_func_800A52B0(p, i);
            func_800A4338_func_800A52B0(p, i);
            func_800B1184_func_800A52B0(p);
            func_800B1004_func_800A52B0(p);
            func_800B0E40_func_800A52B0(p);
            func_800B035C_func_800A52B0(p);
            func_800B03E4_func_800A52B0(p);
        }
        p++;
    }
    func_800C7D1C_func_800A52B0();
    func_800A4440_func_800A52B0();
    func_800A48C4_func_800A52B0();
    if (D_8012905C_func_800A52B0 != 0) {
        D_8012905C_func_800A52B0();
    }
    if (D_8016B464_func_800A52B0 == 0) {
        func_80103450_func_800A52B0(0, 5);
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/fF4C4/func_800A5460.s")

void func_800A52B0_func_800A561C(void);
int func_800A5460(void);
extern int D_8016B454_func_800A561C;
extern int D_8016B458_func_800A561C;
void func_800A561C(void) {
    while (1) {
        if (D_8016B454_func_800A561C < 0) {
            if (D_8016B458_func_800A561C & 2) {
                func_800A52B0_func_800A561C();
            }
            return;
        }
        if (D_8016B454_func_800A561C != 0) {
            D_8016B454_func_800A561C--;
        }
        if (D_8016B454_func_800A561C != 0) {
            func_800A52B0_func_800A561C();
            return;
        }
        if (func_800A5460() == 0) {
            D_8016B454_func_800A561C = -1;
        }
    }
}

void func_800A4044();
void func_800A56BC(int arg0) { if (arg0 == 0) { arg0 = 0x11; } func_800A4044(arg0); }

#pragma GLOBAL_ASM("asm/nonmatchings/fF4C4/func_800A56E4.s")
