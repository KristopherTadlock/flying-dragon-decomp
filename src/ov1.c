#include "common.h"

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_80315DE0.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_80315FD8.s")

       
extern s32 D_8035E790_func_803167F4;
void func_803167F4(void) {
    if (D_8035E790_func_803167F4 != 0) {
        if (D_8035E790_func_803167F4 == 1) { D_8035E790_func_803167F4 -= 1; } else { D_8035E790_func_803167F4 -= 2; }
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_8031682C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_80316884.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_8031696C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_80316DB4.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_80316E7C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_80317278.s")


void func_803174D0(void) {
}

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_803174D8.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_803180F0.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_803182F8.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_80318A6C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_80318F28.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_80318FD4.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_80319220.s")










typedef struct {
    s16 unk0;
    char pad[0xE];
} Item_func_803192F4;

typedef struct {
    s32 unk0;
    s32 unk4;
} Pair_func_803192F4;

extern Item_func_803192F4 D_80352088_func_803192F4[];
extern s32 D_8020FED4_func_803192F4;
extern s32 D_8035EAD0_func_803192F4[];
extern Pair_func_803192F4 D_8035EAB0_func_803192F4[];

s32 func_803192F4(s32 arg0, s32 arg1) {
    s32 v = D_80352088_func_803192F4[arg1].unk0;
    if ((v == 0x14) || (v == 0x11) || (v == 0x13)) {
        if (D_8020FED4_func_803192F4 == 0) {
            if (D_8035EAD0_func_803192F4[arg0] == 0) {
                v = 4;
            }
        } else if (v == 0x11) {
            if (D_8035EAB0_func_803192F4[arg0].unk0 == 0) {
                v = (D_8035EAB0_func_803192F4[arg0].unk4 == 0) ? 0x10 : 0x13;
            }
        } else {
            if (D_8035EAB0_func_803192F4[arg0].unk4 == 0) {
                v = 0x10;
            }
        }
    }
    return v;
}

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_803193B0.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_80319CB8.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_80319E20.s")










extern char D_8020FE80_func_80319F78[];
extern s32 D_8035E888_func_80319F78[][4];
extern void func_8031F530_func_80319F78(s32, s32, s32);

void func_80319F78(void) {
    s32 p;
    s32 j;
    s32 k;
    for (p = 0; p < 2; p++) {
        for (j = 0; j < 4; j++) {
            D_8035E888_func_80319F78[p][j] = 0;
            for (k = 0; k < 100; k++) {
                if (*(u16 *)(D_8020FE80_func_80319F78 + (p * 0x578) + (k * 0xE) + 0x505E) == j + 100) {
                    D_8035E888_func_80319F78[p][j] = 1;
                    k = 100;
                }
            }
        }
    }
    func_8031F530_func_80319F78(0, 0x80, 0);
}

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_8031A020.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_8031A2E4.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_8031A490.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_8031A564.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_8031B15C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_8031B340.s")

       
typedef struct { s32 unk0; s32 unk4; } Ent_func_8031B484;
extern Ent_func_8031B484 D_80352914_func_8031B484[]; extern s32 D_80122420_func_8031B484; extern s32 D_80122424_func_8031B484;
extern s32 func_800967CC_func_8031B484(s32, s32, s32);
extern void func_800ACBFC_func_8031B484(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
s32 func_8031B484(s32 arg0, s32 arg1) {
    s32 v = func_800967CC_func_8031B484(D_80352914_func_8031B484[arg0].unk0, 0, D_80352914_func_8031B484[arg0].unk4 - D_80352914_func_8031B484[arg0].unk0);
    func_800ACBFC_func_8031B484(arg1, v, 0, 0, D_80122420_func_8031B484, D_80122424_func_8031B484, 0, 0, 0x400, 0x400);
    return v;
}

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_8031B510.s")









extern s32 D_80351580_func_8031B6E4[];
extern s32 D_80351584_func_8031B6E4[];
extern s32 D_8035ACE8_func_8031B6E4[];
extern s32 D_8035AD70_func_8031B6E4[];
extern void func_8031B510_func_8031B6E4(s32, s32 *, s32, s32 *);
void func_8031B6E4(s32 arg0, s32 arg1, s32 arg2) {
    arg2 &= 0x80;
    if (arg0 == 0) {
        func_8031B510_func_8031B6E4(arg1, D_80351580_func_8031B6E4, arg2, D_8035ACE8_func_8031B6E4);
    } else {
        func_8031B510_func_8031B6E4(arg1, D_80351584_func_8031B6E4, arg2, D_8035AD70_func_8031B6E4);
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_8031B744.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_8031C08C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_8031C1E0.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_8031C2D8.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_8031C508.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_8031C5F0.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_8031C764.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_8031CC5C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_8031CF40.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_8031D148.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_8031D27C.s")










extern s32 D_8035F478_func_8031D424;
extern char D_80208290_func_8031D424[];
extern u16 D_80352A48_func_8031D424[];
extern void func_800C1F70_func_8031D424(char *, s32, s32, s32, s32, s32, s32);

void func_8031D424(s32 arg0) {
    if (arg0 & 0x100) {
        if (D_8035F478_func_8031D424 == 0) {
            D_8035F478_func_8031D424 = 1;
        }
        D_8035F478_func_8031D424--;
    } else {
        D_8035F478_func_8031D424++;
        if (D_8035F478_func_8031D424 == 5) {
            D_8035F478_func_8031D424 = 4;
        }
    }
    func_800C1F70_func_8031D424(D_80208290_func_8031D424, 0x14, 8, D_80352A48_func_8031D424[D_8035F478_func_8031D424], 0, 0, 0);
}









extern s32 D_8035F548_func_8031D4C4;
extern u16 D_80352A54_func_8031D4C4[];
extern s32 D_80208290_func_8031D4C4[];
extern void func_800C1F70_func_8031D4C4(s32 *, s32, s32, s32, s32, s32, s32);
void func_8031D4C4(s32 arg0) {
    if (arg0 & 0x200) {
        if (D_8035F548_func_8031D4C4 == 0) {
            D_8035F548_func_8031D4C4 = 1;
        }
        D_8035F548_func_8031D4C4--;
    } else {
        D_8035F548_func_8031D4C4++;
        if (D_8035F548_func_8031D4C4 == 3) {
            D_8035F548_func_8031D4C4 = 2;
        }
    }
    func_800C1F70_func_8031D4C4(D_80208290_func_8031D4C4, 0x14, 0xA, D_80352A54_func_8031D4C4[D_8035F548_func_8031D4C4], 0, 0, 0);
}

       

extern void func_800C1F70_func_8031D564(void *, s32, s32, s32, s32, s32, s32);
extern s32 D_8035F574_func_8031D564;
extern s32 D_80208290_func_8031D564;
extern u16 D_80352A5C_func_8031D564[];
void func_8031D564(s32 a0) {
    if (a0 & 0x100) {
        if (D_8035F574_func_8031D564 == 0) {
            D_8035F574_func_8031D564 = 1;
        }
        --D_8035F574_func_8031D564;
    } else {
        if (++D_8035F574_func_8031D564 == 2) {
            D_8035F574_func_8031D564 = 1;
        }
    }
    func_800C1F70_func_8031D564(&D_80208290_func_8031D564, 20, 18, D_80352A5C_func_8031D564[D_8035F574_func_8031D564], 0, 0, 0);
}

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_8031D604.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_8031D6FC.s")


extern s32 D_80208290_func_8031D7F4;
extern u16 D_80352A70_func_8031D7F4[];
extern s32 D_8035F8B0_func_8031D7F4;
void func_800C1F70_func_8031D7F4(s32 *, s32, s32, s32, s32, s32, s32);
void func_8031D7F4(s32 arg0) {
    if (arg0 & 0x200) {
        if (D_8035F8B0_func_8031D7F4 == 0) {
            D_8035F8B0_func_8031D7F4 = 1;
        }
        --D_8035F8B0_func_8031D7F4;
    } else {
        ++D_8035F8B0_func_8031D7F4;
        if (D_8035F8B0_func_8031D7F4 == 4) {
            D_8035F8B0_func_8031D7F4 = 3;
        }
    }
    func_800C1F70_func_8031D7F4(&D_80208290_func_8031D7F4, 0x13, 0xC, D_80352A70_func_8031D7F4[D_8035F8B0_func_8031D7F4], 0, 0, 0);
}

 
extern s32 D_8035F138_func_8031D894; extern u16 D_80352A7C_func_8031D894[]; extern char D_80208290_func_8031D894[];
void func_800C1F70_func_8031D894();
void func_8031D894(s32 arg0)
{
    if (arg0 & 0x200) {
        if (D_8035F138_func_8031D894 == 0) D_8035F138_func_8031D894 = 1;
        D_8035F138_func_8031D894--;
    } else {
        D_8035F138_func_8031D894++;
        if (D_8035F138_func_8031D894 == 2) D_8035F138_func_8031D894 = 1;
    }
    func_800C1F70_func_8031D894(D_80208290_func_8031D894, 0x13, 0xE, D_80352A7C_func_8031D894[D_8035F138_func_8031D894], 0, 0, 0);
}

       
extern s32 D_8035F8B4_func_8031D934; extern u16 D_80352A78_func_8031D934[]; extern s32 D_80208290_func_8031D934[];
extern void func_800C1F70_func_8031D934(s32 *, s32, s32, s32, s32, s32, s32);
void func_8031D934(s32 arg0) {
    if (arg0 & 0x200) {
        if (D_8035F8B4_func_8031D934 == 0) { D_8035F8B4_func_8031D934 = 1; }
        D_8035F8B4_func_8031D934--;
    } else {
        D_8035F8B4_func_8031D934++;
        if (D_8035F8B4_func_8031D934 == 2) { D_8035F8B4_func_8031D934 = 1; }
    }
    func_800C1F70_func_8031D934(D_80208290_func_8031D934, 0x13, 0x10, D_80352A78_func_8031D934[D_8035F8B4_func_8031D934], 0, 0, 0);
}

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_8031D9D4.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_8031E57C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_8031E948.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_8031EC1C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_8031EE1C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_8031EEE8.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_8031EFC8.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_8031F194.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_8031F22C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_8031F450.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_8031F530.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_8031F6C0.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_8031FD4C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_803201C0.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_80320588.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_80320B2C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_80320DBC.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_80320F60.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_80321468.s")










extern s32 D_8035E13C_func_803215C8;
extern s32 D_8035E144_func_803215C8;
void func_803215C8(s32 arg0) {
    if (arg0 == 0) { D_8035E13C_func_803215C8 += 0x80; } else { D_8035E144_func_803215C8 += 0x80; }
}

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_80321600.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_803217D8.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_80321920.s")










extern s32 D_8035E77C_func_80321CB0;
extern s32 D_803532EC_func_80321CB0[];
extern char D_802082A8_func_80321CB0[];
extern void func_800C1F70_func_80321CB0(char *, s32, s32, s32, s32, s32, s32);
extern void func_800ADAC4_func_80321CB0(char *, s32, s32, s32, s32, s32);
void func_80321CB0(s32 arg0) {
    if (arg0 == 0) {
        func_800C1F70_func_80321CB0(D_802082A8_func_80321CB0, 0xE, D_803532EC_func_80321CB0[D_8035E77C_func_80321CB0], 0x520, 2, 2, 0);
    } else {
        func_800ADAC4_func_80321CB0(D_802082A8_func_80321CB0, 0xE, D_803532EC_func_80321CB0[D_8035E77C_func_80321CB0], 2, 2, 0xFFFF);
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_80321D50.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_80322108.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_803221E8.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_80322220.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_803227C4.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_803228EC.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_803229C0.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_80322DD8.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_80322F90.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_803230C8.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_803231FC.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_803233F8.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_80323504.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_80323694.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_8032375C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_80323844.s")










extern s32 D_8035FA34_func_80323980;
extern s32 D_8035FA4C_func_80323980;
extern void func_80324390_func_80323980(void);
void func_80323980(void) {
    s32 v = D_8035FA34_func_80323980 & 0x7F;
    if (v != 8) {
        func_80324390_func_80323980();
        v = D_8035FA34_func_80323980 & 0x7F;
    }
    if (v == 8) { D_8035FA4C_func_80323980++; }
}

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_803239E4.s")

       
extern s32 D_8035FA54_func_80323AE4; extern s32 func_80323B50_func_80323AE4(void); extern s32 func_80324114_func_80323AE4(void);
s32 func_80323AE4(void) {
    s32 ret = 1;
    switch (D_8035FA54_func_80323AE4) {
    case 0: ret = 0; break;
    case 1: ret = func_80323B50_func_80323AE4(); break;
    case 2: ret = func_80324114_func_80323AE4(); break;
    }
    return ret;
}


extern s32 D_8035FAD0_func_80323B50;
extern s32 D_8035FADC_func_80323B50;
extern s32 D_8035FB1C_func_80323B50;
extern s32 D_8035FB24_func_80323B50;
void func_80324854_func_80323B50(s32, s32);
s32 func_80323BFC(void);
s32 func_80323B50(void) {
    s32 ret = 1;
    switch (D_8035FADC_func_80323B50) {
    case 0:
        D_8035FB1C_func_80323B50 = D_8035FAD0_func_80323B50 = D_8035FB24_func_80323B50 = 0;
        func_80324854_func_80323B50(0, 0);
        D_8035FADC_func_80323B50++;
        break;
    case 1:
        ret = func_80323BFC();
        break;
    case 2:
        ret = 0;
        break;
    }
    return ret;
}

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_80323BFC.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_80323D78.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_80323F40.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_80324114.s")


extern s32 D_8035FA34_func_80324390;
extern s32 D_8035FA60_func_80324390;
extern s32 D_8035FAD0_func_80324390;
void func_80324414_func_80324390(void);
void func_80324390(void) {
    switch (D_8035FA60_func_80324390) {
    case 0:
        D_8035FAD0_func_80324390 = 0;
        D_8035FA60_func_80324390++;
        break;
    case 1:
        func_80324414_func_80324390();
        break;
    case 2:
        D_8035FA60_func_80324390 = 0;
        D_8035FA34_func_80324390++;
        break;
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_80324414.s")


void func_800AE02C_func_80324688(void);
void func_8031F194_func_80324688(void);
void func_8031F450_func_80324688(void);
void func_80324688(void) {
    func_800AE02C_func_80324688();
    func_8031F194_func_80324688();
    func_8031F450_func_80324688();
}

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_803246B8.s")


extern s32 D_80208290_func_803247BC;
extern s32 D_803535B0_func_803247BC[];
extern s32 D_8035FA54_func_803247BC;
void func_800C1F70_func_803247BC(s32 *, s32, s32, s32, s32, s32, s32);
void func_800ADAC4_func_803247BC(s32 *, s32, s32, s32, s32, s32);
void func_803247BC(s32 arg0) {
    if (arg0 == 0) {
        func_800C1F70_func_803247BC(&D_80208290_func_803247BC, 0xA, D_803535B0_func_803247BC[D_8035FA54_func_803247BC], 0x808A, 0, 0, 0);
    } else {
        func_800ADAC4_func_803247BC(&D_80208290_func_803247BC, 0xA, D_803535B0_func_803247BC[D_8035FA54_func_803247BC], 2, 2, 0xFFFF);
    }
}









extern s32 D_8035FB1C_func_80324854;
extern s32 D_8035FB20_func_80324854;
extern s32 D_803535BC_func_80324854[];
extern s32 D_80208290_func_80324854[];
extern void func_800C1F70_func_80324854(s32 *, s32, s32, s32, s32, s32, s32);
extern void func_800ADAC4_func_80324854(s32 *, s32, s32, s32, s32, s32);
void func_80324854(s32 arg0, s32 arg1) {
    s32 idx;
    if (arg0 == 0) {
        idx = D_8035FB1C_func_80324854;
    } else {
        idx = D_8035FB20_func_80324854;
    }
    if (arg1 == 0) {
        func_800C1F70_func_80324854(D_80208290_func_80324854, D_803535BC_func_80324854[idx], 0x14, 0x954, 2, 2, 0);
    } else {
        func_800ADAC4_func_80324854(D_80208290_func_80324854, D_803535BC_func_80324854[idx], 0x14, 2, 2, 0xFFFF);
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_803248FC.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_80324DB4.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_80325094.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_803253E0.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_803256BC.s")

       

extern void func_80318F28_func_80325794(s32);
extern void func_800C1F70_func_80325794(void *, s32, s32, s32, s32, s32, s32);
extern s16 D_80208330_func_80325794;
extern s16 D_80208344_func_80325794;
extern s32 D_802082A8_func_80325794;
s32 func_80325794(s32 a0) {
    D_80208330_func_80325794 = 8;
    D_80208344_func_80325794 = 0xC0;
    func_80318F28_func_80325794(a0);
    func_800C1F70_func_80325794(&D_802082A8_func_80325794, 14, 14, 0xC40, 12, 6, 0);
    return ++a0;
}

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_803257FC.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_80325C2C.s")









extern s32 D_8035FB28_func_80325D38;
extern s32 D_80353884_func_80325D38[];
extern s32 D_802082A8_func_80325D38[];
extern void func_800C1F70_func_80325D38(s32 *, s32, s32, s32, s32, s32, s32);
extern void func_800ADAC4_func_80325D38(s32 *, s32, s32, s32, s32, s32);
void func_80325D38(s32 arg0) {
    if (arg0 == 0) {
        func_800C1F70_func_80325D38(D_802082A8_func_80325D38, 0x10, D_80353884_func_80325D38[D_8035FB28_func_80325D38], 0x520, 2, 2, 0);
    } else {
        func_800ADAC4_func_80325D38(D_802082A8_func_80325D38, 0x10, D_80353884_func_80325D38[D_8035FB28_func_80325D38], 2, 2, 0xFFFF);
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_80325DD8.s")

       

extern void func_800C1F70_func_803263F0(void *, s32, s32, s32, s32, s32, s32);
extern void func_800ADAC4_func_803263F0(void *, s32, s32, s32, s32, s32);
extern s32 D_8035FB28_func_803263F0;
extern s32 D_8035388C_func_803263F0[];
extern s32 D_802082A8_func_803263F0;
void func_803263F0(s32 a0) {
    if (a0 == 0) {
        func_800C1F70_func_803263F0(&D_802082A8_func_803263F0, 14, D_8035388C_func_803263F0[D_8035FB28_func_803263F0], 0x520, 2, 2, 0);
    } else {
        func_800ADAC4_func_803263F0(&D_802082A8_func_803263F0, 14, D_8035388C_func_803263F0[D_8035FB28_func_803263F0], 2, 2, 0xFFFF);
    }
}

       

extern void func_800ADAC4_func_80326490(void *, s32, s32, s32, s32, s32);
extern void func_800C1F70_func_80326490(void *, s32, s32, s32, s32, s32, s32);
extern s32 D_80208290_func_80326490;
extern s32 D_8020A818_func_80326490[];
extern s32 D_80353308_func_80326490[];
void func_80326490(void) {
    s32 i;
    s32 *p;
    func_800ADAC4_func_80326490(&D_80208290_func_80326490, 4, 26, 16, 2, 0xFFFF);
    for (p = D_8020A818_func_80326490, i = 4; i < 36; i += 4) {
        s32 x;
        x = *p;
        func_800C1F70_func_80326490(&D_80208290_func_80326490, i, 26, D_80353308_func_80326490[x], 4, 2, 0);
        p++;
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_80326550.s")









struct S_func_8032670C { s32 unk0; s32 unk4[4]; };
extern s32 D_8035FA20_func_8032670C;
extern s32 D_8035FA34_func_8032670C;
extern s32 D_80353328_func_8032670C[];
extern struct S_func_8032670C D_8035E8C8_func_8032670C[];
extern void func_8031F6C0_func_8032670C(s32, s32, s32, s32);
void func_8032670C(void) {
    struct S_func_8032670C *p;
    switch (D_8035FA20_func_8032670C) {
    default:
        p = &D_8035E8C8_func_8032670C[D_80353328_func_8032670C[D_8035FA20_func_8032670C]];
        func_8031F6C0_func_8032670C(6, 0xC0, D_8035FA34_func_8032670C, p->unk4[p->unk0]);
        break;
    case 9:
        func_8031F6C0_func_8032670C(2, 0x81, D_8035FA34_func_8032670C, 0);
        break;
    case 8:
        func_8031F6C0_func_8032670C(2, 0x81, D_8035FA34_func_8032670C, 0);
        break;
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_803267C8.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_80326CF4.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_80326EA8.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_803270A0.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_803274D8.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_8032765C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_803279F8.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_80327C88.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_80328214.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_803282E0.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_803287F4.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_803289C4.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_80328FEC.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_803292B8.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_8032953C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_80329D54.s")

       

extern void func_8034A010_func_8032A5CC(void *);
extern s32 D_8020C038_func_8032A5CC;
extern s32 D_8035EB5C_func_8032A5CC;
extern char D_8020FE80_func_8032A5CC[];
void func_8032A5CC(void) {
    func_8034A010_func_8032A5CC(D_8020FE80_func_8032A5CC + D_8020C038_func_8032A5CC * 165 + D_8035EB5C_func_8032A5CC * 15 + 0x5B4E);
}

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_8032A62C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_8032A900.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_8032AA50.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_8032ABAC.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_8032AD74.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_8032AE48.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_8032AF20.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_8032B190.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_8032B354.s")

       

extern s32 func_8032B5B8_func_8032B504(void);
extern void func_8033C040_func_8032B504(s32);
extern void func_803464AC_func_8032B504(void *);
extern void func_8032C540_func_8032B504(s32);
extern s32 D_8035E788_func_8032B504;
extern s32 D_8035EBA8_func_8032B504;
void func_8032B504(void) {
    s32 done;
    s32 v;
    s32 x;
    done = 0;
    while (done == 0) {
        v = func_8032B5B8_func_8032B504();
        switch (v) {
        case 0:
            done = 1;
            break;
        case 1:
            x = D_8035E788_func_8032B504;
            if (x == 2) {
                func_8033C040_func_8032B504(9);
                func_803464AC_func_8032B504(&D_8035EBA8_func_8032B504);
            } else {
                func_8032C540_func_8032B504(x);
            }
            break;
        }
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_8032B5B8.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_8032BA88.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_8032C540.s")


s32 func_8009B2A4_func_8032C644(s32, s32);
s32 func_8033B638_func_8032C644(void);
void func_8032C6A4_func_8032C644(void);
s32 func_8032C644(void) {
    volatile s32 ret = 1;
    if (func_8009B2A4_func_8032C644(0, 4) != 0 && func_8033B638_func_8032C644() != 0) {
        func_8032C6A4_func_8032C644();
        func_8009B2A4_func_8032C644(0, 5);
        ret = 0;
    }
    return ret;
}

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_8032C6A4.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_8032CA94.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_8032CFE4.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_8032D3A8.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_8032D848.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_8032DA50.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_8032DBC0.s")


extern s32 D_8035EB08_func_8032DCF8;
extern s32 D_8035EB0C_func_8032DCF8;
void func_8032DCF8(s32 arg0) {
    if (arg0 == 0) {
        if (D_8035EB0C_func_8032DCF8 >= 5) {
            D_8035EB08_func_8032DCF8 = 6;
        }
    } else {
        if (D_8035EB08_func_8032DCF8 >= 5) {
            D_8035EB0C_func_8032DCF8 = 6;
        }
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_8032DD40.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_8032E028.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_8032E17C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_8032E390.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_8032E65C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_8032E818.s")

       
extern s32 D_8035EAE8_func_8032EA28;
extern s32 func_8032EA9C_func_8032EA28(void);
extern void func_8032EEC0_func_8032EA28(s32);
void func_8032EA28(void) {
    s32 done = 0;
    while (done == 0) {
        switch (func_8032EA9C_func_8032EA28()) {
        case 0: done = 1; break;
        case 1: func_8032EEC0_func_8032EA28(D_8035EAE8_func_8032EA28); break;
        }
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_8032EA9C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_8032EEC0.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_8032EFC8.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_8032F7A4.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_8032F9E8.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_8032FD7C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_803303A8.s")


struct S_func_8033048C { s32 unk0; char pad[0x18]; };
extern s32 D_8020C038_func_8033048C;
extern struct S_func_8033048C D_80215B30_func_8033048C[];
extern s32 D_80208290_func_8033048C;
void func_800C1F70_func_8033048C(s32 *, s32, s32, s32, s32, s32, s32);
void func_8033048C(void) {
    if ((D_80215B30_func_8033048C[D_8020C038_func_8033048C].unk0 & 0x80000000) != 0) {
        func_800C1F70_func_8033048C(&D_80208290_func_8033048C, 0x1A, 8, 0x819E, 0, 0, 0x9000);
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_803304F4.s")

       

extern void func_80330914_func_803308E8(s32);
extern void func_800A1CF4_func_803308E8(void *);
extern s32 D_8020FE80_func_803308E8;
void func_803308E8(s32 a0) {
    func_80330914_func_803308E8(a0);
    func_800A1CF4_func_803308E8(&D_8020FE80_func_803308E8);
}

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_80330914.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_80330EC4.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_803315A8.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_803319E8.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_80331BF8.s")









extern s32 D_8020C038_func_803324C0;
extern s32 D_8035EB5C_func_803324C0;
extern u8 D_8020FE80_func_803324C0[];
extern void func_800A1CF4_func_803324C0(u8 *);
void func_803324C0(u8 *arg0) {
    u8 *dst;
    dst = D_8020FE80_func_803324C0 + D_8020C038_func_803324C0 * 66 + D_8035EB5C_func_803324C0 * 6;
    dst[0x3F8E] = arg0[0];
    dst[0x3F8F] = arg0[1];
    dst[0x3F90] = arg0[2];
    dst[0x3F91] = arg0[3];
    func_800A1CF4_func_803324C0(D_8020FE80_func_803324C0);
}

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_80332538.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_803326B0.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_80332BFC.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_80333798.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_80333D80.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_803349D4.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_80335320.s")

       

extern void func_80330914_func_80335A68(s32, s32);
extern void func_800A1CF4_func_80335A68(void *);
extern s32 D_8020ABBC_func_80335A68;
extern s32 D_8020ABC0_func_80335A68;
extern s32 D_8020FE80_func_80335A68;
void func_80335A68(void) {
    func_80330914_func_80335A68(D_8020ABBC_func_80335A68, D_8020ABC0_func_80335A68);
    func_800A1CF4_func_80335A68(&D_8020FE80_func_80335A68);
}

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_80335AA0.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_80335D3C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_80336140.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_803363B4.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_80336510.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_80336554.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_8033719C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_80337728.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_80337DC8.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_803381D8.s")


struct S_func_80338864 { char pad[0x15C]; s32 unk15C; char pad2[8]; s32 unk168; };
extern struct S_func_80338864 D_8020FE80_func_80338864;
void func_803308E8_func_80338864(s32, s32);
void func_80338864(s32 arg0) {
    switch (arg0) {
    case 0:
        func_803308E8_func_80338864(D_8020FE80_func_80338864.unk15C - 9, 0xFF);
        break;
    case 1:
        func_803308E8_func_80338864(0xFF, D_8020FE80_func_80338864.unk168 - 9);
        break;
    case 2:
        func_803308E8_func_80338864(D_8020FE80_func_80338864.unk15C - 9, D_8020FE80_func_80338864.unk168 - 9);
        break;
    case 3:
        func_803308E8_func_80338864(D_8020FE80_func_80338864.unk168 - 9, 0xFF);
        break;
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_8033891C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_80338B60.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_80338D50.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_80338F38.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_80339488.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_80339824.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_80339BC0.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_80339D10.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_80339D50.s")

       

extern s32 func_80339E00_func_80339D90(s32, s32, s32);
s32 func_80339D90(s32 a0, s32 a1) {
    s32 s0;
    s0 = func_80339E00_func_80339D90(a0, a1, 0);
    s0 = func_80339E00_func_80339D90(a0, a1, 1) + s0;
    s0 = func_80339E00_func_80339D90(a0, a1, 2) + s0;
    s0 = func_80339E00_func_80339D90(a0, a1, 3) + s0;
    return s0;
}

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_80339E00.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_8033A01C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_8033A140.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_8033A944.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_8033B264.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_8033B358.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_8033B49C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_8033B564.s")










extern u8 D_8020FE80_func_8033B638[];
extern void func_80098E70_func_8033B638(s32);
extern void func_800AEC04_func_8033B638(s32, s32, s32);

s32 func_8033B638(void) {
    s32 i;
    s32 count;
    for (i = 0, count = 0; i < 0x20; i++) {
        if (D_8020FE80_func_8033B638[i + 0x14] == D_8020FE80_func_8033B638[i + 0x34]) {
            count++;
        }
    }
    count = (count == 0x20) ? 0 : 1;
    if (count == 0) {
        func_80098E70_func_8033B638(2);
        func_800AEC04_func_8033B638(0x132, 0, 0);
    }
    return count;
}


struct S_func_8033B6C4 { s32 unk0; s16 unk4; s16 unk6; s16 unk8; s16 unkA; s16 unkC; s16 unkE; s16 unk10; s16 unk12; s16 unk14; s16 unk16; };
extern struct S_func_8033B6C4 D_8035E158_func_8033B6C4[];
void func_8033B6C4(s32 arg0, s16 arg1, s16 arg2, s16 arg3, s16 arg4, s16 arg5, s16 arg6, s16 arg7, s16 arg8, s16 arg9, s16 arg10) {
    struct S_func_8033B6C4 *p = &D_8035E158_func_8033B6C4[arg0];
    p->unk0 = 0;
    p->unk4 = arg1;
    p->unk6 = arg2;
    p->unk8 = arg3;
    p->unkA = arg4;
    p->unkC = arg5;
    p->unkE = arg6;
    p->unk10 = arg7;
    p->unk12 = arg8;
    p->unk14 = arg9;
    p->unk16 = arg10;
}










typedef struct { s32 unk0; char pad[0x14]; } Item_func_8033B734;
extern Item_func_8033B734 D_8035E158_func_8033B734[];
void func_8033B734(s32 arg0) { D_8035E158_func_8033B734[arg0].unk0 = 1; }

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_8033B754.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_8033BA70.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_8033BC20.s")


extern s32 D_8020C038_func_8033BCCC;
extern s32 D_8035654C_func_8033BCCC[];
struct S_func_8033BCCC { s32 f[7]; };
extern struct S_func_8033BCCC D_80215B50_func_8033BCCC[];
s32 func_8033BCCC(s32 arg0) {
    s32 v; s32 idx;
    if (arg0 == 0) { v = 1; idx = 0; }
    else { idx = arg0 / 32; v = D_8035654C_func_8033BCCC[arg0 % 32]; }
    if (D_80215B50_func_8033BCCC[D_8020C038_func_8033BCCC].f[idx] & v) return 1;
    return 0;
}

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_8033BD54.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_8033BF7C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_8033C040.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_8033C6E8.s")









extern s32 D_8035ACFC_func_8033C7CC;
extern s32 D_8035AD14_func_8033C7CC;
extern s32 D_8035AD1C_func_8033C7CC;
extern s32 D_8035AD34_func_8033C7CC;
extern void func_8033E340_func_8033C7CC(s32, s32, s32);
extern void func_8033C84C_func_8033C7CC(s32, s32, s32, s32, s32, s32);
extern void func_8033CA9C_func_8033C7CC(void);
void func_8033C7CC(s32 arg0) {
    D_8035AD14_func_8033C7CC = arg0;
    D_8035AD1C_func_8033C7CC = D_8035AD14_func_8033C7CC + D_8035AD34_func_8033C7CC;
    func_8033E340_func_8033C7CC(D_8035ACFC_func_8033C7CC, 6, 3);
    func_8033C84C_func_8033C7CC(D_8035AD14_func_8033C7CC, D_8035AD1C_func_8033C7CC, 6, 6, 0x1C, 8);
    func_8033CA9C_func_8033C7CC();
}

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_8033C84C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_8033CA9C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_8033CD0C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_8033CEEC.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_8033D094.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_8033D21C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_8033D39C.s")

 
s32 func_8033E4D8_func_8033D48C(); void func_800ADAC4_func_8033D48C(); void func_8033D39C_func_8033D48C(s32,s32,s32); void func_80096450_func_8033D48C(s32); void func_8033B754_func_8033D48C(s32); void func_8033F830_func_8033D48C(void); u16 func_8033BC20(s32,s32,s32);
extern char D_80208290_func_8033D48C[]; extern s32 D_8020C038_func_8033D48C;
s32 func_8033D48C(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    u16 v;
    if (arg3 != 0) {
        return func_8033E4D8_func_8033D48C(arg0, arg1, arg2, 2);
    }
    func_800ADAC4_func_8033D48C(D_80208290_func_8033D48C, arg1, arg2, 0x24, 0x1C, 0xFFFF);
    func_8033D39C_func_8033D48C(0, 2, 2);
    do {
        func_80096450_func_8033D48C(1);
        func_8033B754_func_8033D48C(0);
        if (arg0 >= 0xBD) func_8033F830_func_8033D48C();
        v = func_8033BC20(D_8020C038_func_8033D48C, 0, 10);
    } while ((v & 0xFF00) == 0);
    return v;
}

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_8033D544.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_8033D6D4.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_8033D804.s")










extern s32 D_8020C038_func_8033D8C4;
extern s32 func_80098B28_func_8033D8C4(void);
extern void func_800AAD48_func_8033D8C4(s32, u16, u16);

void func_8033D8C4(void) {
    s32 a;
    s32 b;
    s32 v;
    a = D_8020C038_func_8033D8C4;
    b = (func_80098B28_func_8033D8C4() % 0x80) + 0x3C;
    v = func_80098B28_func_8033D8C4();
    func_800AAD48_func_8033D8C4(a, (u16)b, (u16)((v % 10) + 0x14));
}

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_8033D930.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_8033DA54.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_8033DEA0.s")


extern char D_80208290_func_8033DFCC[];
void func_800C1F70_func_8033DFCC();
void func_8033DFCC(s32 arg0, s32 arg1, s32 arg2)
{
    func_800C1F70_func_8033DFCC(D_80208290_func_8033DFCC, arg1, arg2, 0xD2C, 2, 2, 0);
    func_800C1F70_func_8033DFCC(D_80208290_func_8033DFCC, arg1 + 2, arg2, arg0 + 0xE001, 3, 0, 0);
}

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_8033E048.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_8033E150.s")

  
struct L_func_8033E2AC { char pad[0x17]; u8 f; };
struct E_func_8033E2AC { s32 a; s32 b; s32 c; };
extern struct E_func_8033E2AC D_80353898_func_8033E2AC[];
void func_800CB6A0_func_8033E2AC(s32, struct L_func_8033E2AC *);
void func_8033B6C4_func_8033E2AC();
void func_8033E2AC(s32 arg0, s16 arg1, s16 arg2, s32 arg3)
{
    struct L_func_8033E2AC local;
    struct E_func_8033E2AC *e;
    func_800CB6A0_func_8033E2AC(arg0, &local);
    e = &D_80353898_func_8033E2AC[local.f];
    func_8033B6C4_func_8033E2AC(arg3, arg1, arg2, 0x10, 0x10, e->a, e->b, e->c, -0x100, 0x400, 0x400);
}

       

extern void func_800ADAC4_func_8033E340(void *, s32, s32, s32, s32, s32);
extern void func_800C1F70_func_8033E340(void *, s32, s32, s32, s32, s32, s32);
extern s32 D_80208290_func_8033E340;
extern s32 D_80356524_func_8033E340[];
void func_8033E340(s32 a0, s32 a1, s32 a2) {
    func_800ADAC4_func_8033E340(&D_80208290_func_8033E340, a1, a2, 12, 2, 0xFFFF);
    func_800C1F70_func_8033E340(&D_80208290_func_8033E340, a1, a2, D_80356524_func_8033E340[a0], 0, 0, 0);
}

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_8033E3B8.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_8033E4D8.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_8033E8C4.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_8033EB78.s")

 
u16 *func_800C21BC(s32);
void func_801223E8_func_8033ECE8(u16 *);
void func_8033ECE8(u16 *arg0)
{
    u16 *src;
    s32 i;
    src = func_800C21BC(5);
    for (i = 0; i < 0x3F; i++) {
        arg0[i] = src[i];
        if (src[i] == 0xFFFC) break;
    }
    arg0[i] = 0xFFFE;
    func_801223E8_func_8033ECE8(src);
}

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_8033ED58.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_8033EE3C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_8033F1F0.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_8033F550.s")

       
extern s32 D_8020A7D8_func_8033F79C; extern f32 D_80358914_func_8033F79C;
typedef struct { char pad[0x60]; f32 unk60; f32 unk64; f32 unk68; } Ent_func_8033F79C;
extern void func_80097880_func_8033F79C(s32, s32); extern void func_800C683C_func_8033F79C(s32); extern void func_800C8BE8_func_8033F79C(void);
extern Ent_func_8033F79C *func_800C7280_func_8033F79C(s32, s32, s32, s32, s32, s32, s32, f32, s32, s32);
void func_8033F79C(s32 arg0, s32 arg1) {
    Ent_func_8033F79C *v; f32 x;
    func_80097880_func_8033F79C(arg0, arg1);
    if (D_8020A7D8_func_8033F79C == 0) { func_800C683C_func_8033F79C(0); } else { func_800C8BE8_func_8033F79C(); }
    v = func_800C7280_func_8033F79C(0, (u8)arg0, 0, arg1, 0, 0, 0, 180.0f, 0, 0);
    x = D_80358914_func_8033F79C; v->unk60 = x; v->unk64 = x; v->unk68 = x;
}


void func_80103450_func_8033F830(s32, s32);
void func_800C7D1C_func_8033F830(void);
void func_8033F830(void) {
    func_80103450_func_8033F830(0, 0xF);
    func_800C7D1C_func_8033F830();
    func_80103450_func_8033F830(0, 5);
}

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_8033F868.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_8033FAF4.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_8033FEF8.s")









extern s32 D_8035AD04_func_8033FFCC;
extern s32 D_8035AD0C_func_8033FFCC;
extern s32 D_8035AD14_func_8033FFCC;
extern s32 D_8035AD1C_func_8033FFCC;
extern s32 D_8035AD34_func_8033FFCC;
extern s32 D_8035651C_func_8033FFCC[];
extern void func_8033CA9C_func_8033FFCC(void);
extern void func_8033BA70_func_8033FFCC(s32 *, s32, s32);
void func_8033FFCC(void) {
    D_8035AD04_func_8033FFCC = D_8035AD14_func_8033FFCC + D_8035AD0C_func_8033FFCC;
    D_8035AD1C_func_8033FFCC = D_8035AD14_func_8033FFCC + D_8035AD34_func_8033FFCC;
    func_8033CA9C_func_8033FFCC();
    func_8033BA70_func_8033FFCC(D_8035651C_func_8033FFCC, D_8035AD0C_func_8033FFCC, 0);
}


extern s32 D_8035651C_func_80340030;
extern s32 D_8035AD04_func_80340030;
extern s32 D_8035AD0C_func_80340030;
extern s32 D_8035AD14_func_80340030;
extern s32 D_8035AD1C_func_80340030[];
extern s32 D_8035AD34_func_80340030;
void func_8033BA70_func_80340030(s32 *, s32, s32);
void func_8033C84C_func_80340030(s32, s32, s32, s32, s32, s32);
void func_8033CA9C_func_80340030(void);
void func_80340030(void) {
    func_8033BA70_func_80340030(&D_8035651C_func_80340030, D_8035AD0C_func_80340030, 1);
    D_8035AD04_func_80340030 = D_8035AD14_func_80340030 + D_8035AD0C_func_80340030;
    D_8035AD1C_func_80340030[0] = D_8035AD14_func_80340030 + D_8035AD34_func_80340030;
    func_8033C84C_func_80340030(D_8035AD14_func_80340030, D_8035AD1C_func_80340030[0], 6, 6, 0x1C, 8);
    func_8033CA9C_func_80340030();
    func_8033BA70_func_80340030(&D_8035651C_func_80340030, D_8035AD0C_func_80340030, 0);
}

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_803400D0.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_803402CC.s")

       
extern s32 D_80208290_func_803405D8[];
extern s32 D_8020C038_func_803405D8;
extern u16 D_8021106C_func_803405D8[];
extern void func_800C1F70_func_803405D8(s32 *, s32, s32, s32, s32, s32, s32);
extern void func_80343BB8_func_803405D8(s32 *, s32, s32, s32, s32, s32, s32);
void func_803405D8(void) {
    func_800C1F70_func_803405D8(D_80208290_func_803405D8, 0x18, 0xE, 0x80F8, 0, 0, 0);
    func_80343BB8_func_803405D8(D_80208290_func_803405D8, 0x1F, 0xE, D_8021106C_func_803405D8[D_8020C038_func_803405D8], 4, 1, 0);
}

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_80340654.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_8034071C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_80340890.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_80340B80.s")


extern s32 D_8035FB48_func_80340EC4; extern s32 D_8035FB4C_func_80340EC4; extern s32 D_8035FB50_func_80340EC4;
void func_803433B0_func_80340EC4(void);
s32 func_80340EC4(void)
{
    s32 v;
    s32 r;
    func_803433B0_func_80340EC4();
    v = D_8035FB48_func_80340EC4;
    if (v >= 3) r = 6;
    else if (v >= 2) r = 5;
    else {
        r = v + D_8035FB4C_func_80340EC4;
        if (r >= 4) r = 4;
        else if (r >= 2) r = 3;
        else if (r + D_8035FB50_func_80340EC4 >= 6) r = 2;
        else r = 1;
    }
    return r;
}

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_80340F60.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_8034112C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_803412E4.s")










extern char D_80208290_func_8034158C[];
extern void func_800ADAC4_func_8034158C(char *, s32, s32, s32, s32, s32);
extern void func_8033B734_func_8034158C(s32);
void func_8034158C(void) {
    func_800ADAC4_func_8034158C(D_80208290_func_8034158C, 0x17, 2, 0xC, 2, 0xFFFF);
    func_800ADAC4_func_8034158C(D_80208290_func_8034158C, 0x17, 6, 0xC, 2, 0xFFFF);
    func_8033B734_func_8034158C(0x28);
    func_8033B734_func_8034158C(0x29);
    func_8033B734_func_8034158C(0x2A);
    func_8033B734_func_8034158C(0x2B);
    func_8033B734_func_8034158C(0x2C);
    func_8033B734_func_8034158C(0x2D);
    func_8033B734_func_8034158C(0x2E);
    func_8033B734_func_8034158C(0x2F);
    func_8033B734_func_8034158C(0x3F);
}

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_8034163C.s")


 
struct S_func_80341890 { s16 f; char pad[22]; };
extern struct S_func_80341890 D_8035E16A_func_80341890[];
void func_80341890(s32 arg0, s32 arg1) { D_8035E16A_func_80341890[arg0].f = arg1; }

       
typedef struct { s16 unk0; char pad[22]; } Ent_func_803418AC;
extern Ent_func_803418AC D_8035E168_func_803418AC[];
void func_803418AC(s32 arg0, s32 arg1) { D_8035E168_func_803418AC[arg0].unk0 = arg1; }


extern char D_80365988_func_803418C8;
void func_8034158C_func_803418C8(void);
void func_803426E0_func_803418C8(s32, char *);
void func_803418C8(void) { func_8034158C_func_803418C8(); func_803426E0_func_803418C8(2, &D_80365988_func_803418C8); }

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_803418F8.s")

       
extern void func_8033B734_func_80341D38(s32);
extern void func_8033D6D4_func_80341D38(s32, s32, s32);
extern void func_80340654_func_80341D38(void);
extern void func_8034163C_func_80341D38(s32);
void func_80341D38(u8 arg0, s32 arg1, s32 arg2) {
    func_8033B734_func_80341D38(0x28); func_8033B734_func_80341D38(0x29); func_8033B734_func_80341D38(0x2A); func_8033B734_func_80341D38(0x2B);
    func_8033B734_func_80341D38(0x2C); func_8033B734_func_80341D38(0x2D); func_8033B734_func_80341D38(0x2E); func_8033B734_func_80341D38(0x2F);
    func_8033B734_func_80341D38(0x3F); func_8033B734_func_80341D38(0x32); func_8033B734_func_80341D38(0x33);
    func_8033D6D4_func_80341D38(arg0, arg1, arg2);
    func_80340654_func_80341D38();
    func_8034163C_func_80341D38(arg2);
}

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_80341DD4.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_803420C8.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_803421B4.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_8034236C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_803426E0.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_803429D8.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_80342D28.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_803430D0.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_803431A8.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_80343290.s")










extern char D_8020FE80_func_8034331C[];
extern s32 D_8020C038_func_8034331C;

s32 func_8034331C(void) {
    s32 count = 0;
    s32 i;
    for (i = 0; i < 100; i++) {
        if (*(u16 *)(D_8020FE80_func_8034331C + (D_8020C038_func_8034331C * 0x578) + (i * 0xE) + 0x505E) != 0xFF) {
            count++;
        }
    }
    return count;
}

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_803433B0.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_8034358C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_80343664.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_803438E4.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_80343944.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_803439AC.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_80343BB8.s")

 extern char D_8035A900_func_80343D70; extern char D_8035A910_func_80343D70;
void func_80343FD8_func_80343D70(char*);
void func_80344118_func_80343D70(char*);
void func_8033B754_func_80343D70(s32);
void func_80343D70(s32 a)
{
    func_80343FD8_func_80343D70(&D_8035A900_func_80343D70);
    func_80344118_func_80343D70(&D_8035A910_func_80343D70);
    func_8033B754_func_80343D70(a);
}

       
typedef struct { s32 unk0; s16 unk4; s16 unk6; char pad[12]; } Ent_func_80343DAC;
extern Ent_func_80343DAC D_8035A800_func_80343DAC[];
extern void func_80343E08_func_80343DAC(s32, s32);
extern void func_8033B734_func_80343DAC(s32);
void func_80343DAC(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    D_8035A800_func_80343DAC[arg0].unk0 = arg1;
    D_8035A800_func_80343DAC[arg0].unk4 = arg2;
    D_8035A800_func_80343DAC[arg0].unk6 = arg3;
    func_80343E08_func_80343DAC(arg0, arg4);
    if (arg5 != 0) { func_8033B734_func_80343DAC(arg1); }
}

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_80343E08.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_80343ECC.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_80343FD8.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_80344118.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_80344220.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_803442F0.s")










extern char D_8016B170_func_803443C0[];
extern char D_8035A7B8_func_803443C0[];
extern char D_80356AE8_func_803443C0[];
extern void func_803442F0_func_803443C0(char *, s32, s32, s32, s32, char *);
void func_803443C0(s32 arg0) {
    if (arg0 == 0) {
        func_803442F0_func_803443C0(D_8016B170_func_803443C0, 0xD, 9, 6, 4, D_8035A7B8_func_803443C0);
    } else {
        func_803442F0_func_803443C0(D_8016B170_func_803443C0, 0xE, 9, 5, 4, D_80356AE8_func_803443C0);
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_8034443C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_8034473C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_80344884.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_80344978.s")


extern s32 D_8013F97C_func_80344B44; extern s32 D_8035FB14_func_80344B44;
void func_80344F24_func_80344B44(s32,s32,s32,s32);
void func_80344B44(void)
{
    if (D_8013F97C_func_80344B44 & 0x03000300) {
        if (D_8013F97C_func_80344B44 & 0x02000200) {
            D_8035FB14_func_80344B44--;
            if (D_8035FB14_func_80344B44 < 0) D_8035FB14_func_80344B44 = 0x65;
        } else {
            D_8035FB14_func_80344B44++;
            if (D_8035FB14_func_80344B44 >= 0x66) D_8035FB14_func_80344B44 = 0;
        }
    }
    func_80344F24_func_80344B44(0x16, 0x15, 3, D_8035FB14_func_80344B44);
}

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_80344BE4.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_80344E2C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_80344F24.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_8034503C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_803454F0.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_80345BC4.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_80346088.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_80346164.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_803462DC.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_803463CC.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_803464AC.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_80346580.s")

       

extern void func_80346580_func_80346644(s32 *);
extern void func_803464AC_func_80346644(s32 *);
s32 func_80346644(s32 a0) {
    f32 f;
    s32 b[11];
    s32 a[11];
    func_80346580_func_80346644(a);
    func_803464AC_func_80346644(b);
    if (b[a0] == 0) {
        f = 0.0f;
    } else {
        f = (f32)((f64)((f32)b[a0] / (f32)a[a0]) * 100.0);
    }
    return (s32)f;
}

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_803466D4.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_80346C14.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_8034725C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_80347614.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_803477D8.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_80347E40.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_803481B8.s")










extern void func_803308E8_func_8034892C(s32, s32);
void func_8034892C(s32 arg0, s32 arg1) {
    switch (arg0) {
    case 0: func_803308E8_func_8034892C(arg1, 0xFF); break;
    case 1: func_803308E8_func_8034892C(0xFF, arg1); break;
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_8034897C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_80348A60.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_80348E94.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_80349224.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_80349410.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_80349AC0.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_8034A010.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_8034A2A8.s")

       

struct S_func_8034A860 { char pad0[0x28]; f32 f28; char pad2c[0x1e]; s16 h4a; char pad4c[0x28]; s32 w74; };
s32 func_8034A860(struct S_func_8034A860 *a0) {
    s32 v;
    v = a0->w74;
    if (v != 0) {
        if (v == 1 && a0->f28 == 0.0f) {
            a0->h4a = 0;
            a0->w74--;
        }
    }
    return 1;
}

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_8034A8A4.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_8034B194.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_8034B358.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_8034B464.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_8034B670.s")










extern s32 D_80209170_func_8034B99C;
extern void func_800AB910_func_8034B99C(s32);
extern void func_80096450_func_8034B99C(s32);
extern void func_800AB9B4_func_8034B99C(void);
void func_8034B99C(void) {
    if ((D_80209170_func_8034B99C >= 0xB9) && (D_80209170_func_8034B99C < 0xBD)) {
        func_800AB910_func_8034B99C(0x2F);
    } else {
        func_800AB910_func_8034B99C(0x33);
    }
    func_80096450_func_8034B99C(1);
    func_800AB9B4_func_8034B99C();
}

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_8034B9F8.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_8034BB70.s")

       

extern void func_8033B734_func_8034BDDC(s32);
extern void func_8033D21C_func_8034BDDC(s32, s32, s32, s32, s32);
extern void func_8033B754_func_8034BDDC(s32);
extern s32 D_80209170_func_8034BDDC;
struct S_func_8034BDDC { char pad[0x5FC]; s16 h5fc; s16 h5fe; };
extern struct S_func_8034BDDC D_8035E158_func_8034BDDC;
void func_8034BDDC(void) {
    s32 i;
    for (i = 0; i < 64; i++) {
        func_8033B734_func_8034BDDC(i);
    }
    if (D_80209170_func_8034BDDC != 0xFF) {
        func_8033D21C_func_8034BDDC(D_80209170_func_8034BDDC, 0x80, 0x50, 0x3F, 0);
        D_8035E158_func_8034BDDC.h5fc = 4;
        D_8035E158_func_8034BDDC.h5fe = 4;
        func_8033B754_func_8034BDDC(0);
    }
}










typedef struct { s32 unk0; char pad[0x10]; s16 unk14; s16 unk16; } Item_func_8034BE5C;
extern Item_func_8034BE5C D_8035E158_func_8034BE5C[];
extern s32 D_80209170_func_8034BE5C;
extern void func_8033B734_func_8034BE5C(s32);
extern void func_8033E048_func_8034BE5C(s32, s32, s32, s32);
extern void func_8033B754_func_8034BE5C(s32);
void func_8034BE5C(void) {
    s32 i;
    for (i = 0; i < 0x40; i++) { func_8033B734_func_8034BE5C(i); }
    func_8033E048_func_8034BE5C(D_80209170_func_8034BE5C, 0x80, 0x50, 0x3F);
    D_8035E158_func_8034BE5C[0x3F].unk14 = 0x400;
    D_8035E158_func_8034BE5C[0x3F].unk16 = 0x400;
    func_8033B754_func_8034BE5C(0);
}


extern s32 D_80209170_func_8034BED0;
extern s16 D_8035E158_func_8034BED0[];
void func_8033B754_func_8034BED0(s32);
s32 func_8034BED0(void) {
    if (D_80209170_func_8034BED0 != 0xFF) {
        if (D_8035E158_func_8034BED0[0x2FE] != 0x400 || D_8035E158_func_8034BED0[0x2FF] != 0x400) {
            D_8035E158_func_8034BED0[0x2FE] += 0x18;
            if (D_8035E158_func_8034BED0[0x2FE] >= 0x400) {
                D_8035E158_func_8034BED0[0x2FE] = 0x400;
            }
            D_8035E158_func_8034BED0[0x2FF] += 0x18;
            if (D_8035E158_func_8034BED0[0x2FF] >= 0x400) {
                D_8035E158_func_8034BED0[0x2FF] = 0x400;
            }
        }
        func_8033B754_func_8034BED0(0);
    }
    return 0;
}

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_8034BF60.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_8034C1E4.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_8034C328.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_8034C404.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_8034C6EC.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_8034C894.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_8034CA68.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_8034CDCC.s")

       
extern s32 D_802082BC_func_8034CEDC; extern s32 D_802082C0_func_8034CEDC; extern s32 D_802082A4_func_8034CEDC;
extern void func_80098E8C_func_8034CEDC(void); extern void func_800AE02C_func_8034CEDC(void);
extern void func_80098A80_func_8034CEDC(s32, s32); extern void func_80096450_func_8034CEDC(s32);
extern void func_8034CF94_func_8034CEDC(void); extern void func_8034D094_func_8034CEDC(void);
extern void func_800A59BC_func_8034CEDC(s32, s32, s32, s32, s32, void (*)(void), void (*)(void), s32, s32);
void func_8034CEDC(void) {
    func_80098E8C_func_8034CEDC(); D_802082A4_func_8034CEDC = D_802082BC_func_8034CEDC = 0; func_800AE02C_func_8034CEDC();
    func_80098A80_func_8034CEDC(0, 0); func_80096450_func_8034CEDC(0);
    func_800A59BC_func_8034CEDC(4, 0, 0, 0, 0, func_8034CF94_func_8034CEDC, func_8034D094_func_8034CEDC, 0, 0);
    func_80098E8C_func_8034CEDC(); D_802082A4_func_8034CEDC = D_802082C0_func_8034CEDC = 0; func_800AE02C_func_8034CEDC();
    func_80098A80_func_8034CEDC(0, 0); func_80096450_func_8034CEDC(0);
}

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_8034CF94.s")


 extern s32 D_8020C038_func_8034D094; extern s32 D_8013F97C_func_8034D094; extern s32 D_8013F984_func_8034D094; void func_800AC384(s32);
s32 func_8034D094(void){ s32 v1=0; s32 v0; if(D_8020C038_func_8034D094==0) v0=D_8013F97C_func_8034D094; else v0=D_8013F984_func_8034D094; if(v0&0x9000){func_800AC384(0x1F); v1=1;} return v1; }









extern s32 D_8020C038_func_8034D0EC;
extern u8 D_8020FE80_func_8034D0EC[];
extern s32 D_8035782C_func_8034D0EC[];
extern void func_800A1CF4_func_8034D0EC(u8 *);
void func_8034D0EC(s32 arg0) {
    s32 mask;
    s32 idx;
    u8 *p;
    if (arg0 == 0) {
        mask = 1;
        idx = 0;
    } else {
        idx = arg0 / 32;
        mask = D_8035782C_func_8034D0EC[arg0 % 32];
    }
    p = D_8020FE80_func_8034D0EC + D_8020C038_func_8034D0EC * 28 + idx * 4;
    *(s32 *)(p + 0x5CD0) |= mask;
    func_800A1CF4_func_8034D0EC(D_8020FE80_func_8034D0EC);
}

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_8034D180.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_8034D280.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_8034D3D8.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_8034D42C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_8034D48C.s")









struct S_func_8034D504 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};
extern s32 func_80098B58_func_8034D504(s32);
void func_8034D504(struct S_func_8034D504 *arg0, struct S_func_8034D504 *arg1) {
    arg1->unk4 = arg0->unk8 - arg1->unk8;
    arg1->unk4--;
    arg1->unk4 += func_80098B58_func_8034D504(2);
    if (arg1->unk4 < 0) {
        arg1->unk4 = 1;
    }
    if (arg1->unk4 >= 10) {
        arg1->unk4 = 10;
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_8034D570.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_8034D718.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_8034D9B0.s")

       

struct Src_func_8034EB6C { u8 b; char pad[3]; s32 w; s32 pad2; };
struct Dst_func_8034EB6C { u8 b; char pad[3]; s32 w; };
extern struct Src_func_8034EB6C D_8035EC18_func_8034EB6C[];
extern struct Dst_func_8034EB6C D_8035F550_func_8034EB6C[];
void func_8034EB6C(void) {
    D_8035F550_func_8034EB6C[0].b = D_8035EC18_func_8034EB6C[0].b;
    D_8035F550_func_8034EB6C[0].w = D_8035EC18_func_8034EB6C[0].w;
    D_8035F550_func_8034EB6C[1].b = D_8035EC18_func_8034EB6C[1].b;
    D_8035F550_func_8034EB6C[1].w = D_8035EC18_func_8034EB6C[1].w;
    D_8035F550_func_8034EB6C[2].b = D_8035EC18_func_8034EB6C[2].b;
    D_8035F550_func_8034EB6C[2].w = D_8035EC18_func_8034EB6C[2].w;
    D_8035F550_func_8034EB6C[3].b = D_8035EC18_func_8034EB6C[3].b;
    D_8035F550_func_8034EB6C[3].w = D_8035EC18_func_8034EB6C[3].w;
}

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_8034EBC0.s")

       
extern s32 D_802082A8_func_8034F0C4[];
extern s32 D_8035EDF8_func_8034F0C4;
extern s32 D_80357A98_func_8034F0C4[];
extern void func_800C1F70_func_8034F0C4(s32 *, s32, s32, s32, s32, s32, s32);
extern void func_800ADAC4_func_8034F0C4(s32 *, s32, s32, s32, s32, s32);
void func_8034F0C4(s32 arg0) {
    if (arg0 == 0) {
        func_800C1F70_func_8034F0C4(D_802082A8_func_8034F0C4, 0xE, D_80357A98_func_8034F0C4[D_8035EDF8_func_8034F0C4], 0x520, 2, 2, 0);
    } else {
        func_800ADAC4_func_8034F0C4(D_802082A8_func_8034F0C4, 0xE, D_80357A98_func_8034F0C4[D_8035EDF8_func_8034F0C4], 2, 2, 0xFFFF);
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_8034F164.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_8034F7D4.s")


struct S_func_8035056C { char pad[0x54]; s32 f54; s32 f58; char pad2[0x100]; s32 f15C; };
extern struct S_func_8035056C D_8020FE80_func_8035056C;
void func_80350604_func_8035056C(s32, s32);
void func_8035056C(void) {
    if (D_8020FE80_func_8035056C.f54 != 0 && D_8020FE80_func_8035056C.f58 == 2) {
        func_80350604_func_8035056C(0, D_8020FE80_func_8035056C.f15C - 9);
    }
}

       
typedef struct { char pad0[0x54]; s32 unk54; s32 unk58; char pad5C[0x168-0x5C]; s32 unk168; } Ent_func_803505B8;
extern Ent_func_803505B8 D_8020FE80_func_803505B8;
extern void func_80350604_func_803505B8(s32, s32);
void func_803505B8(void) {
    if (D_8020FE80_func_803505B8.unk54 != 0 && D_8020FE80_func_803505B8.unk58 == 2) {
        func_80350604_func_803505B8(1, D_8020FE80_func_803505B8.unk168 - 9);
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_80350604.s")









extern s32 D_8035EAE4_func_803508E4;
extern void func_800BE0F4_func_803508E4(s32);
void func_803508E4(void) {
    func_800BE0F4_func_803508E4(D_8035EAE4_func_803508E4);
}
