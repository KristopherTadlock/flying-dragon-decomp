#include "common.h"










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

#pragma GLOBAL_ASM("asm/nonmatchings/ov1_ADD78/func_8031A020.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1_ADD78/func_8031A2E4.s")











extern s32 D_8020C038_func_8031A490;
extern s16 D_8035ACF8_func_8031A490;
extern s16 D_8035ACFA_func_8031A490;
extern s16 D_8035AD00_func_8031A490;
extern s16 D_8035AD08_func_8031A490;
extern s16 D_8035AD10_func_8031A490;
extern s16 D_8035AD18_func_8031A490;
extern s16 D_8035AD20_func_8031A490;
extern s16 D_8035AD28_func_8031A490;
extern s16 D_8035AD30_func_8031A490;
extern s16 D_8035AD38_func_8031A490;
extern void func_8031B6E4_func_8031A490(s32, s32, s32);
void func_8031A490(s32 arg0) {
    if (D_8020C038_func_8031A490 == 0) {
        D_8035ACF8_func_8031A490 = 0xA0;
    } else {
        D_8035ACF8_func_8031A490 = 0x20;
    }
    if (D_8020C038_func_8031A490 == 0) {
        D_8035ACFA_func_8031A490 = 0x31;
    } else {
        D_8035ACFA_func_8031A490 = 0x30;
    }
    D_8035AD00_func_8031A490 = 0x80;
    D_8035AD08_func_8031A490 = 0x80;
    D_8035AD10_func_8031A490 = 0;
    D_8035AD18_func_8031A490 = 0;
    D_8035AD20_func_8031A490 = 0;
    if (D_8020C038_func_8031A490 == 0) {
        D_8035AD28_func_8031A490 = 1;
    } else {
        D_8035AD28_func_8031A490 = 0;
    }
    D_8035AD38_func_8031A490 = 0x400;
    D_8035AD30_func_8031A490 = D_8035AD38_func_8031A490;
    func_8031B6E4_func_8031A490(0, arg0, 0);
}

#pragma GLOBAL_ASM("asm/nonmatchings/ov1_ADD78/func_8031A564.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1_ADD78/func_8031B15C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1_ADD78/func_8031B340.s")

       
typedef struct { s32 unk0; s32 unk4; } Ent_func_8031B484;
extern Ent_func_8031B484 D_80352914_func_8031B484[]; extern s32 D_80122420_func_8031B484; extern s32 D_80122424_func_8031B484;
extern s32 func_800967CC_func_8031B484(s32, s32, s32);
extern void func_800ACBFC_func_8031B484(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
s32 func_8031B484(s32 arg0, s32 arg1) {
    s32 v = func_800967CC_func_8031B484(D_80352914_func_8031B484[arg0].unk0, 0, D_80352914_func_8031B484[arg0].unk4 - D_80352914_func_8031B484[arg0].unk0);
    func_800ACBFC_func_8031B484(arg1, v, 0, 0, D_80122420_func_8031B484, D_80122424_func_8031B484, 0, 0, 0x400, 0x400);
    return v;
}

#pragma GLOBAL_ASM("asm/nonmatchings/ov1_ADD78/func_8031B510.s")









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

#pragma GLOBAL_ASM("asm/nonmatchings/ov1_ADD78/func_8031B744.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1_ADD78/func_8031C08C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1_ADD78/func_8031C1E0.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1_ADD78/func_8031C2D8.s")

       
struct S_func_8031C508 { u8 pad70[0x70]; s32 f70; u8 pad78[4]; s32 f78; u8 pad88[0xC]; s32 f88; u8 padE0[0x54]; s32 fE0; s32 fE4; s32 fE8; s32 fEC; s32 fF0; s32 fF4; s32 fF8; s32 fFC; s32 f100; s32 f104; };
extern struct S_func_8031C508 D_8020FE80_func_8031C508;
extern s32 D_8035F138_func_8031C508; extern s32 D_8035F208_func_8031C508[]; extern s32 D_80352A24_func_8031C508[]; extern s32 D_8035F2D8_func_8031C508[];
extern s32 D_8035F3A8_func_8031C508; extern s32 D_8035F478_func_8031C508; extern s32 D_8035F548_func_8031C508; extern s32 D_8035F574_func_8031C508;
extern s32 D_8035F8A0_func_8031C508[]; extern s32 D_8035F8B0_func_8031C508; extern s32 D_8035F8B4_func_8031C508;
extern void func_800A1CF4_func_8031C508(struct S_func_8031C508 *);
void func_8031C508(void) {
    D_8020FE80_func_8031C508.f88 = D_8035F138_func_8031C508;
    D_8020FE80_func_8031C508.fE0 = D_8035F208_func_8031C508[0];
    D_8020FE80_func_8031C508.fE4 = D_8035F208_func_8031C508[1];
    D_8020FE80_func_8031C508.fE8 = D_80352A24_func_8031C508[D_8035F2D8_func_8031C508[0]];
    D_8020FE80_func_8031C508.fEC = D_80352A24_func_8031C508[D_8035F2D8_func_8031C508[1]];
    D_8020FE80_func_8031C508.fF0 = D_8035F3A8_func_8031C508 + 1;
    D_8020FE80_func_8031C508.fF4 = D_8035F478_func_8031C508;
    D_8020FE80_func_8031C508.fF8 = D_8035F548_func_8031C508 + 1;
    D_8020FE80_func_8031C508.fFC = D_8035F574_func_8031C508;
    D_8020FE80_func_8031C508.f100 = D_8035F8A0_func_8031C508[0];
    D_8020FE80_func_8031C508.f104 = D_8035F8A0_func_8031C508[1];
    D_8020FE80_func_8031C508.f70 = D_8035F8B0_func_8031C508;
    D_8020FE80_func_8031C508.f78 = D_8035F8B4_func_8031C508;
    func_800A1CF4_func_8031C508(&D_8020FE80_func_8031C508);
}



typedef struct {
    u8 pad0[0xB0];
    s32 unkB0;
    s32 unkB4;
    s32 unkB8;
    s32 unkBC;
    s32 unkC0;
    s32 unkC4;
    u8 pad1[0x114 - 0xC8];
    u8 dest1[2][2][9];
    u8 dest2[2][2][9];
} Big_func_8031C5F0;
extern Big_func_8031C5F0 D_8020FE80_func_8031C5F0;
extern s32 D_8035EF90_func_8031C5F0[4];
extern s32 D_8035F068_func_8031C5F0[2];
extern s32 D_8035F8B8_func_8031C5F0[2][2][9];
extern s32 D_8035F950_func_8031C5F0[2][2][9];
extern void func_800A1CF4_func_8031C5F0(Big_func_8031C5F0 *);

void func_8031C5F0(void) {
    s32 i;
    s32 j;
    s32 k;
    D_8020FE80_func_8031C5F0.unkB0 = D_8035EF90_func_8031C5F0[0];
    D_8020FE80_func_8031C5F0.unkB4 = D_8035EF90_func_8031C5F0[1];
    D_8020FE80_func_8031C5F0.unkB8 = D_8035EF90_func_8031C5F0[2];
    D_8020FE80_func_8031C5F0.unkBC = D_8035EF90_func_8031C5F0[3];
    D_8020FE80_func_8031C5F0.unkC0 = D_8035F068_func_8031C5F0[0];
    D_8020FE80_func_8031C5F0.unkC4 = D_8035F068_func_8031C5F0[1];
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 2; j++) {
            for (k = 0; k < 9; k++) {
                D_8020FE80_func_8031C5F0.dest1[i][j][k] = D_8035F8B8_func_8031C5F0[i][j][k];
                D_8020FE80_func_8031C5F0.dest2[i][j][k] = D_8035F950_func_8031C5F0[i][j][k];
            }
        }
    }
    func_800A1CF4_func_8031C5F0(&D_8020FE80_func_8031C5F0);
}

