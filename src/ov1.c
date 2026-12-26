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









extern s32 D_8035187C_func_80316884;
extern s32 D_8035A7E8_func_80316884;
void func_800ADBC8(s32 *, s32, s32, s32 *);
void func_80316884(s32 t) {
    s32 i;
    t /= 60;
    for (i = 0; i < 2; i++) {
        s32 digit;
        digit = t % 10 + 2;
        t /= 10;
        func_800ADBC8(&D_8035A7E8_func_80316884, i ? 0x12 : 0x14, 7,
                      (s32 *)((u8 *)&D_8035187C_func_80316884 + digit * 0x12));
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_8031696C.s")

       
extern s16 D_8035AC8C_func_80316DB4;
extern s16 D_8035AC8E_func_80316DB4;
extern s16 D_8035AC90_func_80316DB4;
extern s16 D_8035AC92_func_80316DB4;
extern s16 D_8035AC94_func_80316DB4;
extern s16 D_8035AC96_func_80316DB4;
extern s16 D_8035AC9A_func_80316DB4;
extern s16 D_8035AC98_func_80316DB4;
extern s16 D_8035AC9C_func_80316DB4;
extern s16 D_8035AC9E_func_80316DB4;
extern s16 D_8035ACA0_func_80316DB4;
extern s16 D_8035ACA2_func_80316DB4;
extern s16 D_8035ACA8_func_80316DB4;
extern s16 D_8035ACB0_func_80316DB4;
extern s16 D_8035ACB8_func_80316DB4;
extern s16 D_8035ACC0_func_80316DB4;
extern s16 D_8035ACD0_func_80316DB4;
extern s16 D_8035ACC8_func_80316DB4;
extern s16 D_8035ACD8_func_80316DB4;
extern s16 D_8035ACE0_func_80316DB4;
void func_80316DB4(void) {
    D_8035AC8C_func_80316DB4 = 0;
    D_8035AC8E_func_80316DB4 = 0x20;
    D_8035AC90_func_80316DB4 = 0x80;
    D_8035AC92_func_80316DB4 = 0x80;
    D_8035AC94_func_80316DB4 = 0;
    D_8035AC96_func_80316DB4 = 0;
    D_8035AC9A_func_80316DB4 = 0;
    D_8035AC98_func_80316DB4 = D_8035AC9A_func_80316DB4;
    D_8035AC9C_func_80316DB4 = 0x400;
    D_8035AC9E_func_80316DB4 = 0x320;
    D_8035ACA0_func_80316DB4 = 0xC0;
    D_8035ACA2_func_80316DB4 = 0x20;
    D_8035ACA8_func_80316DB4 = 0x80;
    D_8035ACB0_func_80316DB4 = 0x80;
    D_8035ACB8_func_80316DB4 = 0;
    D_8035ACC0_func_80316DB4 = 0;
    D_8035ACD0_func_80316DB4 = 0;
    D_8035ACC8_func_80316DB4 = D_8035ACD0_func_80316DB4;
    D_8035ACD8_func_80316DB4 = 0x400;
    D_8035ACE0_func_80316DB4 = 0x320;
}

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









struct Entry_func_80319CB8 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
};
struct Big_func_80319CB8 {
    u8 pad[0x58];
    s32 unk58;
};
extern struct Entry_func_80319CB8 D_8035E8C8_func_80319CB8[2][12];
extern struct Big_func_80319CB8 D_8020FE80_func_80319CB8;
extern s32 D_8020C104_func_80319CB8;
s32 func_800BF63C(s32, s32);
s32 func_80332538(s32, s32, s32);
s32 func_8033B49C_func_80319CB8(s32, s32);
s32 func_8033B564(s32, s32, s32);
void func_80319CB8(void) {
    s32 i;
    s32 j;
    s32 v;
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 11; j++) {
            D_8035E8C8_func_80319CB8[i][j].unk0 = 0;
            D_8035E8C8_func_80319CB8[i][j].unk4 = 0;
            v = func_800BF63C(i, j);
            D_8035E8C8_func_80319CB8[i][j].unk8 = v;
            if (v != 0) {
                D_8035E8C8_func_80319CB8[i][j].unk0 = 1;
            }
            if (func_80332538(i, j, 0) >= 10) {
                D_8035E8C8_func_80319CB8[i][j].unkC = 6;
            } else {
                D_8035E8C8_func_80319CB8[i][j].unkC = 0;
            }
            if (func_8033B49C_func_80319CB8(i, j) == 0) {
                D_8035E8C8_func_80319CB8[i][j].unk10 = 0;
            } else {
                D_8035E8C8_func_80319CB8[i][j].unk10 = 7;
            }
            if ((D_8020FE80_func_80319CB8.unk58 != 2) && ((D_8020FE80_func_80319CB8.unk58 != 1) || (D_8020C104_func_80319CB8 != 0))) {
                if (func_8033B564(i, j, 0) != 0) {
                    D_8035E8C8_func_80319CB8[i][j].unkC = 6;
                }
                if (func_8033B564(i, j, 1) != 0) {
                    D_8035E8C8_func_80319CB8[i][j].unk10 = 7;
                }
            }
        }
    }
}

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











extern s32 D_8035F2D8_func_8031D604[];
extern u16 D_80352A60_func_8031D604[];
extern char D_80208290_func_8031D604[];
extern void func_800C1F70_func_8031D604(char *, s32, s32, s32, s32, s32, s32);
void func_8031D604(s32 arg0, s32 arg1) {
    if (arg0 & 0x100) {
        if (D_8035F2D8_func_8031D604[arg1] == 0) {
            D_8035F2D8_func_8031D604[arg1] = 1;
        }
        D_8035F2D8_func_8031D604[arg1]--;
    } else {
        if (++D_8035F2D8_func_8031D604[arg1] == 5) {
            D_8035F2D8_func_8031D604[arg1] = 4;
        }
    }
    if (arg1 == 0) {
        func_800C1F70_func_8031D604(D_80208290_func_8031D604, 6, 0x16, D_80352A60_func_8031D604[D_8035F2D8_func_8031D604[0]], 0, 0, 0);
    } else {
        func_800C1F70_func_8031D604(D_80208290_func_8031D604, 0x1D, 0x16, D_80352A60_func_8031D604[D_8035F2D8_func_8031D604[1]], 0, 0, 0);
    }
}




extern s32 D_8035F8A0_func_8031D6FC[];
extern char D_80208290_func_8031D6FC[];
extern u16 D_80352A6C_func_8031D6FC[];
extern void func_800C1F70_func_8031D6FC(char *, s32, s32, s32, s32, s32, s32);

void func_8031D6FC(s32 arg0, s32 arg1) {
    if (arg0 & 0x200) {
        if (D_8035F8A0_func_8031D6FC[arg1] == 0) {
            D_8035F8A0_func_8031D6FC[arg1] = 1;
        }
        D_8035F8A0_func_8031D6FC[arg1]--;
    } else {
        D_8035F8A0_func_8031D6FC[arg1]++;
        if (D_8035F8A0_func_8031D6FC[arg1] == 2) {
            D_8035F8A0_func_8031D6FC[arg1] = 1;
        }
    }
    if (arg1 == 0) {
        func_800C1F70_func_8031D6FC(D_80208290_func_8031D6FC, 6, 0x18, D_80352A6C_func_8031D6FC[D_8035F8A0_func_8031D6FC[0]], 0, 0, 0);
    } else {
        func_800C1F70_func_8031D6FC(D_80208290_func_8031D6FC, 0x1D, 0x18, D_80352A6C_func_8031D6FC[D_8035F8A0_func_8031D6FC[1]], 0, 0, 0);
    }
}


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