#pragma GLOBAL_ASM("asm/nonmatchings/ov1_ADD78/func_8031C764.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1_ADD78/func_8031CC5C.s")

       
extern s32 D_8020C038_func_8031CF40;
extern s32 D_8035FA38_func_8031CF40;
extern s32 D_8035FA40_func_8031CF40;
void func_800AC384_func_8031CF40(s32);
void func_8031EE1C_func_8031CF40(s32, s32);
void func_8031CF40(s32 arg0, s32 arg1) {
    func_800AC384_func_8031CF40(0x1F);
    if (arg1 == D_8020C038_func_8031CF40) {
        if ((D_8020C038_func_8031CF40 == 1 && D_8035FA38_func_8031CF40 == 7) || (D_8020C038_func_8031CF40 == 1 && D_8035FA38_func_8031CF40 == 8)) {
            func_8031EE1C_func_8031CF40(D_8035FA38_func_8031CF40 + 8, 1);
        } else {
            func_8031EE1C_func_8031CF40(D_8035FA38_func_8031CF40 + 6, 1);
        }
        if (arg0 & 0x800) {
            if (D_8035FA38_func_8031CF40 == 0) {
                D_8035FA38_func_8031CF40 = 1;
            }
            D_8035FA38_func_8031CF40--;
        } else {
            D_8035FA38_func_8031CF40++;
            if (D_8035FA38_func_8031CF40 == 9) {
                D_8035FA38_func_8031CF40 = 8;
            }
        }
        if ((D_8020C038_func_8031CF40 == 1 && D_8035FA38_func_8031CF40 == 7) || (D_8020C038_func_8031CF40 == 1 && D_8035FA38_func_8031CF40 == 8)) {
            func_8031EE1C_func_8031CF40(D_8035FA38_func_8031CF40 + 8, 0);
        } else {
            func_8031EE1C_func_8031CF40(D_8035FA38_func_8031CF40 + 6, 0);
        }
    } else {
        if (arg1 == 0) {
            func_8031EE1C_func_8031CF40(D_8035FA40_func_8031CF40 + 0xD, 1);
        } else {
            func_8031EE1C_func_8031CF40(D_8035FA40_func_8031CF40 + 0xF, 1);
        }
        if (arg0 & 0x800) {
            if (D_8035FA40_func_8031CF40 == 0) {
                D_8035FA40_func_8031CF40 = 1;
            }
            D_8035FA40_func_8031CF40--;
        } else {
            D_8035FA40_func_8031CF40++;
            if (D_8035FA40_func_8031CF40 == 2) {
                D_8035FA40_func_8031CF40 = 1;
            }
        }
        if (arg1 == 0) {
            func_8031EE1C_func_8031CF40(D_8035FA40_func_8031CF40 + 0xD, 0);
        } else {
            func_8031EE1C_func_8031CF40(D_8035FA40_func_8031CF40 + 0xF, 0);
        }
    }
}