typedef struct { u16 unk0; u16 unk2; u16 unk4; } Entry_func_8031EE1C;
typedef struct { Entry_func_8031EE1C entries[4]; } Big_func_8031EE1C;
extern Big_func_8031EE1C D_80352B18_func_8031EE1C[];
extern char D_80208290_func_8031EE1C[];
extern void func_800C1F70_func_8031EE1C(char *, s32, s32, s32, s32, s32, s32);
extern void func_800ADAC4_func_8031EE1C(char *, s32, s32, s32, s32, s32);
void func_8031EE1C(s32 arg0, s32 arg1) {
    s32 i;
    for (i = 0; i < 4; i++) {
        if (D_80352B18_func_8031EE1C[arg0].entries[i].unk0 == 0) break;
        if (arg1 == 0) {
            func_800C1F70_func_8031EE1C(D_80208290_func_8031EE1C, D_80352B18_func_8031EE1C[arg0].entries[i].unk0, D_80352B18_func_8031EE1C[arg0].entries[i].unk2, D_80352B18_func_8031EE1C[arg0].entries[i].unk4, 2, 2, 0);
        } else {
            func_800ADAC4_func_8031EE1C(D_80208290_func_8031EE1C, D_80352B18_func_8031EE1C[arg0].entries[i].unk0, D_80352B18_func_8031EE1C[arg0].entries[i].unk2, 2, 2, 0xFFFF);
        }
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_8031EEE8.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_8031EFC8.s")









struct S_func_8031F194 { s16 a; s16 b; s16 c; s16 d; s16 e; };
extern struct S_func_8031F194 D_8035A8A0_func_8031F194[];
extern s32 D_8016B1B8_func_8031F194;
void func_800AE038(s32 *, s16, s16, s32, s32, s16, s16, s16, s32, s32, s32);
void func_8031F194(void) {
    s32 i;
    for (i = 0; i < 9; i++) {
        func_800AE038(&D_8016B1B8_func_8031F194, D_8035A8A0_func_8031F194[i].a, D_8035A8A0_func_8031F194[i].b, 0x20, 0x30,
                      D_8035A8A0_func_8031F194[i].c, D_8035A8A0_func_8031F194[i].d, D_8035A8A0_func_8031F194[i].e, 0, 0x400, 0x400);
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_8031F22C.s")




typedef struct { s16 unk0[8]; s16 unk10[8]; s16 unk20[8]; s16 unk30[8]; s16 unk40[8]; s16 unk50[8]; } Entry_func_8031F450;
extern Entry_func_8031F450 D_8035A938_func_8031F450[];
extern Entry_func_8031F450 D_8035A9F8_func_8031F450[];
extern char D_8016B1B8_func_8031F450[];
extern void func_800AE038_func_8031F450(char *, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);

void func_8031F450(void) {
    s32 i;
    s32 j;
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 8; j++) {
            if (D_8035A938_func_8031F450[i].unk0[j] != 0xFF) {
                func_800AE038_func_8031F450(D_8016B1B8_func_8031F450, D_8035A938_func_8031F450[i].unk10[j], D_8035A938_func_8031F450[i].unk20[j], 0x20, 0x30,
                              D_8035A938_func_8031F450[i].unk30[j], D_8035A938_func_8031F450[i].unk40[j], D_8035A938_func_8031F450[i].unk50[j],
                              -0x100, 0x400, 0x400);
            }
        }
    }
}




struct Elem_func_8031F530 { s16 f0; s16 f1; s16 f2; s16 f3; s16 f4; };
extern struct Elem_func_8031F530 D_8035A9F8_func_8031F530[];
extern struct Elem_func_8031F530 D_8035AA0C_func_8031F530[];
extern s32 D_8035AC78_func_8031F530;
extern s16 D_80352FD0_func_8031F530[];
extern s16 D_80352FD4_func_8031F530[];
extern s16 D_80352FD8_func_8031F530[];
extern s16 D_80352FE4_func_8031F530[];
void func_800AE038_func_8031F530(void *, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
void func_8031F530(s32 arg0, s32 arg1, s32 arg2) {
    struct Elem_func_8031F530 *p;
    s32 i;
    switch (arg1 & 0xFF) {
    case 0:
        for (i = 0; i < 2; i++) {
            p = &D_8035A9F8_func_8031F530[i];
            if (p->f0 != 0xFF) {
                func_800AE038_func_8031F530(&D_8035AC78_func_8031F530, p->f1, p->f2, 0x30, 0x10, p->f3, p->f4, 5, -0x100, 0x400, 0x400);
            }
        }
        break;
    case 0x80:
        for (i = 0; i < 2; i++) {
            D_8035A9F8_func_8031F530[i].f0 = 0xFF;
        }
        break;
    case 0x81:
        D_8035A9F8_func_8031F530[arg0].f0 = 0xFF;
        break;
    case 0xC0:
        D_8035A9F8_func_8031F530[arg0].f0 = 0;
        D_8035A9F8_func_8031F530[arg0].f1 = D_80352FD0_func_8031F530[arg0];
        D_8035A9F8_func_8031F530[arg0].f2 = D_80352FD4_func_8031F530[arg0];
        D_8035A9F8_func_8031F530[arg0].f3 = D_80352FD8_func_8031F530[arg2];
        D_8035A9F8_func_8031F530[arg0].f4 = D_80352FE4_func_8031F530[arg2];
        break;
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_8031F6C0.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_8031FD4C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_803201C0.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_80320588.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_80320B2C.s")









extern s32 D_80208290_func_80320DBC;
extern s32 D_8020AAA4_func_80320DBC;
extern s32 D_8020AAA8_func_80320DBC;
extern s32 D_8020AAB0_func_80320DBC[];
extern s32 D_8020AAC8_func_80320DBC[];
extern s32 D_8020FED4_func_80320DBC;
extern u16 D_80353258_func_80320DBC[];
void func_800AC384_func_80320DBC(s32);
void func_800C1F70_func_80320DBC(s32 *, s32, s32, s32, s32, s32, s32);
void func_8031F22C_func_80320DBC(s32, s32, s32, s32);
void func_803228EC_func_80320DBC(s32, s32);
s32 func_80320DBC(s32 arg0) {
    s32 result;
    func_800AC384_func_80320DBC(0xC9);
    result = 0;
    if (arg0 == 0) {
        if (D_8020AAA4_func_80320DBC != 0) {
            func_8031F22C_func_80320DBC(0, 0, D_8020AAA4_func_80320DBC, D_8020FED4_func_80320DBC + 0xC0);
            if (D_8020FED4_func_80320DBC != 0) {
                func_803228EC_func_80320DBC(arg0, D_8020AAA4_func_80320DBC);
            }
            D_8020AAA4_func_80320DBC--;
            D_8020AAB0_func_80320DBC[D_8020AAA4_func_80320DBC] = 0x80;
            func_800C1F70_func_80320DBC(&D_80208290_func_80320DBC, 6, 0x10, D_80353258_func_80320DBC[D_8020AAA4_func_80320DBC], 0, 0, 0);
        } else {
            result = 0xFF;
        }
    } else if (D_8020AAA8_func_80320DBC != 0) {
        func_8031F22C_func_80320DBC(1, 0, D_8020AAA8_func_80320DBC, D_8020FED4_func_80320DBC + 0xC0);
        if (D_8020FED4_func_80320DBC != 0) {
            func_803228EC_func_80320DBC(arg0, D_8020AAA8_func_80320DBC);
        }
        D_8020AAA8_func_80320DBC--;
        D_8020AAC8_func_80320DBC[D_8020AAA8_func_80320DBC] = 0x80;
        func_800C1F70_func_80320DBC(&D_80208290_func_80320DBC, 6, 0x18, D_80353258_func_80320DBC[D_8020AAA8_func_80320DBC], 0, 0, 0);
    } else {
        result = 0xFF;
    }
    return result;
}

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_80320F60.s")









extern s32 D_8035E150_func_80321468;
extern s32 D_8035E75C_func_80321468;
extern s32 D_8020AAA4_func_80321468;
extern s32 D_8020AAA8_func_80321468;
extern s32 D_8035E13C_func_80321468;
extern s32 D_8035E144_func_80321468;
void func_803215C8_func_80321468(s32);
s32 func_80321468(void) {
    s32 ret;
    ret = 1;
    switch (D_8035E150_func_80321468) {
    case 1:
        D_8035E150_func_80321468++;
        break;
    case 2:
        if ((D_8020AAA4_func_80321468 & 0x80) && !(D_8035E13C_func_80321468 & 0x80)) {
            func_803215C8_func_80321468(0);
        }
        break;
    }
    switch (D_8035E75C_func_80321468) {
    case 1:
        D_8035E75C_func_80321468++;
        break;
    case 2:
        if ((D_8020AAA8_func_80321468 & 0x80) && !(D_8035E144_func_80321468 & 0x80)) {
            func_803215C8_func_80321468(1);
        }
        break;
    }
    if ((D_8035E13C_func_80321468 & 0x80) && (D_8035E144_func_80321468 & 0x80)) {
        D_8020AAA4_func_80321468 &= 0x7F;
        D_8020AAA8_func_80321468 &= 0x7F;
        ret = 0;
    }
    return ret;
}










extern s32 D_8035E13C_func_803215C8;
extern s32 D_8035E144_func_803215C8;
void func_803215C8(s32 arg0) {
    if (arg0 == 0) { D_8035E13C_func_803215C8 += 0x80; } else { D_8035E144_func_803215C8 += 0x80; }
}

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_80321600.s")

       
extern s32 D_8020AAA4_func_803217D8;
extern s32 D_8020AAA8_func_803217D8;
extern s32 D_8035E12C_func_803217D8;
extern s32 D_8035E134_func_803217D8;
extern s16 D_8035E7A8_func_803217D8[];
extern u8 D_8016B1B8_func_803217D8[];
extern s32 D_8020FED4_func_803217D8;
extern void func_800AE02C_func_803217D8(void);
extern void func_8031F194_func_803217D8(void);
extern void func_8031F450_func_803217D8(void);
extern void func_800AE038_func_803217D8(u8 *, s16, s16, s16, s16, s16, s16, s16, s16, s16, s16);
extern void func_8031F6C0_func_803217D8(s32, s32, s32, s32);
void func_803217D8(void) {
    func_800AE02C_func_803217D8();
    func_8031F194_func_803217D8();
    func_8031F450_func_803217D8();
    if (!(D_8020AAA4_func_803217D8 & 0x80) && D_8035E12C_func_803217D8 < 9) {
        func_800AE038_func_803217D8(D_8016B1B8_func_803217D8, D_8035E7A8_func_803217D8[0], D_8035E7A8_func_803217D8[1], D_8035E7A8_func_803217D8[2], D_8035E7A8_func_803217D8[3], D_8035E7A8_func_803217D8[4], D_8035E7A8_func_803217D8[5], D_8035E7A8_func_803217D8[6], D_8035E7A8_func_803217D8[7], D_8035E7A8_func_803217D8[8], D_8035E7A8_func_803217D8[9]);
    }
    if (!(D_8020AAA8_func_803217D8 & 0x80) && D_8035E134_func_803217D8 < 9) {
        func_800AE038_func_803217D8(D_8016B1B8_func_803217D8, D_8035E7A8_func_803217D8[10], D_8035E7A8_func_803217D8[11], D_8035E7A8_func_803217D8[12], D_8035E7A8_func_803217D8[13], D_8035E7A8_func_803217D8[14], D_8035E7A8_func_803217D8[15], D_8035E7A8_func_803217D8[16], D_8035E7A8_func_803217D8[17], D_8035E7A8_func_803217D8[18], D_8035E7A8_func_803217D8[19]);
    }
    if (D_8020FED4_func_803217D8 != 0) {
        func_8031F6C0_func_803217D8(0, 1, 0, 0);
    }
}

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









extern s32 D_8016B24C_func_80322108;
extern s32 D_8020AAE8_func_80322108[5][5];
extern s32 D_8020AB50_func_80322108[5][5];
s32 func_803221E8_func_80322108(s32, s32, s32);
void func_80322108(void) {
    s32 i;
    s32 j;
    s32 x;
    D_8016B24C_func_80322108 = 0;
    for (i = 0; i < 5; i++) {
        for (j = 0; j < 5; j++) {
            x = D_8020AAE8_func_80322108[i][j];
            if (x == 1) {
                func_803221E8_func_80322108(0, i, j);
            }
            x = D_8020AB50_func_80322108[j][i];
            if (x == 1) {
                func_803221E8_func_80322108(0, i, j);
            }
        }
    }
}









extern s32 D_8016B24C_func_803221E8;
extern u8 D_8016B218_func_803221E8[];
void func_803221E8(s32 a0, s32 a1, s32 a2) {
    if (a0) {
    }
    D_8016B218_func_803221E8[D_8016B24C_func_803221E8] = a1 << 1;
    D_8016B218_func_803221E8[D_8016B24C_func_803221E8 + 1] = (a2 << 1) + 1;
    D_8016B24C_func_803221E8 += 2;
}

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_80322220.s")

       
struct Elem_func_803227C4 {
    s32 f0;
    s32 f4;
    s32 f8;
};
struct Row_func_803227C4 {
    struct Elem_func_803227C4 elems[10];
};
extern struct Row_func_803227C4 D_8020ABC8_func_803227C4[];
extern s32 D_8035E12C_func_803227C4;
extern s32 D_8035E134_func_803227C4;
extern s32 D_8035E7D8_func_803227C4[][11];
extern s32 D_8035E8CC_func_803227C4[][12][5];
extern void func_8031F6C0_func_803227C4(s32, s32, s32, s32);
void func_803227C4(s32 a0, s32 a1, s32 a2) {
    s32 t;
    s32 v;
    s32 w;
    if (!a0) {
        t = D_8035E12C_func_803227C4;
    } else {
        t = D_8035E134_func_803227C4;
    }
    D_8020ABC8_func_803227C4[a0].elems[a1].f0 = a2;
    v = D_8035E7D8_func_803227C4[a0][a2];
    D_8020ABC8_func_803227C4[a0].elems[a1].f4 = v;
    w = D_8035E8CC_func_803227C4[a0][a2][v];
    D_8020ABC8_func_803227C4[a0].elems[a1].f8 = w;
    func_8031F6C0_func_803227C4(a0 + 4, 0xC0, a1, w);
    a1++;
    if (a1 != 5 && t != 8) {
        func_8031F6C0_func_803227C4(a0 + 4, 0xC0, a1, w);
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_803228EC.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_803229C0.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_80322DD8.s")









extern s32 D_8020FED4_func_80322F90;
extern s32 D_8035EAB0_func_80322F90[];
extern s32 D_8035EAD0_func_80322F90;
extern s32 D_8035FA08_func_80322F90;
extern s32 D_8035FA20_func_80322F90;
extern s32 D_8035FA34_func_80322F90;
void func_800AC384_func_80322F90(s32);
void func_8031F22C_func_80322F90(s32, s32, s32, s32);
void func_803246B8_func_80322F90(s32);
void func_8032670C_func_80322F90(void);
void func_80322F90(void) {
    func_800AC384_func_80322F90(0x1F);
    func_803246B8_func_80322F90(1);
    D_8035FA20_func_80322F90++;
    if (D_8020FED4_func_80322F90 == 0) {
        if (D_8035FA20_func_80322F90 == 10) {
            if (D_8035EAD0_func_80322F90 == 0) {
                D_8035FA20_func_80322F90 = 0;
            }
        }
    } else {
        if (D_8035FA20_func_80322F90 == 10) {
            if (D_8035EAB0_func_80322F90[0] == 0) {
                if (D_8035EAB0_func_80322F90[1] == 0) {
                    D_8035FA20_func_80322F90 = 0;
                } else {
                    D_8035FA20_func_80322F90 = 11;
                }
            }
        } else if (D_8035FA20_func_80322F90 == 11) {
            if (D_8035EAB0_func_80322F90[1] == 0) {
                D_8035FA20_func_80322F90 = 0;
            }
        }
    }
    if (D_8035FA20_func_80322F90 == D_8035FA08_func_80322F90) {
        D_8035FA20_func_80322F90 = 0;
    }
    func_803246B8_func_80322F90(0);
    func_8031F22C_func_80322F90(0, D_8035FA20_func_80322F90, D_8035FA34_func_80322F90, D_8020FED4_func_80322F90 + 2);
    if (D_8020FED4_func_80322F90 != 0) {
        func_8032670C_func_80322F90();
    }
}



typedef struct { s32 unk0; s32 unk4; } Entry_func_803230C8;
extern s32 D_8035FA20_func_803230C8;
extern s32 D_8035FA08_func_803230C8;
extern s32 D_8020FED4_func_803230C8;
extern s32 D_8035EAD0_func_803230C8;
extern Entry_func_803230C8 D_8035EAB0_func_803230C8;
extern s32 D_8035FA34_func_803230C8;
extern void func_800AC384_func_803230C8(s32);
extern void func_803246B8_func_803230C8(s32);
extern void func_8031F22C_func_803230C8(s32, s32, s32, s32);
extern void func_8032670C_func_803230C8(void);
void func_803230C8(void) {
    func_800AC384_func_803230C8(0x1F);
    func_803246B8_func_803230C8(1);
    if (D_8035FA20_func_803230C8 == 0) {
        D_8035FA20_func_803230C8 = D_8035FA08_func_803230C8;
    }
    D_8035FA20_func_803230C8--;

    if (D_8020FED4_func_803230C8 == 0) {
        if (D_8035FA20_func_803230C8 == 10 && D_8035EAD0_func_803230C8 == 0) {
            D_8035FA20_func_803230C8 = 9;
        }
    } else if (D_8035FA20_func_803230C8 == 11) {
        if (D_8035EAB0_func_803230C8.unk4 == 0) {
            if (D_8035EAB0_func_803230C8.unk0 == 0) {
                D_8035FA20_func_803230C8 = 9;
            } else {
                D_8035FA20_func_803230C8 = 10;
            }
        }
    } else if (D_8035FA20_func_803230C8 == 10) {
        if (D_8035EAB0_func_803230C8.unk0 == 0) {
            D_8035FA20_func_803230C8 = 9;
        }
    }

    func_803246B8_func_803230C8(0);
    func_8031F22C_func_803230C8(0, D_8035FA20_func_803230C8, D_8035FA34_func_803230C8, D_8020FED4_func_803230C8 + 2);
    if (D_8020FED4_func_803230C8 != 0) {
        func_8032670C_func_803230C8();
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_803231FC.s")


typedef struct { s32 f; char pad[20]; } E_func_803233F8;
extern s32 D_8020FED4_func_803233F8;
extern s32 D_8035FA34_func_803233F8;
extern E_func_803233F8 D_8020A880_func_803233F8[];
extern s32 D_803533C8_func_803233F8[];
extern s32 D_8035FA20_func_803233F8;
extern s32 D_8035F948_func_803233F8;
extern s32 D_8035FA10_func_803233F8;
extern void func_800AC384_func_803233F8(s32);
extern void func_8031F22C_func_803233F8(s32, s32, s32, s32);
extern void func_803246B8_func_803233F8(s32);
extern void func_8031F6C0_func_803233F8(s32, s32, s32, s32);
s32 func_803233F8(void)
{
    s32 r;
    func_800AC384_func_803233F8(0xC9);
    r = 0;
    if (D_8020FED4_func_803233F8 == 0) {
        if (D_8035FA34_func_803233F8 != 0) {
            func_8031F22C_func_803233F8(0, 0, D_8035FA34_func_803233F8, D_8020FED4_func_803233F8 + 0xC2);
            D_8035FA34_func_803233F8--;
            func_803246B8_func_803233F8(1);
            D_8035FA20_func_803233F8 = D_803533C8_func_803233F8[D_8020A880_func_803233F8[D_8035FA34_func_803233F8].f];
            func_803246B8_func_803233F8(0);
            D_8020A880_func_803233F8[D_8035FA34_func_803233F8].f = 0x80;
        } else {
            r = 0xFF;
        }
    } else {
        func_8031F6C0_func_803233F8(2, 0x81, D_8035FA34_func_803233F8, 0);
        D_8035FA10_func_803233F8 = D_8035F948_func_803233F8 = 0;
    }
    return r;
}

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_80323504.s")



extern s32 D_8035FA44_func_80323694;
extern u16 D_80353448_func_80323694[];
extern s32 D_80208290_func_80323694;
extern s32 D_8035FA34_func_80323694;
typedef struct { s32 pad; s32 f4; s32 pad2[4]; } Entry_func_80323694;
extern Entry_func_80323694 D_8020A880_func_80323694[];
extern s32 D_8035FA3C_func_80323694;
void func_800AC384_func_80323694(s32);
void func_800C1F70_func_80323694(s32 *, s32, s32, s32, s32, s32, s32);
void func_80323694(s32 arg0) {
    if (arg0 & 0x300) {
        func_800AC384_func_80323694(0x1F);
        D_8035FA44_func_80323694 ^= 1;
        func_800C1F70_func_80323694(&D_80208290_func_80323694, 0x11, 0x11, D_80353448_func_80323694[D_8035FA44_func_80323694], 0, 0, 0);
    } else if (arg0 & 0x8000) {
        func_800AC384_func_80323694(0x1F);
        D_8020A880_func_80323694[D_8035FA34_func_80323694].f4 = D_8035FA44_func_80323694;
        D_8035FA3C_func_80323694++;
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_8032375C.s")



extern s32 D_8035FA34_func_80323844;
extern s32 D_8035FA4C_func_80323844;
extern s32 D_80208290_func_80323844;
void func_80323980_func_80323844(void);
void func_800C1F70_func_80323844(s32 *, s32, s32, s32, s32, s32, s32);
void func_803247BC_func_80323844(s32);
void func_803239E4_func_80323844(void);
s32 func_80323AE4_func_80323844(void);
s32 func_80323844(void) {
    s32 ret = 1;
    if (D_8035FA34_func_80323844 & 0x80) {
        switch (D_8035FA4C_func_80323844) {
        case 0: func_80323980_func_80323844(); break;
        case 1:
            func_800C1F70_func_80323844(&D_80208290_func_80323844, 12, 13, 0x80B8, 0, 0, 0);
            func_800C1F70_func_80323844(&D_80208290_func_80323844, 12, 15, 0x80B9, 0, 0, 0);
            func_800C1F70_func_80323844(&D_80208290_func_80323844, 12, 17, 0x80BA, 0, 0, 0);
            func_803247BC_func_80323844(0);
            D_8035FA4C_func_80323844++;
            break;
        case 2: func_803239E4_func_80323844(); break;
        case 3:
            ret = func_80323AE4_func_80323844();
            if (ret == 0xFF) { D_8035FA4C_func_80323844 = 2; ret = 1; }
            break;
        }
    }
    return ret;
}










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


extern s32 D_8013F97C_func_803239E4;
extern s32 D_8013F984_func_803239E4;
extern s32 D_8035FA54_func_803239E4;
extern s32 D_8035FB10_func_803239E4;
extern s32 D_8035FADC_func_803239E4;
extern s32 D_8035FA4C_func_803239E4;
void func_800AC384_func_803239E4(s32);
void func_803247BC_func_803239E4(s32);
void func_803239E4(void) {
    s32 buttons;
    buttons = D_8013F97C_func_803239E4 | D_8013F984_func_803239E4;
    if (buttons & 0x800) {
        func_800AC384_func_803239E4(0x1F);
        func_803247BC_func_803239E4(1);
        if (D_8035FA54_func_803239E4 == 0) {
            D_8035FA54_func_803239E4 = 1;
        }
        D_8035FA54_func_803239E4--;
        func_803247BC_func_803239E4(0);
    } else if (buttons & 0x400) {
        func_800AC384_func_803239E4(0x1F);
        func_803247BC_func_803239E4(1);
        D_8035FA54_func_803239E4++;
        if (D_8035FA54_func_803239E4 == 3) {
            D_8035FA54_func_803239E4 = 2;
        }
        func_803247BC_func_803239E4(0);
    } else if (buttons & 0x8000) {
        func_800AC384_func_803239E4(0x1F);
        D_8035FADC_func_803239E4 = D_8035FB10_func_803239E4 = 0;
        D_8035FA4C_func_803239E4++;
    }
}

       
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
s32 func_80323BFC_func_80323B50(void);
s32 func_80323B50(void) {
    s32 ret = 1;
    switch (D_8035FADC_func_80323B50) {
    case 0:
        D_8035FB1C_func_80323B50 = D_8035FAD0_func_80323B50 = D_8035FB24_func_80323B50 = 0;
        func_80324854_func_80323B50(0, 0);
        D_8035FADC_func_80323B50++;
        break;
    case 1:
        ret = func_80323BFC_func_80323B50();
        break;
    case 2:
        ret = 0;
        break;
    }
    return ret;
}


extern s32 D_8013F97C_func_80323BFC;
extern s32 D_8013F984_func_80323BFC;
extern s32 D_8035FB24_func_80323BFC;
extern s32 D_8035FADC_func_80323BFC;
extern s32 D_8035FAD0_func_80323BFC;
extern void func_80323D78_func_80323BFC(void);
extern void func_800AC384_func_80323BFC(s32);
extern void func_80324854_func_80323BFC(s32, s32);
extern void func_80323F40_func_80323BFC(s32);

s32 func_80323BFC(void) {
    s32 ret;
    s32 var;
    ret = 1;
    var = D_8013F97C_func_80323BFC | D_8013F984_func_80323BFC;
    if (var & 0x8000) {
        func_80323D78_func_80323BFC();
    }
    if (var & 0x4000) {
        func_800AC384_func_80323BFC(0xC9);
        if (D_8035FB24_func_80323BFC != 0) {
            func_80324854_func_80323BFC(1, 1);
            D_8035FB24_func_80323BFC = 0;
        } else {
            func_80324854_func_80323BFC(0, 1);
            ret = 0xFF;
            goto end;
        }
    }
    if (var & 0x300) {
        func_80323F40_func_80323BFC(var);
    }
    if (var & 0x1000) {
        func_800AC384_func_80323BFC(0x1F);
        if (D_8035FB24_func_80323BFC == 0) {
            D_8035FADC_func_80323BFC++;
        }
    }
    D_8035FAD0_func_80323BFC++;
    D_8035FAD0_func_80323BFC %= 20;
    if (D_8035FAD0_func_80323BFC < 10) {
        if (D_8035FB24_func_80323BFC == 0) {
            func_80324854_func_80323BFC(0, 0);
        } else {
            func_80324854_func_80323BFC(1, 0);
        }
    } else {
        if (D_8035FB24_func_80323BFC == 0) {
            func_80324854_func_80323BFC(0, 1);
        } else {
            func_80324854_func_80323BFC(1, 1);
        }
    }
end:
    return ret;
}









struct Elem_func_80323D78 {
    s32 unk0;
    u8 pad[8];
    s32 unkC;
    u8 pad2[4];
    s32 unk14;
};
struct Big_func_80323D78 {
    u8 pad[0x54];
    s32 unk54;
};
extern s32 D_8020A818_func_80323D78[];
extern struct Elem_func_80323D78 D_8020A880_func_80323D78[];
extern struct Big_func_80323D78 D_8020FE80_func_80323D78;
extern s32 D_8035FB1C_func_80323D78;
extern s32 D_8035FB20_func_80323D78;
extern s32 D_8035FB24_func_80323D78;
void func_800AC384_func_80323D78(s32);
void func_8031F22C_func_80323D78(s32, s32, s32, s32);
void func_8031F6C0_func_80323D78(s32, s32, s32, s32);
void func_80324854_func_80323D78(s32, s32);
void func_80326490_func_80323D78(void);
void func_80323D78(void) {
    s32 i;
    s32 tmp;
    func_800AC384_func_80323D78(0x1F);
    if (D_8035FB24_func_80323D78 == 0) {
        D_8035FB20_func_80323D78 = D_8035FB1C_func_80323D78 + 1;
        if (D_8035FB20_func_80323D78 == 8) {
            D_8035FB20_func_80323D78 = 6;
        }
        D_8035FB24_func_80323D78 = 1;
        func_80324854_func_80323D78(0, 0);
        func_80324854_func_80323D78(1, 0);
        return;
    }
    tmp = D_8020A818_func_80323D78[D_8035FB1C_func_80323D78];
    D_8020A818_func_80323D78[D_8035FB1C_func_80323D78] = D_8020A818_func_80323D78[D_8035FB20_func_80323D78];
    D_8020A818_func_80323D78[D_8035FB20_func_80323D78] = tmp;
    for (i = 0; i < 8; i++) {
        func_8031F22C_func_80323D78(2, D_8020A880_func_80323D78[D_8020A818_func_80323D78[i]].unk0, i, D_8020FE80_func_80323D78.unk54 + 2);
    }
    if (D_8020FE80_func_80323D78.unk54 != 0) {
        func_8031F6C0_func_80323D78(0, 0x80, 0, 0);
        for (i = 0; i < 8; i++) {
            if (D_8020A880_func_80323D78[D_8020A818_func_80323D78[i]].unkC != 0xFF) {
                func_8031F6C0_func_80323D78(6, 0xC0, i, D_8020A880_func_80323D78[D_8020A818_func_80323D78[i]].unk14);
            }
        }
    }
    D_8035FB24_func_80323D78 = 0;
    func_80324854_func_80323D78(1, 1);
    func_80326490_func_80323D78();
}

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











extern s32 D_8035FA34_func_803246B8;
extern s32 D_8035FA20_func_803246B8;
extern s32 D_8035358C_func_803246B8[];
extern char D_80208290_func_803246B8[];
extern void func_803246B8(s32 arg0) {
    if (!(D_8035FA34_func_803246B8 & 0x80)) {
        if (arg0 == 0) {
            if (D_8035FA20_func_803246B8 < 9) {
                func_800C1F70_func_803246B8(D_80208290_func_803246B8, D_8035358C_func_803246B8[D_8035FA20_func_803246B8], 5, 0x954, 2, 2, 0);
            }
        } else {
            if (D_8035FA20_func_803246B8 < 9) {
                func_800ADAC4_func_803246B8(D_80208290_func_803246B8, D_8035358C_func_803246B8[D_8035FA20_func_803246B8], 5, 2, 2, 0xFFFF);
            }
        }
    } else {
        func_800ADAC4_func_803246B8(D_80208290_func_803246B8, D_8035358C_func_803246B8[D_8035FA20_func_803246B8], 5, 2, 2, 0xFFFF);
    }
}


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











extern s32 D_8013F97C_func_80325C2C;
extern s32 D_8013F984_func_80325C2C;
extern s32 D_8035FB28_func_80325C2C;
extern s32 D_8020A874_func_80325C2C;
extern s32 D_8035FAD0_func_80325C2C;
extern void func_800AC384_func_80325C2C(s32);
extern void func_80325D38_func_80325C2C(s32);
s32 func_80325C2C(s32 arg0) {
    s32 v = D_8013F97C_func_80325C2C | D_8013F984_func_80325C2C;
    if (v & 0xC00) {
        if (D_8035FB28_func_80325C2C != 0x80) {
        func_800AC384_func_80325C2C(0x1F);
        func_80325D38_func_80325C2C(1);
        D_8035FB28_func_80325C2C ^= 1;
        func_80325D38_func_80325C2C(0);
        }
    } else if (v & 0x8000) {
        func_800AC384_func_80325C2C(0x1F);
        D_8020A874_func_80325C2C = D_8035FB28_func_80325C2C & 1;
        arg0++;
    } else if (D_8035FB28_func_80325C2C != 0x80) {
        D_8035FAD0_func_80325C2C++;
        if ((D_8035FAD0_func_80325C2C %= 20) < 10) {
            func_80325D38_func_80325C2C(0);
        } else {
            func_80325D38_func_80325C2C(1);
        }
    }
    return arg0;
}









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



struct Point_func_80326CF4 { s16 x; s16 y; };
struct S_func_80326CF4 { s32 count; struct Point_func_80326CF4 *points; };
extern s32 D_80208290_func_80326CF4;
void func_800AE02C_func_80326CF4(void);
void func_800AE038_func_80326CF4(void *, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
void func_80326CF4(struct S_func_80326CF4 *arg0, s32 arg1, s32 arg2) {
    s32 i;
    if (arg2 != 2) {
        func_800AE02C_func_80326CF4();
    }
    if (arg2 == 0 || arg2 == 2) {
        func_800AE038_func_80326CF4(&D_80208290_func_80326CF4, arg0->points[arg1].x, arg0->points[arg1].y, 8, 0x10, 0x368, 0, 0x76, -0x8000, 0x400, 0x400);
        for (i = 1; i < arg0->count; i++) {
            func_800AE038_func_80326CF4(&D_80208290_func_80326CF4, (s16)(arg0->points[arg1].x + i * 8), arg0->points[arg1].y, 8, 0x10, 0x370, 0, 0x76, -0x8000, 0x400, 0x400);
        }
        func_800AE038_func_80326CF4(&D_80208290_func_80326CF4, (s16)(arg0->points[arg1].x + i * 8), arg0->points[arg1].y, 8, 0x10, 0x378, 0, 0x76, -0x8000, 0x400, 0x400);
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_80326EA8.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_803270A0.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_803274D8.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_8032765C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_803279F8.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_80327C88.s")









extern s32 D_8020C038_func_80328214;
extern s32 D_8035EB58_func_80328214;
extern s32 D_8035EB5C_func_80328214;
void func_8032AE48_func_80328214(void);
s32 func_803282E0(s32);
void func_8033B358_func_80328214(void);
void func_803477D8_func_80328214(s32, s32);
void func_80328214(void) {
    s32 a;
    s32 b;
    func_8033B358_func_80328214();
    D_8035EB58_func_80328214 = 0;
    a = 0;
    b = 0;
    do {
        switch (func_803282E0(a)) {
        case 0:
            b = 1;
            a = 0;
            break;
        case 1:
            func_803477D8_func_80328214(D_8020C038_func_80328214, D_8035EB5C_func_80328214);
            a = 0;
            break;
        case 3:
            func_8032AE48_func_80328214();
            a = 2;
            break;
        }
    } while (b == 0);
}

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_803282E0.s")









extern s32 D_8035EB58_func_803287F4;
extern s32 D_80355118_func_803287F4[];
extern char D_80208290_func_803287F4[];
extern s32 *D_8016B320_func_803287F4;
extern char D_8DA420[];
extern char D_8DA770[];
extern char D_8D7A00[];
extern char D_8D7D10[];
extern s32 D_8016B36C_func_803287F4;
extern s32 D_8035EC14_func_803287F4;
extern s32 D_802082A4_func_803287F4;
void func_80099650_func_803287F4(s32);
void func_800AE02C_func_803287F4(void);
void func_80098A80_func_803287F4(s32, s32);
void func_80096450_func_803287F4(s32);
void func_800A0374_func_803287F4(s32);
void func_800ADA54_func_803287F4(char *);
void func_800967CC_func_803287F4(char *, s32, s32);
void func_80098E8C_func_803287F4(void);
void func_803289C4_func_803287F4(void);
void func_80328FEC_func_803287F4(void);
void func_800995AC_func_803287F4(s32, s32);
void func_803292B8_func_803287F4(void);
void func_80098E70_func_803287F4(s32);
void func_803287F4(s32 arg0) {
    if (arg0 == 0) {
        if (D_8035EB58_func_803287F4 == 2) {
            func_80099650_func_803287F4(0x60);
            func_800AE02C_func_803287F4();
            func_80098A80_func_803287F4(0, 0);
            func_80096450_func_803287F4(0);
            func_800A0374_func_803287F4(D_80355118_func_803287F4[D_8035EB58_func_803287F4]);
        } else {
            func_800AE02C_func_803287F4();
            func_800ADA54_func_803287F4(D_80208290_func_803287F4); if (D_8035EB58_func_803287F4 == 0) { func_800967CC_func_803287F4(D_8D7A00, *D_8016B320_func_803287F4, (s32)D_8D7D10 - (s32)D_8D7A00);
            } else {
                func_800967CC_func_803287F4(D_8DA420, *D_8016B320_func_803287F4, (s32)D_8DA770 - (s32)D_8DA420);
            }
        }
    } else if (arg0 == 1) {
        func_80098E8C_func_803287F4();
        func_800AE02C_func_803287F4();
        func_80098A80_func_803287F4(0, 0);
        func_80096450_func_803287F4(0);
        func_800A0374_func_803287F4(D_80355118_func_803287F4[D_8035EB58_func_803287F4]);
    }
    if (arg0 != 2) {
        D_8016B36C_func_803287F4 = 1;
        func_803289C4_func_803287F4();
        D_8035EC14_func_803287F4 = 0;
        func_80328FEC_func_803287F4();
    }
    if (D_8035EB58_func_803287F4 == 2) {
        if (arg0 != 2) {
            D_802082A4_func_803287F4 = 1;
            func_800995AC_func_803287F4(1, 0x60);
        } else {
            func_803292B8_func_803287F4();
        }
    }
    if (arg0 == 1) {
        D_802082A4_func_803287F4 = 1;
        func_80098E70_func_803287F4(0);
    }
}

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









extern s32 D_8013F97C_func_8032AD74;
extern s32 D_8013F984_func_8032AD74;
extern s32 D_80208290_func_8032AD74;
extern s32 D_8020C038_func_8032AD74;
void func_80096450_func_8032AD74(s32);
void func_800AC384_func_8032AD74(s32);
void func_800C1F70_func_8032AD74(s32 *, s32, s32, s32, s32, s32, s32);
void func_8031F450_func_8032AD74(void);
s32 func_8032AD74(void) {
    s32 v;
    s32 ret;
    func_800C1F70_func_8032AD74(&D_80208290_func_8032AD74, 4, 0x17, 0x8018, 0, 3, 0);
    while (1) {
        func_80096450_func_8032AD74(0);
        if (D_8020C038_func_8032AD74 == 0) {
            v = D_8013F97C_func_8032AD74;
        } else {
            v = D_8013F984_func_8032AD74;
        }
        if (v & 0x8000) {
            func_800AC384_func_8032AD74(0x1F);
            ret = 0;
            break;
        }
        if (v & 0x4000) {
            func_800AC384_func_8032AD74(0xC9);
            ret = 1;
            break;
        }
        func_8031F450_func_8032AD74();
    }
    return ret;
}


typedef struct { s32 unk0; s32 unk4; } Entry_func_8032AE48;
extern s32 D_8020C038_func_8032AE48;
extern s32 D_8035EB5C_func_8032AE48;
extern char D_80208290_func_8032AE48[];
extern s32 D_8035EB60_func_8032AE48;
extern char D_80355034_func_8032AE48[];
extern Entry_func_8032AE48 *D_8035EC14_func_8032AE48;
extern void func_80332538_func_8032AE48(s32, s32, s32);
extern void func_800C1F70_func_8032AE48(char *, s32, s32, s32, s32, s32, s32);
extern void func_80326EA8_func_8032AE48(char *, s32, s32);
extern s32 func_8032AF20_func_8032AE48(void);
extern void func_8032B190_func_8032AE48(void);
void func_8032AE48(void) {
    func_80332538_func_8032AE48(D_8020C038_func_8032AE48, D_8035EB5C_func_8032AE48, 0);
    func_800C1F70_func_8032AE48(D_80208290_func_8032AE48, 4, 0x17, 0x801B, 0, 3, 0);
    D_8035EB60_func_8032AE48 = 0;
    func_80326EA8_func_8032AE48(D_80355034_func_8032AE48, 0, 2);
    for (;;) {
        if (func_8032AF20_func_8032AE48() != 0) {
            break;
        }
        D_8035EC14_func_8032AE48->unk0 = D_8035EB60_func_8032AE48;
        D_8035EC14_func_8032AE48->unk4++;
        func_8032B190_func_8032AE48();
        D_8035EC14_func_8032AE48->unk4++;
    }
}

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


extern s32 D_8035E788_func_8032C540;
extern s32 D_803551EC_func_8032C540[];
extern s32 D_8035E794_func_8032C540;
extern char D_8035EBA8_func_8032C540[];
extern s32 D_803551FC_func_8032C540[];
extern s32 D_8035E79C_func_8032C540;
extern s32 func_8032BA88_func_8032C540(void);
extern void func_8033C040_func_8032C540(s32);
extern void func_803464AC_func_8032C540(char *);
void func_8032C540(s32 arg0) {
    s32 done;
    s32 var;
    done = 0;
    while (done == 0) {
        var = func_8032BA88_func_8032C540();
        switch (var) {
        case 0:
            done = 1;
            break;
        case 1:
            if (D_8035E788_func_8032C540 == 0) {
                func_8033C040_func_8032C540(D_803551EC_func_8032C540[D_8035E794_func_8032C540]);
            } else {
                func_8033C040_func_8032C540(D_803551FC_func_8032C540[D_8035E79C_func_8032C540]);
            }
            func_803464AC_func_8032C540(D_8035EBA8_func_8032C540);
            break;
        }
    }
}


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


extern s32 D_8035EB30_func_8032DA50;
extern s32 D_8035EB34_func_8032DA50;
extern s32 D_8035EB08_func_8032DA50;
extern s32 D_8035EB0C_func_8032DA50;
void func_800AC384_func_8032DA50(s32);
s32 func_8032DA50(s32 arg0, s32 arg1) {
    s32 val;
    if (arg0 == 0) {
        val = D_8035EB30_func_8032DA50;
    } else {
        val = D_8035EB34_func_8032DA50;
    }
    if (arg1 & 0x8000) {
        if (val == 0) {
            func_800AC384_func_8032DA50(0x1F);
            if (arg0 == 0) {
                D_8035EB08_func_8032DA50 = 4;
            } else {
                D_8035EB0C_func_8032DA50 = 4;
            }
        } else {
            func_800AC384_func_8032DA50(0xC9);
            if (arg0 == 0) {
                D_8035EB08_func_8032DA50 = 0;
            } else {
                D_8035EB0C_func_8032DA50 = 0;
            }
        }
    }
    if (arg1 & 0x4000) {
        func_800AC384_func_8032DA50(0xC9);
        if (arg0 == 0) {
            D_8035EB08_func_8032DA50 = 0;
        } else {
            D_8035EB0C_func_8032DA50 = 0;
        }
    }
    if (arg1 & 0xC00) {
        func_800AC384_func_8032DA50(0x1F);
        if (arg1 & 0x800) {
            if (val != 0) {
                val--;
            }
        } else {
            if (val == 0) {
                val++;
            }
        }
    }
    if (arg0 == 0) {
        D_8035EB30_func_8032DA50 = val;
    } else {
        D_8035EB34_func_8032DA50 = val;
    }
    return 0;
}

       
extern u8 D_80208290_func_8032DBC0[];
extern s32 D_8035EB08_func_8032DBC0;
extern s32 D_8035EB0C_func_8032DBC0;
extern void func_800ADAC4_func_8032DBC0(u8 *, s32, s32, s32, s32, s32);
extern void func_800C1F70_func_8032DBC0(u8 *, s32, s32, s32, s32, s32, s32);
void func_8032DBC0(s32 a0) {
    if (a0 == 0) {
        if (D_8035EB0C_func_8032DBC0 == 5) {
            D_8035EB08_func_8032DBC0 = 6;
        } else {
            func_800ADAC4_func_8032DBC0(D_80208290_func_8032DBC0, 4, 5, 0x20, 4, 0xFFFF);
            func_800C1F70_func_8032DBC0(D_80208290_func_8032DBC0, 4, 5, 0x8036, 0, 3, 0);
            D_8035EB08_func_8032DBC0++;
        }
    } else {
        if (D_8035EB08_func_8032DBC0 == 5) {
            D_8035EB0C_func_8032DBC0 = 6;
        } else {
            func_800ADAC4_func_8032DBC0(D_80208290_func_8032DBC0, 4, 0x17, 0x20, 4, 0xFFFF);
            func_800C1F70_func_8032DBC0(D_80208290_func_8032DBC0, 4, 0x17, 0x8035, 0, 3, 0);
            D_8035EB0C_func_8032DBC0++;
        }
    }
}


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


extern s32 D_8035EB38_func_8032E65C;
extern s32 D_8035EB48_func_8032E65C;
extern s32 D_8035EB4C_func_8032E65C;
extern s32 D_8035EB50_func_8032E65C;
extern s32 D_8035EB08_func_8032E65C;
extern s32 D_8035EB0C_func_8032E65C;
extern s32 D_80208290_func_8032E65C;
void func_800ADAC4_func_8032E65C(void *, s32, s32, s32, s32, s32);
void func_800C1F70_func_8032E65C(void *, s32, s32, s32, s32, s32, s32);
void func_800AC384_func_8032E65C(s32);
void func_800A56BC_func_8032E65C(s32);
void func_8032E65C(s32 arg0, s32 arg1) {
    s32 *state;
    s32 *timer;
    if (arg0 == 0) {
        timer = &D_8035EB4C_func_8032E65C;
        state = &D_8035EB38_func_8032E65C;
    } else {
        timer = &D_8035EB50_func_8032E65C;
        state = &D_8035EB48_func_8032E65C;
    }
    switch (*state) {
    case 0:
        func_800ADAC4_func_8032E65C(&D_80208290_func_8032E65C, 4, 5, 0x22, 4, 0xFFFF);
        func_800C1F70_func_8032E65C(&D_80208290_func_8032E65C, 4, 5, 0x8039, 0, 3, 0);
        func_800ADAC4_func_8032E65C(&D_80208290_func_8032E65C, 4, 0x17, 0x22, 4, 0xFFFF);
        func_800C1F70_func_8032E65C(&D_80208290_func_8032E65C, 4, 0x17, 0x8039, 0, 3, 0);
        (*state)++;
        *timer = 0x3C;
        break;
    case 1:
        (*timer)--;
        if (*timer == 0) {
            (*state)++;
        }
        break;
    case 2:
        func_800AC384_func_8032E65C(0xB9);
        func_800A56BC_func_8032E65C(0x10);
        (*state)++;
        break;
    case 3:
        if (arg0 == 0) {
            D_8035EB08_func_8032E65C = 0xB;
            D_8035EB0C_func_8032E65C = 0x10;
        } else {
            D_8035EB0C_func_8032E65C = 0xB;
            D_8035EB08_func_8032E65C = 0x10;
        }
        *state = 0;
        break;
    }
}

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









extern s32 D_80355224_func_8032EEC0[];
extern s32 D_80355234_func_8032EEC0[];
extern s32 D_8035EAE8_func_8032EEC0;
extern s32 D_8035EAEC_func_8032EEC0;
extern s32 D_8035EAF0_func_8032EEC0;
void func_800AE02C_func_8032EEC0(void);
s32 func_8032EFC8(void);
void func_803326B0_func_8032EEC0(void);
void func_8033FAF4_func_8032EEC0(s32);
void func_8032EEC0(s32 arg0) {
    s32 done;
    done = 0;
    do {
        switch (func_8032EFC8()) {
        case 0:
            done = 1;
            break;
        case 1:
            func_800AE02C_func_8032EEC0();
            if (D_8035EAE8_func_8032EEC0 == 0) {
                func_8033FAF4_func_8032EEC0(D_80355224_func_8032EEC0[D_8035EAEC_func_8032EEC0]);
                func_803326B0_func_8032EEC0();
                D_8035EAE8_func_8032EEC0 = 0;
            } else {
                func_8033FAF4_func_8032EEC0(D_80355234_func_8032EEC0[D_8035EAF0_func_8032EEC0]);
                func_803326B0_func_8032EEC0();
                D_8035EAE8_func_8032EEC0 = 1;
            }
            break;
        }
    } while (done == 0);
}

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









typedef struct { u8 b[6]; } Inner_func_803363B4;
typedef struct { Inner_func_803363B4 in[11]; } Outer_func_803363B4;
typedef struct { char pad[0x3F8E]; Outer_func_803363B4 out[1]; } Big_func_803363B4;
extern Big_func_803363B4 D_8020FE80_func_803363B4;
extern void func_800A1CF4_func_803363B4(Big_func_803363B4 *);

void func_803363B4(s32 arg0, s32 arg1) {
    s32 i;
    s32 j;
    for (i = 0; i < 4; i++) {
        for (j = 0; j < 11; j++) {
            switch (i) {
            case 0:
                if (arg1 == D_8020FE80_func_803363B4.out[arg0].in[j].b[0]) {
                    D_8020FE80_func_803363B4.out[arg0].in[j].b[0] = 0xFF;
                }
                break;
            case 1:
                if (arg1 == D_8020FE80_func_803363B4.out[arg0].in[j].b[1]) {
                    D_8020FE80_func_803363B4.out[arg0].in[j].b[1] = 0xFF;
                }
                break;
            case 2:
                if (arg1 == D_8020FE80_func_803363B4.out[arg0].in[j].b[2]) {
                    D_8020FE80_func_803363B4.out[arg0].in[j].b[2] = 0xFF;
                }
                break;
            case 3:
                if (arg1 == D_8020FE80_func_803363B4.out[arg0].in[j].b[3]) {
                    D_8020FE80_func_803363B4.out[arg0].in[j].b[3] = 0xFF;
                }
                break;
            }
        }
    }
    func_800A1CF4_func_803363B4(&D_8020FE80_func_803363B4);
}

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











extern char D_8016B310_func_80339BC0[];
extern char D_80355684_func_80339BC0[];
extern char D_8035597C_func_80339BC0[];
extern char D_80355C74_func_80339BC0[];
extern char D_80355F6C_func_80339BC0[];
extern void func_800ADBC8_func_80339BC0(char *, s32, s32, char *);
void func_80339BC0(s32 arg0) {
    s32 i;
    char *p;
    switch (arg0) {
    case 0:
        for (i = 0, p = D_80355684_func_80339BC0; i < 0xA; i++, p += 0x4C) {
            func_800ADBC8_func_80339BC0(D_8016B310_func_80339BC0, 2, i + 2, p);
        }
        break;
    case 1:
        for (i = 0, p = D_8035597C_func_80339BC0; i < 0xA; i++, p += 0x4C) {
            func_800ADBC8_func_80339BC0(D_8016B310_func_80339BC0, 2, i + 0x12, p);
        }
        break;
    case 2:
        for (i = 0, p = D_80355C74_func_80339BC0; i < 0xA; i++, p += 0x4C) {
            func_800ADBC8_func_80339BC0(D_8016B310_func_80339BC0, 2, i + 2, p);
        }
        break;
    case 3:
        for (i = 0, p = D_80355F6C_func_80339BC0; i < 0xA; i++, p += 0x4C) {
            func_800ADBC8_func_80339BC0(D_8016B310_func_80339BC0, 2, i + 0x12, p);
        }
        break;
    }
}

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

       
extern u8 *D_803564A0_func_8033B264[]; extern u8 D_8020FE80_func_8033B264[]; extern s32 func_80339D10_func_8033B264(u16);
struct Inner_func_8033B264 { u8 pad[200]; };
struct Outer_func_8033B264 { struct Inner_func_8033B264 inners[11]; };
struct Big_func_8033B264 { u8 pad[0x2E5E]; u16 arr[256]; };
s32 func_8033B264(s32 a0, s32 a1, s32 a2, s32 a3) {
    u8 *p; s32 count;
    p = D_803564A0_func_8033B264[a2]; count = 0;
    while (*p != 0xFF) {
        if (a3 != *p) {
            if (func_80339D10_func_8033B264(((struct Big_func_8033B264 *)&((struct Outer_func_8033B264 *)D_8020FE80_func_8033B264)[a0].inners[a1])->arr[*p]) >= 10) count++;
        }
        p++;
    }
    return count;
}

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_8033B358.s")

 
typedef struct { u8 b[15]; } E_func_8033B49C;
typedef struct { char pad[0x5B4E]; E_func_8033B49C e[8][11]; } Big_func_8033B49C;
extern Big_func_8033B49C D_8020FE80_func_8033B49C;
s32 func_8033B49C(s32 a0,s32 a1){
 s32 i;
 s32 r;
 r=0;
 for(i=0;i<15;i++){
  if(D_8020FE80_func_8033B49C.e[a0][a1].b[i]==0xC7) r=1;
 }
 return r;
}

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











extern char D_80208290_func_8033BF7C[];
extern s32 *D_8016B320_func_8033BF7C;
extern char D_8D76E0[];
extern char D_8D73E0[];
extern s32 D_8035651C_func_8033BF7C[];
extern s32 D_8035AD0C_func_8033BF7C;
extern void func_8033B734_func_8033BF7C(s32);
extern void func_800ADA54_func_8033BF7C(char *);
extern void func_800967CC_func_8033BF7C(char *, s32, s32);
extern void func_800C1F70_func_8033BF7C(char *, s32, s32, s32, s32, s32, s32);
extern void func_8033C7CC_func_8033BF7C(s32);
extern void func_8033BA70_func_8033BF7C(s32 *, s32, s32);
extern void func_8033B754_func_8033BF7C(s32);
void func_8033BF7C(s32 arg0) {
    s32 i;
    for (i = 0; i < 0x40; i++) {
        func_8033B734_func_8033BF7C(i);
    }
    func_800ADA54_func_8033BF7C(D_80208290_func_8033BF7C); func_800967CC_func_8033BF7C(D_8D73E0, *D_8016B320_func_8033BF7C, (s32)D_8D76E0 - (s32)D_8D73E0);
    func_800C1F70_func_8033BF7C(D_80208290_func_8033BF7C, 4, 0x17, 0x8010, 0, 3, 0);
    func_8033C7CC_func_8033BF7C(arg0);
    func_8033BA70_func_8033BF7C(D_8035651C_func_8033BF7C, D_8035AD0C_func_8033BF7C, 0);
    func_8033B754_func_8033BF7C(0);
}

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_8033C040.s")


extern s32 D_802082A4_func_8033C6E8;
extern char D_80208290_func_8033C6E8[];
extern char D_8035651C_func_8033C6E8[];
extern s32 D_8035AD0C_func_8033C6E8;
extern void func_8033B734_func_8033C6E8(s32);
extern void func_80099650_func_8033C6E8(s32);
extern void func_800AE9E4_func_8033C6E8(void);
extern void func_800AE02C_func_8033C6E8(void);
extern void func_80098A80_func_8033C6E8(s32, s32);
extern void func_80096450_func_8033C6E8(s32);
extern void func_800A0374_func_8033C6E8(s32);
extern void func_800C1F70_func_8033C6E8(char *, s32, s32, s32, s32, s32, s32);
extern void func_8033C7CC_func_8033C6E8(s32);
extern void func_8033BA70_func_8033C6E8(char *, s32, s32);
extern void func_8033B754_func_8033C6E8(s32);
extern void func_800995AC_func_8033C6E8(s32, s32);
void func_8033C6E8(s32 a0)
{
    s32 i;
    for (i = 0; i < 0x40; i++) {
        func_8033B734_func_8033C6E8(i);
    }
    func_80099650_func_8033C6E8(0x30);
    D_802082A4_func_8033C6E8 = 0;
    func_800AE9E4_func_8033C6E8();
    func_800AE02C_func_8033C6E8();
    func_80098A80_func_8033C6E8(0, 0);
    func_80096450_func_8033C6E8(1);
    func_800A0374_func_8033C6E8(6);
    func_800C1F70_func_8033C6E8(D_80208290_func_8033C6E8, 4, 0x17, 0x8010, 0, 3, 0);
    func_8033C7CC_func_8033C6E8(a0);
    func_8033BA70_func_8033C6E8(D_8035651C_func_8033C6E8, D_8035AD0C_func_8033C6E8, 0);
    func_8033B754_func_8033C6E8(0);
    D_802082A4_func_8033C6E8 = 1;
    func_800995AC_func_8033C6E8(1, 0x30);
}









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


extern s32 D_80208290_func_8033CEEC;
void func_800C1F70_func_8033CEEC(void *, s32, s32, s32, s32, s32, s32);
void func_800ADAC4_func_8033CEEC(void *, s32, s32, s32, s32, s32);
void func_8033CEEC(s32 arg0, s32 arg1, s32 arg2) {
    if (arg0 < 0x64) {
        func_800C1F70_func_8033CEEC(&D_80208290_func_8033CEEC, arg1, arg2, arg0 + 0x8000, 0, 9, 0);
    } else if ((arg0 >= 0x6A && arg0 < 0x6E) || arg0 == 0x93 || arg0 == 0x94) {
        func_800C1F70_func_8033CEEC(&D_80208290_func_8033CEEC, arg1, arg2, 0x8088, 0, 9, 0);
    } else if ((arg0 >= 0x71 && arg0 < 0x93) || arg0 == 0xAD || arg0 == 0xAE) {
        func_800C1F70_func_8033CEEC(&D_80208290_func_8033CEEC, arg1, arg2, 0x8086, 0, 9, 0);
    } else if (arg0 >= 0x95 && arg0 < 0xAD) {
        func_800C1F70_func_8033CEEC(&D_80208290_func_8033CEEC, arg1, arg2, arg0 + 0x7FCF, 0, 9, 0);
    } else if (arg0 >= 0xBD && arg0 < 0xC7) {
        func_800C1F70_func_8033CEEC(&D_80208290_func_8033CEEC, arg1, arg2, arg0 + 0x7FBF, 0, 9, 0);
    } else if (arg0 == 0xC7) {
        func_800C1F70_func_8033CEEC(&D_80208290_func_8033CEEC, arg1, arg2, 0x808B, 0, 9, 0);
    } else {
        func_800ADAC4_func_8033CEEC(&D_80208290_func_8033CEEC, arg1, arg2, 6, 0x16, 0xFFFF);
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_8033D094.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_8033D21C.s")


extern char D_80208290_func_8033D39C[];
extern void func_800ADAC4_func_8033D39C(char *, s32, s32, s32, s32, s32);
extern void func_800C1F70_func_8033D39C(char *, s32, s32, s32, s32, s32, s32);
void func_8033D39C(s32 arg0, s32 arg1, s32 arg2) {
    if (arg0 == 0) {
        func_800ADAC4_func_8033D39C(D_80208290_func_8033D39C, 0xB, 0xD, 2, 2, 0xFFFF);
    } else {
        func_800C1F70_func_8033D39C(D_80208290_func_8033D39C, 0xB, 0xD, 0x956, 2, 2, 0);
    }
    if (arg1 >= arg2 - 1) {
        func_800ADAC4_func_8033D39C(D_80208290_func_8033D39C, 0xB, 0x1B, 2, 2, 0xFFFF);
    } else {
        func_800C1F70_func_8033D39C(D_80208290_func_8033D39C, 0xB, 0x1B, 0x954, 2, 2, 0);
    }
}

 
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



typedef struct { u8 unk0; u8 pad[3]; s32 unk4; s32 unk8; } Entry_func_8033D544;
extern Entry_func_8033D544 D_8035AD78_func_8033D544[][100];
extern s32 D_8035ACFC_func_8033D544;
extern s32 D_8035E148_func_8033D544;
extern s32 D_802082A4_func_8033D544;
extern void func_80099650_func_8033D544(s32);
extern void func_800AE9E4_func_8033D544(void);
extern void func_800AE02C_func_8033D544(void);
extern void func_80098A80_func_8033D544(s32, s32);
extern void func_80096450_func_8033D544(s32);
extern void func_800A0374_func_8033D544(s32);
extern void func_8033DFCC_func_8033D544(s32, s32, s32);
extern void func_8033D21C_func_8033D544(s32, s32, s32, s32, s32);
extern void func_8033E150_func_8033D544(s32, s32, s32, s32);
extern void func_8033E2AC_func_8033D544(s32, s32, s32, s32);
extern void func_800CB6A0_func_8033D544(s32, u8 *);
extern void func_8033E340_func_8033D544(s32, s32, s32);
extern void func_8033E3B8_func_8033D544(s32, s32, s32, s32);
extern void func_8033D094_func_8033D544(s32, s32, s32, s32);
extern void func_8033CD0C_func_8033D544(s32);
extern void func_800995AC_func_8033D544(s32, s32);
extern void func_8033D48C_func_8033D544(s32, s32, s32, s32);

void func_8033D544(s32 arg0, s32 arg1) {
    u8 buf[24];
    s32 pad;
    s32 var;
    s32 id;
    id = D_8035AD78_func_8033D544[D_8035ACFC_func_8033D544][arg0].unk0;
    if (D_8035E148_func_8033D544 != 0) {
        var = D_8035AD78_func_8033D544[D_8035ACFC_func_8033D544][arg0].unk8;
    } else {
        var = id;
    }
    func_80099650_func_8033D544(0x30);
    D_802082A4_func_8033D544 = 0;
    func_800AE9E4_func_8033D544();
    func_800AE02C_func_8033D544();
    func_80098A80_func_8033D544(0, 0);
    func_80096450_func_8033D544(1);
    func_800A0374_func_8033D544(7);
    func_8033DFCC_func_8033D544(id, 3, 2);
    func_8033D21C_func_8033D544(id, 0x18, 0x28, 0x3F, arg1);
    func_8033E150_func_8033D544(id, 0xD, 2, D_8035E148_func_8033D544);
    func_8033E2AC_func_8033D544(id, 0x50, 0x10, 0x3E);
    func_800CB6A0_func_8033D544(id, buf);
    func_8033E340_func_8033D544(buf[0], 0xE, 5);
    func_8033E3B8_func_8033D544(0x1B, 5, arg1, var);
    func_8033D094_func_8033D544(id, 0xE, 8, arg1);
    func_8033CD0C_func_8033D544(arg0);
    D_802082A4_func_8033D544 = 1;
    func_800995AC_func_8033D544(1, 0x30);
    func_8033D48C_func_8033D544(id, 3, 0xF, arg1);
}



extern s32 D_8035E148_func_8033D6D4;
extern s32 D_802082A4_func_8033D6D4;
extern void func_80099650_func_8033D6D4(s32);
extern void func_800AE9E4_func_8033D6D4(void);
extern void func_800AE02C_func_8033D6D4(void);
extern void func_80098A80_func_8033D6D4(s32, s32);
extern void func_80096450_func_8033D6D4(s32);
extern void func_800A0374_func_8033D6D4(s32);
extern void func_8033DFCC_func_8033D6D4(s32, s32, s32);
extern void func_8033D21C_func_8033D6D4(s32, s32, s32, s32, s32);
extern void func_8033E150_func_8033D6D4(s32, s32, s32, s32);
extern void func_8033E2AC_func_8033D6D4(s32, s32, s32, s32);
extern void func_800CB6A0_func_8033D6D4(s32, u8 *);
extern void func_8033E340_func_8033D6D4(s32, s32, s32);
extern void func_8033E3B8_func_8033D6D4(s32, s32, s32, s32);
extern void func_8033CEEC_func_8033D6D4(s32, s32, s32);
extern void func_800995AC_func_8033D6D4(s32, s32);
extern void func_8033E4D8_func_8033D6D4(s32, s32, s32, s32);
void func_8033D6D4(s32 a0, s32 a1, s32 a2)
{
    u8 buf[24];
    D_8035E148_func_8033D6D4 = a2;
    func_80099650_func_8033D6D4(0x30);
    D_802082A4_func_8033D6D4 = 0;
    func_800AE9E4_func_8033D6D4();
    func_800AE02C_func_8033D6D4();
    func_80098A80_func_8033D6D4(0, 0);
    func_80096450_func_8033D6D4(1);
    func_800A0374_func_8033D6D4(7);
    func_8033DFCC_func_8033D6D4(a0, 3, 2);
    func_8033D21C_func_8033D6D4(a0, 0x18, 0x28, 0x3F, 1);
    func_8033E150_func_8033D6D4(a0, 0xD, 2, D_8035E148_func_8033D6D4);
    func_8033E2AC_func_8033D6D4(a0, 0x50, 0x10, 0x3E);
    func_800CB6A0_func_8033D6D4(a0, buf);
    func_8033E340_func_8033D6D4(buf[0], 0xE, 5);
    func_8033E3B8_func_8033D6D4(0x1B, 5, a2, a1);
    func_8033CEEC_func_8033D6D4(a0, 0xE, 8);
    D_802082A4_func_8033D6D4 = 1;
    func_800995AC_func_8033D6D4(1, 0x30);
    func_8033E4D8_func_8033D6D4(a0, 3, 0xF, 2);
}



typedef struct { char pad[3]; u8 b; } E_func_8033D804;
typedef struct { E_func_8033D804 e[4]; } A_func_8033D804;
typedef struct { s32 w[4]; } B_func_8033D804;
extern A_func_8033D804 D_803565CC_func_8033D804;
extern B_func_8033D804 D_803565DC_func_8033D804;
extern s32 D_8020AE9C_func_8033D804;
extern s32 func_80098B28_func_8033D804(void);
extern void func_800AC30C_func_8033D804(s32, s32);
extern void func_80096450_func_8033D804(s32);
extern void func_800AC384_func_8033D804(s32);
void func_8033D804(void)
{
    A_func_8033D804 a;
    B_func_8033D804 b;
    s32 r;
    a = D_803565CC_func_8033D804;
    b = D_803565DC_func_8033D804;
    D_8020AE9C_func_8033D804 = 0;
    r = func_80098B28_func_8033D804() % 3;
    func_800AC30C_func_8033D804(2, a.e[r].b);
    func_80096450_func_8033D804(1);
    func_800AC384_func_8033D804(b.w[r] + 0x41);
}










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









extern s32 D_802082A4_func_8033D930;
extern s32 D_8035E148_func_8033D930;
void func_80096450_func_8033D930(s32);
void func_800995AC_func_8033D930(s32, s32);
void func_80099650_func_8033D930(s32);
void func_80098A80_func_8033D930(s32, s32);
void func_800A0374_func_8033D930(s32);
void func_800AE02C_func_8033D930(void);
void func_800AE9E4_func_8033D930(void);
void func_800CB6A0_func_8033D930(s32, u8 *);
void func_8033CEEC_func_8033D930(s32, s32, s32);
void func_8033D21C_func_8033D930(s32, s32, s32, s32, s32);
void func_8033DFCC_func_8033D930(s32, s32, s32);
void func_8033E150_func_8033D930(s32, s32, s32, s32);
void func_8033E2AC_func_8033D930(s32, s32, s32, s32);
void func_8033E340_func_8033D930(u8, s32, s32);
void func_8033E3B8_func_8033D930(s32, s32, s32, s32);
void func_8033E4D8_func_8033D930(s32, s32, s32, s32);
void func_8033D930(s32 arg0, s32 arg1) {
    u8 buf[0x18];
    func_80099650_func_8033D930(0x30);
    D_802082A4_func_8033D930 = 0;
    func_800AE9E4_func_8033D930();
    func_800AE02C_func_8033D930();
    func_80098A80_func_8033D930(0, 0);
    func_80096450_func_8033D930(1);
    func_800A0374_func_8033D930(7);
    func_8033DFCC_func_8033D930(arg0, 3, 2);
    func_8033D21C_func_8033D930(arg0, 0x18, 0x28, 0x3F, 1);
    func_8033E150_func_8033D930(arg0, 0xD, 2, D_8035E148_func_8033D930);
    func_8033E2AC_func_8033D930(arg0, 0x50, 0x10, 0x3E);
    func_800CB6A0_func_8033D930(arg0, buf);
    func_8033E340_func_8033D930(buf[0], 0xE, 5);
    func_8033E3B8_func_8033D930(0x1B, 5, 0, 0xFF);
    func_8033CEEC_func_8033D930(arg0, 0xE, 8);
    D_802082A4_func_8033D930 = 1;
    func_800995AC_func_8033D930(1, 0x30);
    func_8033E4D8_func_8033D930(arg1, 3, 0xF, 7);
}

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_8033DA54.s")



extern s32 D_8035E148_func_8033DEA0;
extern s32 D_802082A4_func_8033DEA0;
void func_80099650_func_8033DEA0(s32);
void func_800AE9E4_func_8033DEA0(void);
void func_800AE02C_func_8033DEA0(void);
void func_80098A80_func_8033DEA0(s32, s32);
void func_80096450_func_8033DEA0(s32);
void func_800A0374_func_8033DEA0(s32);
void func_8033DFCC_func_8033DEA0(s32, s32, s32);
void func_8033D21C_func_8033DEA0(s32, s32, s32, s32, s32);
void func_8033E150_func_8033DEA0(s32, s32, s32, s32);
void func_8033E2AC_func_8033DEA0(s32, s32, s32, s32);
void func_800CB6A0_func_8033DEA0(s32, u8 *);
void func_8033E340_func_8033DEA0(s32, s32, s32);
void func_8033E3B8_func_8033DEA0(s32, s32, s32, s32);
void func_8033CEEC_func_8033DEA0(s32, s32, s32);
void func_800995AC_func_8033DEA0(s32, s32);
void func_8033E4D8_func_8033DEA0(s32, s32, s32, s32);
void func_8033DEA0(s32 arg0, s32 arg1) {
    u8 buf[24];
    D_8035E148_func_8033DEA0 = arg1;
    func_80099650_func_8033DEA0(0x30);
    D_802082A4_func_8033DEA0 = 0;
    func_800AE9E4_func_8033DEA0();
    func_800AE02C_func_8033DEA0();
    func_80098A80_func_8033DEA0(0, 0);
    func_80096450_func_8033DEA0(1);
    func_800A0374_func_8033DEA0(7);
    func_8033DFCC_func_8033DEA0(arg0, 3, 2);
    func_8033D21C_func_8033DEA0(arg0, 0x18, 0x28, 0x3F, 1);
    func_8033E150_func_8033DEA0(arg0, 13, 2, D_8035E148_func_8033DEA0);
    func_8033E2AC_func_8033DEA0(arg0, 0x50, 0x10, 0x3E);
    func_800CB6A0_func_8033DEA0(arg0, buf);
    func_8033E340_func_8033DEA0(buf[0], 14, 5);
    func_8033E3B8_func_8033DEA0(0x1B, 5, arg1, arg0);
    func_8033CEEC_func_8033DEA0(arg0, 14, 8);
    D_802082A4_func_8033DEA0 = 1;
    func_800995AC_func_8033DEA0(1, 0x30);
    func_8033E4D8_func_8033DEA0(arg0, 3, 15, 2);
}


extern char D_80208290_func_8033DFCC[];
void func_800C1F70_func_8033DFCC();
void func_8033DFCC(s32 arg0, s32 arg1, s32 arg2)
{
    func_800C1F70_func_8033DFCC(D_80208290_func_8033DFCC, arg1, arg2, 0xD2C, 2, 2, 0);
    func_800C1F70_func_8033DFCC(D_80208290_func_8033DFCC, arg1 + 2, arg2, arg0 + 0xE001, 3, 0, 0);
}

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_8033E048.s")


extern s32 D_80208290_func_8033E150;
extern void func_800ADAC4_func_8033E150(s32 *, s32, s32, s32, s32, s32);
extern void func_800C1F70_func_8033E150(s32 *, s32, s32, s32, s32, s32, s32);
void func_8033E150(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_800ADAC4_func_8033E150(&D_80208290_func_8033E150, arg1, arg2, 0x1B, 2, 0xFFFF);
    if (arg3 == 0) {
        if (arg0 == 0x47) {
            func_800C1F70_func_8033E150(&D_80208290_func_8033E150, arg1, arg2, 0x80FC, 0, 0, 0);
        } else if (arg0 == 0x4A) {
            func_800C1F70_func_8033E150(&D_80208290_func_8033E150, arg1, arg2, 0x80FD, 0, 0, 0);
        } else if (arg0 == 0x4C) {
            func_800C1F70_func_8033E150(&D_80208290_func_8033E150, arg1, arg2, 0x80FE, 0, 0, 0);
        } else if (arg0 == 0x4D) {
            func_800C1F70_func_8033E150(&D_80208290_func_8033E150, arg1, arg2, 0x80FF, 0, 0, 0);
        } else if (arg0 == 0x4E) {
            func_800C1F70_func_8033E150(&D_80208290_func_8033E150, arg1, arg2, 0x8100, 0, 0, 0);
        } else {
            func_800C1F70_func_8033E150(&D_80208290_func_8033E150, arg1, arg2, arg0 + 0x8000, 0, 5, 0);
        }
    } else {
        func_800C1F70_func_8033E150(&D_80208290_func_8033E150, arg1, arg2, arg0 + 0x8000, 0, 5, 0);
    }
}

  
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










typedef struct {
    char pad[0x11D4];
    u16 arr[2][6];
} Src_func_8033ED58;
extern Src_func_8033ED58 D_8020FE80_func_8033ED58;
extern s32 D_8020C038_func_8033ED58;
void func_8033ED58(u16 *arg0) {
    s32 i;
    for (i = 0; i < 6; i++) {
        arg0[i] = D_8020FE80_func_8033ED58.arr[D_8020C038_func_8033ED58][i];
    }
    arg0[i] = 0xFFFE;
}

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











extern s32 D_8035A900_func_80340654[];
extern char D_8016B170_func_80340654[];
extern char D_8035A7B8_func_80340654[];
extern s32 D_802082A4_func_80340654;
extern void func_80099650_func_80340654(s32);
extern void func_800AE02C_func_80340654(void);
extern void func_80098A80_func_80340654(s32, s32);
extern void func_8033B734_func_80340654(s32);
extern void func_80096450_func_80340654(s32);
extern void func_800A0BC8_func_80340654(void);
extern void func_803405D8_func_80340654(void);
extern void func_80344220_func_80340654(char *, s32, s32, s32, s32, char *);
extern void func_800995AC_func_80340654(s32, s32);
void func_80340654(void) {
    s32 i;
    func_80099650_func_80340654(0xC);
    func_800AE02C_func_80340654();
    func_80098A80_func_80340654(0, 0);
    for (i = 0; i < 0x40; i++) {
        func_8033B734_func_80340654(i);
    }
    D_8035A900_func_80340654[0] = 0;
    D_8035A900_func_80340654[4] = 0;
    func_80096450_func_80340654(1);
    func_800A0BC8_func_80340654();
    func_803405D8_func_80340654();
    func_80344220_func_80340654(D_8016B170_func_80340654, 0xD, 9, 6, 4, D_8035A7B8_func_80340654);
    D_802082A4_func_80340654 = 1;
    func_800995AC_func_80340654(1, 0xC);
}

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









typedef struct { u16 f[6]; } Row_func_80340F60;
extern s32 D_803659C0_func_80340F60;
extern s32 D_803659B8_func_80340F60;
extern s32 D_803659BC_func_80340F60;
extern Row_func_80340F60 D_8035669C_func_80340F60[];
extern u16 D_803566B4_func_80340F60[];
extern u16 D_803566C0_func_80340F60[];
extern u16 D_803566CC_func_80340F60[];
extern Row_func_80340F60 D_803566D8_func_80340F60[];
extern s32 D_8035A7B4_func_80340F60;
extern void func_8034112C_func_80340F60(void);
extern void func_803412E4_func_80340F60(void);
extern void func_8034071C_func_80340F60(s32);
extern s32 func_803418C8_func_80340F60(void);
extern void func_803418F8_func_80340F60(void);
extern void func_803429D8_func_80340F60(void);
extern void func_800AC384_func_80340F60(s32);
void func_80340F60(void) {
    func_8034112C_func_80340F60();
    func_803412E4_func_80340F60();
    func_8034071C_func_80340F60(D_8035669C_func_80340F60[D_803659C0_func_80340F60].f[D_803659B8_func_80340F60]);
    while (D_8035A7B4_func_80340F60 == 0) {
        switch (func_803418C8_func_80340F60()) {
        case 1:
            func_8034071C_func_80340F60(D_803566B4_func_80340F60[D_803659B8_func_80340F60]);
            func_803418F8_func_80340F60();
            if (D_8035A7B4_func_80340F60 == 0) {
                func_8034071C_func_80340F60(D_803566CC_func_80340F60[D_803659B8_func_80340F60]);
            }
            break;
        case 2:
            func_8034071C_func_80340F60(D_803566C0_func_80340F60[D_803659B8_func_80340F60]);
            func_803429D8_func_80340F60();
            func_8034071C_func_80340F60(D_803566CC_func_80340F60[D_803659B8_func_80340F60]);
            break;
        case 0:
        case 3:
            func_800AC384_func_80340F60(0x2D);
            func_8034071C_func_80340F60(D_803566D8_func_80340F60[D_803659BC_func_80340F60].f[D_803659B8_func_80340F60]);
            D_8035A7B4_func_80340F60 = 1;
            break;
        }
    }
}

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











extern char D_80208290_func_803420C8[];
extern void func_800ADAC4_func_803420C8(char *, s32, s32, s32, s32, s32);
extern void func_800C1F70_func_803420C8(char *, s32, s32, s32, s32, s32, s32);
void func_803420C8(s32 arg0, s32 arg1, s32 arg2) {
    if (arg0 == 0) {
        func_800ADAC4_func_803420C8(D_80208290_func_803420C8, 0x22, 0x12, 2, 2, 0xFFFF);
    } else {
        func_800C1F70_func_803420C8(D_80208290_func_803420C8, 0x22, 0x12, 0x956, 2, 2, 0);
    }
    if (arg1 >= arg2) {
        func_800ADAC4_func_803420C8(D_80208290_func_803420C8, 0x22, 0x1A, 2, 2, 0xFFFF);
    } else {
        func_800C1F70_func_803420C8(D_80208290_func_803420C8, 0x22, 0x1A, 0x954, 2, 2, 0);
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_803421B4.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_8034236C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_803426E0.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_803429D8.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_80342D28.s")









extern s32 D_8013F97C_func_803430D0;
extern s32 D_8013F984_func_803430D0;
extern s32 D_8020C038_func_803430D0;
extern s32 D_8035665C_func_803430D0;
void func_80096450_func_803430D0(s32);
void func_800AC384_func_803430D0(s32);
void func_8033BA70_func_803430D0(s32 *, s32, s32);
void func_80343D70_func_803430D0(s32);
s32 func_803430D0(void) {
    s32 v;
    s32 ret;
    func_8033BA70_func_803430D0(&D_8035665C_func_803430D0, 0, 0);
    while (1) {
        func_80096450_func_803430D0(1);
        func_80343D70_func_803430D0(0);
        if (D_8020C038_func_803430D0 == 0) {
            v = D_8013F97C_func_803430D0;
        } else {
            v = D_8013F984_func_803430D0;
        }
        if (v & 0x8000) {
            func_800AC384_func_803430D0(0x1F);
            ret = 1;
            break;
        }
        if (v & 0x4000) {
            func_800AC384_func_803430D0(0xC9);
            ret = 0;
            break;
        }
        if (v & 0xF) {
            ret = 2;
            break;
        }
    }
    func_8033BA70_func_803430D0(&D_8035665C_func_803430D0, 0, 1);
    return ret;
}



typedef struct { u16 f; char pad[16]; } E1_func_803431A8;
typedef struct { E1_func_803431A8 e[100]; } P1_func_803431A8;
typedef struct { u16 f; char pad[12]; } E2_func_803431A8;
typedef struct { E2_func_803431A8 e[100]; } P2_func_803431A8;
typedef struct { char pad[0x424E]; P1_func_803431A8 p1[4]; } Big1_func_803431A8;
typedef struct { char pad[0x505E]; P2_func_803431A8 p2[4]; } Big2_func_803431A8;
extern Big1_func_803431A8 D_8020FE80_func_803431A8;
extern s32 D_8020C038_func_803431A8;
s32 func_803431A8(s32 a0)
{
    s32 i;
    for (i = 0; i < 100; i++) {
        if (D_8020FE80_func_803431A8.p1[D_8020C038_func_803431A8].e[i].f == a0) {
            return 1;
        }
    }
    for (i = 0; i < 100; i++) {
        if (((Big2_func_803431A8 *)&D_8020FE80_func_803431A8)->p2[D_8020C038_func_803431A8].e[i].f == a0) {
            return 1;
        }
    }
    return 0;
}




typedef struct { u16 unk0; char pad[16]; } Entry_func_80343290;
typedef struct { char pad[0x424E]; Entry_func_80343290 entries[100]; } Big_func_80343290;
extern s32 D_8020C038_func_80343290;
extern char D_8020FE80_func_80343290[];

s32 func_80343290(void) {
    s32 i;
    s32 count;
    count = 0;
    for (i = 0; i < 100; i++) {
        if (((Big_func_80343290 *)(D_8020FE80_func_80343290 + D_8020C038_func_80343290 * 1800))->entries[i].unk0 != 0xFF) count++;
    }
    return count;
}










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




extern s32 D_8020C038_func_8034358C;
struct A_func_8034358C { u16 f; u8 pad[0x10]; };
struct B_func_8034358C { u16 f0; u8 pad1[0xC]; u16 f1; u8 pad2[0xC]; u16 f2; u8 pad3[0xC]; u16 f3; u8 pad4[0xC]; };
struct Big_func_8034358C { u8 pad[0x424E]; struct A_func_8034358C a[2][100]; struct B_func_8034358C b[2][25]; };
extern struct Big_func_8034358C D_8020FE80_func_8034358C;
s32 func_8034358C(void) {
    s32 count;
    s32 i;
    count = 0;
    for (i = 0; i < 100; i++) {
        if (D_8020FE80_func_8034358C.a[D_8020C038_func_8034358C][i].f == 0x92) {
            count++;
        }
    }
    i = 0;
    while (1) {
        if (D_8020FE80_func_8034358C.b[D_8020C038_func_8034358C][i].f0 == 0x92) count++;
        if (D_8020FE80_func_8034358C.b[D_8020C038_func_8034358C][i].f1 == 0x92) count++;
        if (D_8020FE80_func_8034358C.b[D_8020C038_func_8034358C][i].f2 == 0x92) count++;
        if (D_8020FE80_func_8034358C.b[D_8020C038_func_8034358C][i].f3 == 0x92) count++;
        i++;
        if (i >= 25) {
            break;
        }
    }
    return count;
}

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_80343664.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_803438E4.s")



typedef struct { u16 f; char pad[12]; } E_func_80343944;
typedef struct { E_func_80343944 e[100]; } P_func_80343944;
typedef struct { char pad[0x505E]; P_func_80343944 p[4]; } Big_func_80343944;
extern Big_func_80343944 D_8020FE80_func_80343944;
extern s32 D_8020C038_func_80343944;
s32 func_80343944(void)
{
    s32 v;
    s32 i;
    s32 r;
    r = -1;
    for (i = 0; i < 100; i++) {
        v = D_8020FE80_func_80343944.p[D_8020C038_func_80343944].e[i].f;
        if (v == 0xFF) {
            r = i;
            break;
        }
    }
    return r;
}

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




typedef struct { s32 unk0; s16 unk4; s16 unk6; s32 unk8; s32 unkC; void *unk10; } Entry_func_80343E08;
typedef struct { s32 unk0; s16 *unk4; } Arg_func_80343E08;
extern Entry_func_80343E08 D_8035A800_func_80343E08[];
extern void func_8033B734_func_80343E08(s32);

extern void func_8033B6C4_func_80343E08(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
void func_80343E08(s32 arg0, Arg_func_80343E08 *arg1) {
    s16 *ptr;
    D_8035A800_func_80343E08[arg0].unk8 = 0;
    D_8035A800_func_80343E08[arg0].unk10 = arg1;
    ptr = arg1->unk4;
    D_8035A800_func_80343E08[arg0].unkC = arg1->unk0;
    if (ptr == 0) {
        func_8033B734_func_80343E08(D_8035A800_func_80343E08[arg0].unk0);
    } else {
        func_8033B6C4_func_80343E08(D_8035A800_func_80343E08[arg0].unk0, (s16)(ptr[0] + D_8035A800_func_80343E08[arg0].unk4),
                      (s16)(ptr[1] + D_8035A800_func_80343E08[arg0].unk6), ptr[2], ptr[3], ptr[4],
                      ptr[5], ptr[6], ptr[7], ptr[8], ptr[9]);
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_80343ECC.s")


typedef struct { s32 state; s32 f4; s32 f8; s32 fC; } S_func_80343FD8;
typedef struct { s32 a; s32 b; } E_func_80343FD8;
extern E_func_80343FD8 D_80356888_func_80343FD8[];
extern s32 func_80098B28_func_80343FD8(void);
extern void func_80343DAC_func_80343FD8(s32, s32, s32, s32, s32, s32);
extern s32 func_80343ECC_func_80343FD8(s32);
extern void func_80343E08_func_80343FD8(s32, s32);
void func_80343FD8(S_func_80343FD8 *a0)
{
    s32 r;
    switch (a0->state) {
    case 0:
        r = func_80098B28_func_80343FD8() % 2;
        a0->f4 = r;
        a0->fC = D_80356888_func_80343FD8[r].b;
        a0->f8 = D_80356888_func_80343FD8[r].a;
        func_80343DAC_func_80343FD8(0, 0x32, 0x30, 0x30, a0->fC, 0);
        a0->state++;
        break;
    case 1:
        if (a0->f8 == 0) {
            if (func_80343ECC_func_80343FD8(0) != 0) {
                a0->state++;
            }
        } else {
            a0->f8--;
        }
        break;
    case 2:
        r = func_80098B28_func_80343FD8() % 2;
        a0->f4 = r;
        a0->fC = D_80356888_func_80343FD8[r].b;
        a0->f8 = D_80356888_func_80343FD8[r].a;
        func_80343E08_func_80343FD8(0, a0->fC);
        a0->state--;
        break;
    }
}



typedef struct { s32 f0; s32 f4; s32 f8; s32 *fC; } S_func_80344118;
extern s32 D_803567D8_func_80344118;
void func_80343DAC_func_80344118(s32, s32, s32, s32, s32 *, s32);
s32 func_80343ECC_func_80344118(s32);
void func_80343E08_func_80344118(s32, s32 *);
void func_80344118(S_func_80344118 *arg0) {
    switch (arg0->f0) {
    case 0:
        arg0->f4 = 0;
        arg0->fC = &D_803567D8_func_80344118;
        arg0->f8 = 0;
        func_80343DAC_func_80344118(1, 0x33, 0x40, 0x40, &D_803567D8_func_80344118, 0);
        arg0->f0++;
        break;
    case 1:
        if (arg0->f4 != 0) arg0->f0++;
        break;
    case 2:
        if (arg0->f4 != 0) {
            if (func_80343ECC_func_80344118(1) != 0) func_80343E08_func_80344118(1, arg0->fC);
        } else if (func_80343ECC_func_80344118(1) != 0) arg0->f0++;
        break;
    case 3:
        func_80343E08_func_80344118(1, arg0->fC);
        arg0->f0 = 1;
        break;
    }
}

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



extern s32 D_8035FAD8_func_80344884;
extern s32 D_8013F97C_func_80344884;
extern s32 D_8035FB14_func_80344884;
extern s32 D_8035FAE0_func_80344884;
extern s32 D_80357D4C_func_80344884[];
void func_800AC384_func_80344884(s32);
void func_80344F24_func_80344884(s32, s32, s32, s32);
void func_80344884(void) {
    if (D_8035FAD8_func_80344884 == 1 && (D_8013F97C_func_80344884 & 0x03000300)) {
        func_800AC384_func_80344884(0x1F);
        if (D_8013F97C_func_80344884 & 0x02000200) {
            if (--D_8035FB14_func_80344884 < 0) D_8035FB14_func_80344884 = D_80357D4C_func_80344884[D_8035FAE0_func_80344884];
        } else {
            if (++D_8035FB14_func_80344884 > D_80357D4C_func_80344884[D_8035FAE0_func_80344884]) D_8035FB14_func_80344884 = 0;
        }
    }
    func_80344F24_func_80344884(0x12, 0x17, 2, D_8035FB14_func_80344884);
}


extern s32 D_8035FB14_func_80344978;
extern s32 D_802082A4_func_80344978;
extern s32 D_80208290_func_80344978;
extern s32 D_8013F97C_func_80344978;
extern s32 D_80357DA0_func_80344978[];
extern void func_800ABA5C_func_80344978(void);
extern void func_80099650_func_80344978(s32);
extern void func_800A0374_func_80344978(s32);
extern void func_800C1F70_func_80344978(s32 *, s32, s32, s32, s32, s32, s32);
extern void func_80344B44_func_80344978(void);
extern void func_8031EE1C_func_80344978(s32, s32);
extern void func_800995AC_func_80344978(s32, s32);
extern void func_80096450_func_80344978(s32);
extern void func_800AC384_func_80344978(s32);
extern void func_800ACA94_func_80344978(void);

void func_80344978(void) {
    D_8035FB14_func_80344978 = 0;
    func_800ABA5C_func_80344978();
    func_80099650_func_80344978(0xC);
    D_802082A4_func_80344978 = 0;
    func_800A0374_func_80344978(7);
    func_800C1F70_func_80344978(&D_80208290_func_80344978, 0xA, 0xF, 0x8082, 0, 0, 0);
    func_800C1F70_func_80344978(&D_80208290_func_80344978, 0x14, 0xF, 0x8050, 0, 0, 0);
    func_800C1F70_func_80344978(&D_80208290_func_80344978, 0xF, 0x13, 0x8082, 0, 0, 0);
    func_800C1F70_func_80344978(&D_80208290_func_80344978, 0xD, 0x15, 0x8068, 0, 0, 0);
    func_800C1F70_func_80344978(&D_80208290_func_80344978, 9, 0x19, 0x8085, 0, 0, 0);
    func_800C1F70_func_80344978(&D_80208290_func_80344978, 0x16, 0x19, 0x8000, 0, 0, 0);
    func_80344B44_func_80344978();
    func_8031EE1C_func_80344978(0x13, 0);
    D_802082A4_func_80344978 = 1;
    func_800995AC_func_80344978(1, 0xC);
    while (1) {
        func_80096450_func_80344978(1);
        func_80344B44_func_80344978();
        if (D_8013F97C_func_80344978 & 0x80008000) {
            func_800AC384_func_80344978(D_80357DA0_func_80344978[D_8035FB14_func_80344978]);
        }
        if (D_8013F97C_func_80344978 & 0x40004000) {
            break;
        }
    }
    func_800AC384_func_80344978(0xC9);
    func_800ACA94_func_80344978();
}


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









extern s32 D_8013F97C_func_80344E2C;
extern s32 D_80208290_func_80344E2C;
extern s32 D_80357BAC_func_80344E2C[];
extern s32 D_8035FB14_func_80344E2C;
void func_800AC384_func_80344E2C(s32);
void func_800ADAC4_func_80344E2C(s32 *, s32, s32, s32, s32, s32);
void func_800C1F70_func_80344E2C(s32 *, s32, s32, s32, s32, s32, s32);
void func_80344E2C(void) {
    if (D_8013F97C_func_80344E2C & 0x03000300) {
        func_800AC384_func_80344E2C(0x1F);
        if (D_8013F97C_func_80344E2C & 0x02000200) {
            D_8035FB14_func_80344E2C--;
            if (D_8035FB14_func_80344E2C < 0) {
                D_8035FB14_func_80344E2C = 0x33;
            }
        } else {
            D_8035FB14_func_80344E2C++;
            if (D_8035FB14_func_80344E2C >= 0x34) {
                D_8035FB14_func_80344E2C = 0;
            }
        }
    }
    func_800ADAC4_func_80344E2C(&D_80208290_func_80344E2C, 7, 0x15, 0x17, 2, 0xFFFF);
    func_800C1F70_func_80344E2C(&D_80208290_func_80344E2C, 7, 0x15, D_80357BAC_func_80344E2C[D_8035FB14_func_80344E2C], 0, 0, 0);
}


extern char D_80208290_func_80344F24[];
extern s32 D_80357B30_func_80344F24[];
extern void func_800ADAC4_func_80344F24(char *, s32, s32, s32, s32, s32);
extern void func_800C1F70_func_80344F24(char *, s32, s32, s32, s32, s32, s32);
void func_80344F24(s32 a0, s32 a1, s32 a2, s32 a3)
{
    s32 x;
    s32 i;
    s32 rem;
    x = a2 * 2 - 2;
    i = 0;
    func_800ADAC4_func_80344F24(D_80208290_func_80344F24, a0, a1, x, 2, 0xFFFF);
    while (1) {
        rem = a3 % 10;
        a3 /= 10;
        if (rem == 0 && a3 == 0 && i > 0) {
            break;
        }
        func_800C1F70_func_80344F24(D_80208290_func_80344F24, a0 + x, a1, D_80357B30_func_80344F24[rem], 0, 0, 0);
        x -= 2;
        i++;
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_8034503C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_803454F0.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_80345BC4.s")


extern s32 D_80208290_func_80346088;
extern s32 D_8020ACDC_func_80346088;
extern u16 D_803574D8_func_80346088[];
void func_800AC384_func_80346088(s32);
void func_800ADAC4_func_80346088(s32 *, s32, s32, s32, s32, s32);
void func_800C1F70_func_80346088(s32 *, s32, s32, s32, s32, s32, s32);
void func_80346088(s32 arg0) {
    func_800AC384_func_80346088(0x1F);
    func_800ADAC4_func_80346088(&D_80208290_func_80346088, 4, 0x16, 0x16, 2, 0xFFFF);
    if (arg0 & 0x800) {
        if (D_8020ACDC_func_80346088 == 0) D_8020ACDC_func_80346088++;
        D_8020ACDC_func_80346088--;
    } else {
        D_8020ACDC_func_80346088++;
        if (D_8020ACDC_func_80346088 == 13) D_8020ACDC_func_80346088--;
    }
    func_800C1F70_func_80346088(&D_80208290_func_80346088, 4, 0x16, D_803574D8_func_80346088[D_8020ACDC_func_80346088], 0, 0, 0);
}



extern s32 D_8035E12C_func_80346164;
extern s32 D_8035E134_func_80346164;
extern s32 D_8035E764_func_80346164;
extern s32 D_80208290_func_80346164;
extern s32 D_803574AC_func_80346164[];
extern u16 D_80353834_func_80346164[];
s32 func_80098B28_func_80346164(void);
void func_800ADAC4_func_80346164(void *, s32, s32, s32, s32, s32);
void func_800C1F70_func_80346164(void *, s32, s32, s32, s32, s32, s32);
void func_8031F22C_func_80346164(s32, s32, s32, s32);
void func_80346164(s32 arg0) {
    s32 val;
    if (arg0 == 0) {
        val = D_8035E12C_func_80346164;
    } else {
        val = D_8035E134_func_80346164;
    }
    if (val == 8) {
        D_8035E764_func_80346164 = func_80098B28_func_80346164() % 7;
        if (arg0 == 0) {
            func_800ADAC4_func_80346164(&D_80208290_func_80346164, 6, 0x10, 0x10, 2, 0xFFFF);
            func_800C1F70_func_80346164(&D_80208290_func_80346164, 6, 0x10, D_80353834_func_80346164[D_803574AC_func_80346164[D_8035E764_func_80346164]], 0, 0, 0);
            func_8031F22C_func_80346164(0, D_8035E764_func_80346164, 0, 0xF);
        } else {
            func_800ADAC4_func_80346164(&D_80208290_func_80346164, 0x18, 0x10, 0x10, 2, 0xFFFF);
            func_800C1F70_func_80346164(&D_80208290_func_80346164, 0x18, 0x10, D_80353834_func_80346164[D_803574AC_func_80346164[D_8035E764_func_80346164]], 0, 0, 0);
            func_8031F22C_func_80346164(1, D_8035E764_func_80346164, 1, 0x11);
        }
    }
}









extern s32 D_80208290_func_803462DC;
extern s32 D_803574F4_func_803462DC[];
void func_800ADAC4_func_803462DC(s32 *, s32, s32, s32, s32, s32);
void func_800C1F70_func_803462DC(s32 *, s32, s32, s32, s32, s32, s32);
void func_803462DC(s32 arg0, s32 arg1, s32 arg2) {
    if (!(arg2 & 0x80)) {
        if (arg0 == 0) {
            if (arg1 < 9) {
                func_800C1F70_func_803462DC(&D_80208290_func_803462DC, D_803574F4_func_803462DC[arg1], 5, 0x954, 2, 2, 0);
            }
        } else {
            if (arg1 < 9) {
                func_800ADAC4_func_803462DC(&D_80208290_func_803462DC, D_803574F4_func_803462DC[arg1], 5, 2, 2, 0xFFFF);
            }
        }
    } else {
        func_800ADAC4_func_803462DC(&D_80208290_func_803462DC, D_803574F4_func_803462DC[arg1], 5, 2, 2, 0xFFFF);
    }
}

       
extern u8 D_80208290_func_803463CC[];
extern s32 D_80357518_func_803463CC[];
extern void func_800C1F70_func_803463CC(u8 *, s32, s32, s32, s32, s32, s32);
extern void func_800ADAC4_func_803463CC(u8 *, s32, s32, s32, s32, s32);
void func_803463CC(s32 a0, s32 a1) {
    if (a1 < 9) {
        if (a0 == 0) {
            func_800C1F70_func_803463CC(D_80208290_func_803463CC, D_80357518_func_803463CC[a1], 5, 0x954, 2, 2, 0);
        } else {
            func_800ADAC4_func_803463CC(D_80208290_func_803463CC, D_80357518_func_803463CC[a1], 5, 2, 2, 0xFFFF);
        }
    } else {
        func_800ADAC4_func_803463CC(D_80208290_func_803463CC, D_80357518_func_803463CC[a1], 5, 2, 2, 0xFFFF);
    }
}



extern void func_800CB6A0_func_803464AC(s32, u8 *);
extern s32 func_800BE188_func_803464AC(s32);
void func_803464AC(s32 a0[])
{
    s32 i;
    u8 buf[24];
    for (i = 0; i < 10; i++) {
        a0[i] = 0;
    }
    for (i = 0; i < 200; i++) {
        func_800CB6A0_func_803464AC(i, buf);
        if (buf[0] > 9) {
            buf[0] = 10;
        }
        if (buf[0x17] == 0x15) {
            buf[0] = 9;
        }
        if (func_800BE188_func_803464AC(i)) {
            a0[buf[0]]++;
        }
    }
}









void func_800CB6A0_func_80346580(s32, u8 *);
void func_80346580(s32 *arr) {
    s32 i;
    u8 buf[0x18];
    for (i = 0; i < 10; i++) {
        arr[i] = 0;
    }
    for (i = 0; i < 200; i++) {
        func_800CB6A0_func_80346580(i, buf);
        if (buf[0] >= 10) {
            buf[0] = 10;
        }
        if (buf[0x17] == 0x15) {
            buf[0] = 9;
        }
        arr[buf[0]]++;
    }
}

       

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



extern s32 D_80208290_func_80347614;
extern s32 D_8035EB08_func_80347614;
extern s32 D_8035EB10_func_80347614;
extern u16 D_80355210_func_80347614[];
extern void func_800AC384_func_80347614(s32);
extern void func_8033B734_func_80347614(s32);
extern void func_800ADAC4_func_80347614(s32 *, s32, s32, s32, s32, s32);
extern void func_800C1F70_func_80347614(s32 *, s32, s32, s32, s32, s32, s32);
extern void func_80332BFC_func_80347614(s32, s32);

void func_80347614(s32 arg0, s32 arg1) {
    if (arg1 & 0xC000) {
        func_800AC384_func_80347614(0x1F);
        func_8033B734_func_80347614(0x37);
        D_8035EB08_func_80347614 = 1;
        func_800ADAC4_func_80347614(&D_80208290_func_80347614, 0, 0, 0x26, 0x10, 0xFFFF);
        func_800C1F70_func_80347614(&D_80208290_func_80347614, 4, 3, 0x51E, 2, 2, 0);
        func_800C1F70_func_80347614(&D_80208290_func_80347614, 0x22, 3, 0x520, 2, 2, 0);
        func_800C1F70_func_80347614(&D_80208290_func_80347614, 2, 4, 0x956, 2, 2, 0);
        func_800C1F70_func_80347614(&D_80208290_func_80347614, 2, 0xD, 0x954, 2, 2, 0);
        func_800C1F70_func_80347614(&D_80208290_func_80347614, 0x24, 4, 0x956, 2, 2, 0);
        func_800C1F70_func_80347614(&D_80208290_func_80347614, 0x24, 0xD, 0x954, 2, 2, 0);
        func_800C1F70_func_80347614(&D_80208290_func_80347614, 8, 3, D_80355210_func_80347614[D_8035EB10_func_80347614], 0, 0, 0);
        func_80332BFC_func_80347614(arg0, 0);
        func_800C1F70_func_80347614(&D_80208290_func_80347614, 4, 0xE, 0x813A, 0, 0, 0);
    }
}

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


extern char D_80208290_func_8034897C[];
extern s32 D_8035EBA0_func_8034897C;
extern void func_800ADAC4_func_8034897C(char *, s32, s32, s32, s32, s32);
extern void func_8033B734_func_8034897C(s32);
extern void func_8033E048_func_8034897C(s32, s32, s32, s32);
extern void func_800C1F70_func_8034897C(char *, s32, s32, s32, s32, s32, s32);
void func_8034897C(void) {
    s32 var;
    func_800ADAC4_func_8034897C(D_80208290_func_8034897C, 6, 0x12, 0x24, 0xE, 0xFFFF);
    func_8033B734_func_8034897C(0x38);
    var = D_8035EBA0_func_8034897C;
    if (var != 0xFF) {
        func_8033E048_func_8034897C(var, 0x18, 0x98, 0x38);
        func_800C1F70_func_8034897C(D_80208290_func_8034897C, 0xD, 0x13, D_8035EBA0_func_8034897C + 0x8000, 0, 5, 0);
        var = D_8035EBA0_func_8034897C;
        if (var < 0x65) {
            func_800C1F70_func_8034897C(D_80208290_func_8034897C, 0xD, 0x15, var + 0x8000, 0, 9, 0);
        }
    }
}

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









typedef struct { char unk0[4]; u8 unk4; char unk5[0x17]; } Local_func_8034B9F8;
typedef struct { char pad[0x5FC]; s16 f5FC; s16 f5FE; } Big_func_8034B9F8;
extern s32 D_80209170_func_8034B9F8;
extern char D_80208290_func_8034B9F8[];
extern Big_func_8034B9F8 D_8035E158_func_8034B9F8;
extern s32 D_8035ACE4_func_8034B9F8;
extern s32 D_8035ACCC_func_8034B9F8;
extern s32 D_8035ACB4_func_8034B9F8;
extern s32 D_8035ACAC_func_8034B9F8;
extern void func_800AE02C_func_8034B9F8(void);
extern void func_800CB6A0_func_8034B9F8(s32, Local_func_8034B9F8 *);
extern void func_800AB910_func_8034B9F8(s32);
extern void func_80096450_func_8034B9F8(s32);
extern void func_800AB9B4_func_8034B9F8(void);
extern void func_800C2270_func_8034B9F8(char *, s32, s32, s32, s32);
extern void func_8033B734_func_8034B9F8(s32);
extern void func_8033D21C_func_8034B9F8(s32, s32, s32, s32, s32);
extern void func_8033B754_func_8034B9F8(s32);
void func_8034B9F8(void) {
    Local_func_8034B9F8 local;
    s32 i;
    func_800AE02C_func_8034B9F8();
    if (D_80209170_func_8034B9F8 != 0xFF) {
        func_800CB6A0_func_8034B9F8(D_80209170_func_8034B9F8, &local);
        if (D_80209170_func_8034B9F8 < 0xB9 || D_80209170_func_8034B9F8 >= 0xBD) {
            switch (local.unk4) {
            case 0:
            case 1:
                func_800AB910_func_8034B9F8(0x26);
                break;
            case 2:
                func_800AB910_func_8034B9F8(0x27);
                break;
            case 3:
                func_800AB910_func_8034B9F8(0x28);
                break;
            default:
                func_800AB910_func_8034B9F8(0x29);
                break;
            }
            func_80096450_func_8034B9F8(1);
            func_800AB9B4_func_8034B9F8();
        }
        func_800C2270_func_8034B9F8(D_80208290_func_8034B9F8, 4, 0x14, 0xC0A7, 0xB);
        for (i = 0; i < 0x40; i++) {
            func_8033B734_func_8034B9F8(i);
        }
        func_8033D21C_func_8034B9F8(D_80209170_func_8034B9F8, 0x80, 0x50, 0x3F, 1);
        D_8035E158_func_8034B9F8.f5FC = 0x400;
        D_8035E158_func_8034B9F8.f5FE = 0x400;
        func_8033B754_func_8034B9F8(0);
    }
    D_8035ACAC_func_8034B9F8 = D_8035ACB4_func_8034B9F8 = D_8035ACCC_func_8034B9F8 = D_8035ACE4_func_8034B9F8 = 0;
}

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









extern s16 D_80123138_func_8034C1E4;
extern s32 D_80209170_func_8034C1E4[];
extern s32 D_802092F8_func_8034C1E4;
extern s32 D_802092FC_func_8034C1E4;
extern s32 D_8020FE80_func_8034C1E4[];
extern s32 D_8035ACF4_func_8034C1E4;
void func_80096450_func_8034C1E4(s32);
void func_80098E70_func_8034C1E4(s32);
void func_800A59BC_func_8034C1E4(s32, s32, s32, s32, s32, void *, void *, s32, s32);
void func_800AB910_func_8034C1E4(s32);
void func_800AB9B4_func_8034C1E4(void);
void func_8034C328_func_8034C1E4(void);
void func_8034C404(void);
void func_8034C6EC_func_8034C1E4(void);
void func_8034C894(void);
void func_8034CDCC_func_8034C1E4(void);
void func_8034C1E4(s32 arg0, s32 arg1, s32 arg2) {
    s32 x;
    s32 y;
    s32 z;
    if (arg2 == 0) {
        x = D_8020FE80_func_8034C1E4[87];
        y = D_8020FE80_func_8034C1E4[88];
        z = D_8020FE80_func_8034C1E4[89];
    } else {
        x = D_8020FE80_func_8034C1E4[90];
        y = D_8020FE80_func_8034C1E4[91];
        z = D_8020FE80_func_8034C1E4[92];
    }
    func_800AB910_func_8034C1E4(0x2E);
    func_80096450_func_8034C1E4(1);
    func_800AB9B4_func_8034C1E4();
    D_802092F8_func_8034C1E4 = D_80209170_func_8034C1E4[0] = arg0;
    D_802092FC_func_8034C1E4 = arg1;
    func_800A59BC_func_8034C1E4(2, 0, x, y, z, func_8034C328_func_8034C1E4, func_8034C404, 0, 0);
    func_80098E70_func_8034C1E4(1);
    func_8034CDCC_func_8034C1E4();
    D_80123138_func_8034C1E4 = 0xFF;
    func_800A59BC_func_8034C1E4(3, D_8035ACF4_func_8034C1E4 ^ 1, x, y, z, func_8034C6EC_func_8034C1E4, func_8034C894, 0, 0);
}




extern s32 D_80209170_func_8034C328;
extern u16 D_8035E158_func_8034C328[];
extern char D_80208290_func_8034C328[];
extern s32 D_8035ACDC_func_8034C328;
extern s32 D_8035ACD4_func_8034C328;
extern s32 D_8035ACC4_func_8034C328;
extern s32 D_8035ACB4_func_8034C328;
extern s32 D_8035ACAC_func_8034C328;
extern void func_8033B734_func_8034C328(s32);
extern void func_8033E048_func_8034C328(s32, s32, s32, s32);
extern void func_8033B754_func_8034C328(s32);
extern void func_800C2270_func_8034C328(char *, s32, s32, s32, s32);
void func_8034C328(void)
{
    s32 i;
    if (D_80209170_func_8034C328 != 0xFF) {
        for (i = 0; i < 0x40; i++) {
            func_8033B734_func_8034C328(i);
        }
        func_8033E048_func_8034C328(D_80209170_func_8034C328, 0x80, 0x50, 0x3F);
        D_8035E158_func_8034C328[0x2FE] = 0x400;
        D_8035E158_func_8034C328[0x2FF] = 0x400;
        func_8033B754_func_8034C328(0);
        func_800C2270_func_8034C328(D_80208290_func_8034C328, 4, 0x14, 0xC164, 11);
    }
    D_8035ACAC_func_8034C328 = D_8035ACB4_func_8034C328 = D_8035ACC4_func_8034C328 = D_8035ACD4_func_8034C328 = D_8035ACDC_func_8034C328 = 0;
}

#pragma GLOBAL_ASM("asm/nonmatchings/ov1/func_8034C404.s")









typedef struct { char unk0[4]; u8 unk4; char unk5[0x13]; } Local_func_8034C6EC;
typedef struct { char pad[0x5FC]; s16 f5FC; s16 f5FE; } Big_func_8034C6EC;
extern s32 D_8035ACF4_func_8034C6EC;
extern s32 D_802092FC_func_8034C6EC;
extern s32 D_80209170_func_8034C6EC;
extern char D_80208290_func_8034C6EC[];
extern Big_func_8034C6EC D_8035E158_func_8034C6EC;
extern s32 D_8020C2C8_func_8034C6EC;
extern s32 D_8035ACF0_func_8034C6EC;
extern s32 D_8035ACB4_func_8034C6EC;
extern s32 D_8035ACAC_func_8034C6EC;
extern void func_800CB6A0_func_8034C6EC(s32, Local_func_8034C6EC *);
extern void func_800AB910_func_8034C6EC(s32);
extern void func_80096450_func_8034C6EC(s32);
extern void func_800AB9B4_func_8034C6EC(void);
extern void func_800C2270_func_8034C6EC(char *, s32, s32, s32, s32);
extern void func_8033E048_func_8034C6EC(s32, s32, s32, s32);
extern void func_800AC384_func_8034C6EC(s32);
extern void func_8033B754_func_8034C6EC(s32);
void func_8034C6EC(void) {
    Local_func_8034C6EC local;
    if (D_8035ACF4_func_8034C6EC == 0) {
        func_800CB6A0_func_8034C6EC(D_802092FC_func_8034C6EC, &local);
        switch (local.unk4) {
        case 0:
        case 1:
            func_800AB910_func_8034C6EC(0x26);
            break;
        case 2:
            func_800AB910_func_8034C6EC(0x27);
            break;
        case 3:
            func_800AB910_func_8034C6EC(0x28);
            break;
        default:
            func_800AB910_func_8034C6EC(0x29);
            break;
        }
        func_80096450_func_8034C6EC(1);
        func_800AB9B4_func_8034C6EC();
        func_800C2270_func_8034C6EC(D_80208290_func_8034C6EC, 4, 0x14, 0xC13C, 0xB);
        func_8033E048_func_8034C6EC(D_802092FC_func_8034C6EC, 0x80, 0x50, 0x3F);
        D_8035E158_func_8034C6EC.f5FC = 0x400;
        D_8035E158_func_8034C6EC.f5FE = 0x400;
    } else {
        func_800C2270_func_8034C6EC(D_80208290_func_8034C6EC, 4, 0x14, 0xC13D, 0xB);
        func_8033E048_func_8034C6EC(D_80209170_func_8034C6EC, 0x80, 0x50, 0x3F);
        D_8035E158_func_8034C6EC.f5FC = 0x400;
        D_8035E158_func_8034C6EC.f5FE = 0x400;
    }
    D_8020C2C8_func_8034C6EC = 0;
    if (D_8035ACF4_func_8034C6EC == 0) {
        func_800AC384_func_8034C6EC(0x8E);
    } else {
        func_800AC384_func_8034C6EC(0xC9);
    }
    D_8020C2C8_func_8034C6EC = 1;
    func_8033B754_func_8034C6EC(0);
    D_8035ACAC_func_8034C6EC = D_8035ACB4_func_8034C6EC = D_8035ACF0_func_8034C6EC = 0;
}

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



extern s32 D_80208290_func_8034CF94;
void func_800C1F70_func_8034CF94(s32 *, s32, s32, s32, s32, s32, s32);
void func_8034CF94(void) {
    func_800C1F70_func_8034CF94(&D_80208290_func_8034CF94, 11, 5, 0x819F, 0, 0, 0x9000);
    func_800C1F70_func_8034CF94(&D_80208290_func_8034CF94, 13, 5, 0x819B, 0, 0, 0x7000);
    func_800C1F70_func_8034CF94(&D_80208290_func_8034CF94, 25, 5, 0x819F, 0, 0, 0x9000);
    func_800C1F70_func_8034CF94(&D_80208290_func_8034CF94, 14, 8, 0x819C, 0, 0, 0x7000);
    func_800C1F70_func_8034CF94(&D_80208290_func_8034CF94, 18, 10, 0x819D, 0, 0, 0x7000);
    func_800C1F70_func_8034CF94(&D_80208290_func_8034CF94, 5, 14, 0x811D, 0, 0, 0x7000);
}


 extern s32 D_8020C038_func_8034D094; extern s32 D_8013F97C_func_8034D094; extern s32 D_8013F984_func_8034D094; void func_800AC384_func_8034D094(s32);
s32 func_8034D094(void){ s32 v1=0; s32 v0; if(D_8020C038_func_8034D094==0) v0=D_8013F97C_func_8034D094; else v0=D_8013F984_func_8034D094; if(v0&0x9000){func_800AC384_func_8034D094(0x1F); v1=1;} return v1; }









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




typedef struct { u16 f; char pad[16]; } E1_func_8034D180;
typedef struct { E1_func_8034D180 e[100]; } P1_func_8034D180;
typedef struct { u16 e[100]; } P2_func_8034D180;
typedef struct { P2_func_8034D180 p[11]; } P3_func_8034D180;
typedef struct { u8 f0; char pad[3]; s32 f4; s32 f8; } Out_func_8034D180;
extern P1_func_8034D180 D_802140CE_func_8034D180[];
extern P3_func_8034D180 D_80212CDE_func_8034D180[];
extern u8 D_803577E8_func_8034D180[];
extern void func_800CB6A0_func_8034D180(s32, u8 *);
extern s32 func_80339D10_func_8034D180(s32);
void func_8034D180(s32 a0, s32 a1, s32 a2, Out_func_8034D180 *a3)
{
    s32 idx;
    u8 buf[24];
    if (a0 < 100) {
        a3->f0 = D_802140CE_func_8034D180[a1].e[a0].f;
        idx = a3->f0;
        func_800CB6A0_func_8034D180(idx, buf);
        a3->f4 = func_80339D10_func_8034D180(D_80212CDE_func_8034D180[a1].p[a2].e[idx]);
        a3->f8 = D_803577E8_func_8034D180[buf[4]] + a3->f4;
    } else {
        a3->f0 = 0xFF;
        a3->f4 = 0;
        a3->f8 = 0;
    }
}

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
