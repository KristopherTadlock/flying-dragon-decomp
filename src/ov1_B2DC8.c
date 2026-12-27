#include "common.h"

#pragma GLOBAL_ASM("asm/nonmatchings/ov1_B2DC8/func_8031EFC8.s")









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




extern u16 D_8035A938_func_8031F22C[][48];
extern s16 D_80352E68_func_8031F22C[][8];
extern s16 D_80352F88_func_8031F22C[][2];
struct Pair_func_8031F22C {
    s16 f0;
    s16 f2;
};
extern struct Pair_func_8031F22C D_80352D10_func_8031F22C[];
extern s16 D_80352D68_func_8031F22C[];
extern s32 *D_80352E20_func_8031F22C[];
void func_8031F22C(s32 a0, s32 a1, s32 a2, s32 a3) {
    s32 i;
    s32 j;
    s32 *p;
    u16 *buf;
    if ((a3 & 0xF0) == 0xC0) {
        D_8035A938_func_8031F22C[a0][a2] = 0xFF;
        return;
    }
    if ((a3 & 0xF0) == 0xE0) {
        D_8035A938_func_8031F22C[a0][a2] = 0;
        return;
    }
    if ((a3 & 0xF0) == 0x80) {
        for (i = 0; i < 2; i++) {
            for (j = 0; j < 8; j++) {
                D_8035A938_func_8031F22C[i][j] = 0xFF;
            }
        }
    }
    a3 &= 0x7F;
    if (a0 != 2) {
        p = D_80352E20_func_8031F22C[a3];
        if (a1 != 0) {
            for (i = 0; i < a1; i++) {
                p++;
            }
        }
        buf = &D_8035A938_func_8031F22C[a0][a2];
        buf[0] = 0;
        buf[8] = D_80352E68_func_8031F22C[a3][a2];
        buf[16] = D_80352F88_func_8031F22C[a3][a0];
        buf[24] = D_80352D10_func_8031F22C[*p].f0;
        buf[32] = D_80352D10_func_8031F22C[*p].f2;
        buf[40] = D_80352D68_func_8031F22C[*p];
    } else {
        buf = &D_8035A938_func_8031F22C[0][a2];
        buf[0] = 0;
        buf[8] = D_80352E68_func_8031F22C[a3][a2];
        buf[16] = D_80352F88_func_8031F22C[a3][0];
        buf[24] = D_80352D10_func_8031F22C[a1].f0;
        buf[32] = D_80352D10_func_8031F22C[a1].f2;
        buf[40] = D_80352D68_func_8031F22C[a1];
    }
}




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

#pragma GLOBAL_ASM("asm/nonmatchings/ov1_B2DC8/func_8031F6C0.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1_B2DC8/func_8031FD4C.s")

       
extern s32 D_8013F97C_func_803201C0;
extern s32 D_8013F984_func_803201C0;
extern s32 D_8020AAA4_func_803201C0;
extern s32 D_8020AAA8_func_803201C0;
extern s32 D_8020FED4_func_803201C0;
extern s32 D_80353294_func_803201C0[];
extern s32 D_8035329C_func_803201C0[];
extern s32 D_8035E12C_func_803201C0;
extern s32 D_8035E134_func_803201C0;
extern s32 D_8035E76C_func_803201C0;
extern s32 D_8035E770_func_803201C0;
s32 func_80098B28(void);
void func_8031F22C_func_803201C0(s32, s32, s32, s32);
void func_80320588_func_803201C0(s32, s32);
void func_80320B2C_func_803201C0(s32, s32);
s32 func_80320DBC_func_803201C0(s32);
void func_80320F60_func_803201C0(s32);
s32 func_803201C0(s32 arg0) {
    s32 a2;
    s32 ret;
    s32 v;
    s32 x;
    s32 y;
    ret = 0;
    v = 0;
    if (arg0 == 0) {
        if (!(D_8020AAA4_func_803201C0 & 0x80)) {
            v = 1;
        }
    } else if (!(D_8020AAA8_func_803201C0 & 0x80)) {
        v = 1;
    }
    if (v != 0) {
        if (arg0 == 0) {
            a2 = D_8013F97C_func_803201C0;
        } else {
            a2 = D_8013F984_func_803201C0;
        }
        if (a2 & 0x300) {
            func_80320588_func_803201C0(a2, arg0);
        }
        if (a2 & 0xC00) {
            func_80320B2C_func_803201C0(a2, arg0);
        }
        if (a2 & 0x4000) {
            ret = func_80320DBC_func_803201C0(arg0);
        }
        if (a2 & 0x8000) {
            func_80320F60_func_803201C0(arg0);
        }
        if (((arg0 == 0) && !(D_8020AAA4_func_803201C0 & 0x80)) || ((arg0 == 1) && !(D_8020AAA8_func_803201C0 & 0x80))) {
            if (arg0 == 0) {
                v = D_8035E12C_func_803201C0;
            } else {
                v = D_8035E134_func_803201C0;
            }
            if (v == 8) {
                if (D_8020FED4_func_803201C0 == 0) {
                    if (arg0 == 0) {
                        D_8035E76C_func_803201C0 = func_80098B28() % 9;
                    } else {
                        D_8035E770_func_803201C0 = func_80098B28() % 9;
                    }
                } else if (arg0 == 0) {
                    D_8035E76C_func_803201C0 = (func_80098B28() % 10) + 9;
                } else {
                    D_8035E770_func_803201C0 = (func_80098B28() % 10) + 9;
                }
                if (arg0 == 0) {
                    v = D_8035E76C_func_803201C0;
                    if (v == 0x11) {
                        D_8035E76C_func_803201C0 = 9;
                        v = 9;
                    }
                    if (v == 0xF) {
                        D_8035E76C_func_803201C0 = 9;
                        v = 9;
                    }
                    if (v == 8) {
                        D_8035E76C_func_803201C0 = 0;
                    }
                } else {
                    v = D_8035E770_func_803201C0;
                    if (v == 0x11) {
                        D_8035E770_func_803201C0 = 9;
                        v = 9;
                    }
                    if (v == 0xF) {
                        D_8035E770_func_803201C0 = 9;
                        v = 9;
                    }
                    if (v == 8) {
                        D_8035E770_func_803201C0 = 0;
                    }
                }
                if (D_8020FED4_func_803201C0 == 0) {
                    if (arg0 == 0) {
                        x = D_80353294_func_803201C0[D_8035E76C_func_803201C0];
                    } else {
                        y = D_80353294_func_803201C0[D_8035E770_func_803201C0];
                    }
                } else if (arg0 == 0) {
                    x = D_8035329C_func_803201C0[D_8035E76C_func_803201C0];
                } else {
                    y = D_8035329C_func_803201C0[D_8035E770_func_803201C0];
                }
                if (arg0 == 0) {
                    func_8031F22C_func_803201C0(0, x, D_8020AAA4_func_803201C0, D_8020FED4_func_803201C0);
                } else {
                    func_8031F22C_func_803201C0(1, y, D_8020AAA8_func_803201C0, D_8020FED4_func_803201C0);
                }
            }
        }
    }
    return ret;
}

#pragma GLOBAL_ASM("asm/nonmatchings/ov1_B2DC8/func_80320588.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1_B2DC8/func_80320B2C.s")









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

#pragma GLOBAL_ASM("asm/nonmatchings/ov1_B2DC8/func_80320F60.s")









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

#pragma GLOBAL_ASM("asm/nonmatchings/ov1_B2DC8/func_80321600.s")

       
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

#pragma GLOBAL_ASM("asm/nonmatchings/ov1_B2DC8/func_80321920.s")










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









typedef struct { s16 unk0; s16 unk2; } Pair_func_80321D50;
extern s32 D_8020AAB0_func_80321D50[];
extern s32 D_8020AAC8_func_80321D50[];
extern s32 D_8020AAA4_func_80321D50;
extern s32 D_8020AAA8_func_80321D50;
extern s32 D_8020AADC_func_80321D50;
extern s32 D_8020AAE0_func_80321D50;
extern s16 D_803532F4_func_80321D50[];
extern Pair_func_80321D50 D_80352D10_func_80321D50[];
extern s16 D_80352D68_func_80321D50[];
extern s32 D_8016B1B8_func_80321D50;
extern s32 D_80208290_func_80321D50;
void func_800AE02C_func_80321D50(void);
void func_800AE038_func_80321D50(s32 *, s16, s32, s32, s32, s32, s32, s32, s32, s32, s32);
void func_80321D50(void) {
    s32 i;
    func_800AE02C_func_80321D50();
    for (i = 0; i < 5; i++) {
        s32 v;
        v = D_8020AAB0_func_80321D50[i];
        if (!(v & 0x80)) {
            func_800AE038_func_80321D50(&D_8016B1B8_func_80321D50, D_803532F4_func_80321D50[i], 0x30, 0x20, 0x30, D_80352D10_func_80321D50[v].unk0, D_80352D10_func_80321D50[v].unk2, D_80352D68_func_80321D50[v], 0, 0x400, 0x400);
        }
    }
    for (i = 0; i < 5; i++) {
        s32 v;
        v = D_8020AAC8_func_80321D50[i];
        if (!(v & 0x80)) {
            func_800AE038_func_80321D50(&D_8016B1B8_func_80321D50, D_803532F4_func_80321D50[i], 0xA0, 0x20, 0x30, D_80352D10_func_80321D50[v].unk0, D_80352D10_func_80321D50[v].unk2, D_80352D68_func_80321D50[v], 0, 0x400, 0x400);
        }
    }
    if (D_8020AAA4_func_80321D50 & 0x80) {
        for (i = 0; i < (D_8020AAA4_func_80321D50 & 0x7F); i++) {
            func_800AE038_func_80321D50(&D_80208290_func_80321D50, D_803532F4_func_80321D50[i], 0x30, 0x20, 0x30, 0x1E0, 0x70, 0xD1, 0, 0x400, 0x400);
        }
        if (D_8020AAE0_func_80321D50 != 0) for (i = 0; i < D_8020AAE0_func_80321D50; i++) {
            func_800AE038_func_80321D50(&D_80208290_func_80321D50, D_803532F4_func_80321D50[i], 0xA0, 0x20, 0x30, 0x1E0, 0x70, 0xD1, 0, 0x400, 0x400);
        }
    } else {
        for (i = 0; i < (D_8020AAA8_func_80321D50 & 0x7F); i++) {
            func_800AE038_func_80321D50(&D_80208290_func_80321D50, D_803532F4_func_80321D50[i], 0xA0, 0x20, 0x30, 0x1E0, 0x70, 0xD1, 0, 0x400, 0x400);
        }
        if (D_8020AADC_func_80321D50 != 0) for (i = 0; i < D_8020AADC_func_80321D50; i++) {
            func_800AE038_func_80321D50(&D_80208290_func_80321D50, D_803532F4_func_80321D50[i], 0x30, 0x20, 0x30, 0x1E0, 0x70, 0xD1, 0, 0x400, 0x400);
        }
    }
}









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

#pragma GLOBAL_ASM("asm/nonmatchings/ov1_B2DC8/func_80322220.s")

       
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

#pragma GLOBAL_ASM("asm/nonmatchings/ov1_B2DC8/func_803228EC.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1_B2DC8/func_803229C0.s")

       
extern s32 D_8035FA3C_func_80322DD8; extern s32 D_8013F97C_func_80322DD8; extern s32 D_8035FA20_func_80322DD8; extern s32 D_8020FED4_func_80322DD8; extern s32 D_8035FAD4_func_80322DD8; extern s32 D_8035FA34_func_80322DD8;
void func_80322F90_func_80322DD8(s32); void func_803230C8_func_80322DD8(s32); void func_803231FC(s32); void func_80326550(s32); s32 func_803233F8_func_80322DD8(s32); void func_80323504_func_80322DD8(s32); s32 func_80098B28_func_80322DD8(void); void func_8031F22C_func_80322DD8(s32, s32, s32, s32);
s32 func_80322DD8(void) { s32 buttons; s32 ret; s32 v; ret = 0;
    buttons = D_8013F97C_func_80322DD8;
    if (D_8035FA3C_func_80322DD8 == 0) {
        if (buttons & 0x100) func_80322F90_func_80322DD8(buttons);
        if (buttons & 0x200) func_803230C8_func_80322DD8(buttons);
        if (buttons & 0x8000) func_803231FC(buttons);
        if (buttons & 0xC00) func_80326550(buttons);
        if (buttons & 0x4000) ret = func_803233F8_func_80322DD8(buttons);
        if (D_8035FA3C_func_80322DD8 == 0 && D_8035FA20_func_80322DD8 == 8) {
            if (D_8020FED4_func_80322DD8 == 0) {
                D_8035FAD4_func_80322DD8 = func_80098B28_func_80322DD8() % 9;
            } else {
                D_8035FAD4_func_80322DD8 = func_80098B28_func_80322DD8() % 10 + 9;
            }
            v = D_8035FAD4_func_80322DD8;
            if (v == 0xF) { D_8035FAD4_func_80322DD8 = 9; v = 9; }
            if (v == 0x11) { D_8035FAD4_func_80322DD8 = 9; v = 9; }
            if (v == 8) { D_8035FAD4_func_80322DD8 = 0; v = 0; }
            func_8031F22C_func_80322DD8(2, v, D_8035FA34_func_80322DD8, D_8020FED4_func_80322DD8 + 2);
        }
    } else {
        func_80323504_func_80322DD8(buttons);
    }
    return ret;
}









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

#pragma GLOBAL_ASM("asm/nonmatchings/ov1_B2DC8/func_803231FC.s")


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

#pragma GLOBAL_ASM("asm/nonmatchings/ov1_B2DC8/func_80323504.s")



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

#pragma GLOBAL_ASM("asm/nonmatchings/ov1_B2DC8/func_8032375C.s")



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


extern s32 D_8035FB1C_func_80323F40;
extern s32 D_8035FB20_func_80323F40;
extern s32 D_8035FB24_func_80323F40;
void func_800AC384_func_80323F40(s32);
void func_80324854_func_80323F40(s32, s32);
void func_80323F40(s32 a0) {
    s32 v0;
    s32 v1;
    if (a0 & 0x100) {
        func_800AC384_func_80323F40(31);
        if (D_8035FB24_func_80323F40 == 0) {
            func_80324854_func_80323F40(0, 1);
            D_8035FB1C_func_80323F40++;
            if (D_8035FB1C_func_80323F40 == 8) D_8035FB1C_func_80323F40 = 7;
            func_80324854_func_80323F40(0, 0);
        } else {
            func_80324854_func_80323F40(1, 1);
            D_8035FB20_func_80323F40++;
            v0 = D_8035FB20_func_80323F40;
            v1 = D_8035FB1C_func_80323F40;
            if (v1 == v0) {
                if (v1 == 7) {
                    D_8035FB20_func_80323F40 = 6;
                } else {
                    D_8035FB20_func_80323F40 = v0 + 1;
                }
            } else if (v0 == 8) {
                D_8035FB20_func_80323F40 = 7;
            }
            if (v1 == 8) D_8035FB1C_func_80323F40 = 7;
            func_80324854_func_80323F40(1, 0);
        }
    } else {
        func_800AC384_func_80323F40(31);
        if (D_8035FB24_func_80323F40 == 0) {
            func_80324854_func_80323F40(0, 1);
            v1 = D_8035FB1C_func_80323F40;
            if (v1 == 0) {
                v1 = 1;
                D_8035FB1C_func_80323F40 = 1;
            }
            D_8035FB1C_func_80323F40 = v1 - 1;
            func_80324854_func_80323F40(0, 0);
        } else {
            func_80324854_func_80323F40(1, 1);
            v0 = D_8035FB20_func_80323F40;
            if (v0 == 0) {
                v0 = 1;
                D_8035FB20_func_80323F40 = 1;
            }
            v1 = D_8035FB1C_func_80323F40;
            D_8035FB20_func_80323F40 = v0 - 1;
            v0 = D_8035FB20_func_80323F40;
            if (v1 == v0) {
                if (v1 == 0) {
                    D_8035FB20_func_80323F40 = 1;
                } else {
                    if (v0 == 0) {
                        D_8035FB20_func_80323F40 = 1;
                        v0 = 1;
                    }
                    D_8035FB20_func_80323F40 = v0 - 1;
                }
            }
            func_80324854_func_80323F40(1, 0);
        }
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/ov1_B2DC8/func_80324114.s")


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

#pragma GLOBAL_ASM("asm/nonmatchings/ov1_B2DC8/func_80324414.s")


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

#pragma GLOBAL_ASM("asm/nonmatchings/ov1_B2DC8/func_803248FC.s")









typedef struct { s32 f0; char pad[20]; } Entry_func_80324DB4;
extern char D_8016B1B8_func_80324DB4[];
extern s32 D_8020A810_func_80324DB4;
extern s32 D_8020A818_func_80324DB4[];
extern Entry_func_80324DB4 D_8020A880_func_80324DB4[];
extern s16 D_80352D10_func_80324DB4[][2];
extern s16 D_80352D68_func_80324DB4[];
extern s16 D_8035367C_func_80324DB4[];
extern s16 D_80353698_func_80324DB4[];
extern void func_800AE038_func_80324DB4(char *, s16, s16, s32, s32, s32, s32, s32, s32, s32, s32);
void func_80324DB4(s32 arg0, s32 arg1) {
    s32 i;
    s32 sel;
    s32 v;
    s32 marker = 0x80;
    if (arg0 == 0) {
        for (i = 0; i != 14; i++) {
            v = D_8020A818_func_80324DB4[i];
            if (marker != v) {
                func_800AE038_func_80324DB4(D_8016B1B8_func_80324DB4, D_8035367C_func_80324DB4[i], D_80353698_func_80324DB4[i], 0x20, 0x30,
                    D_80352D10_func_80324DB4[D_8020A880_func_80324DB4[v].f0][0], D_80352D10_func_80324DB4[D_8020A880_func_80324DB4[v].f0][1],
                    D_80352D68_func_80324DB4[D_8020A880_func_80324DB4[v].f0], 0, 0x400, 0x400);
            } else {
                func_800AE038_func_80324DB4(D_8016B1B8_func_80324DB4, D_8035367C_func_80324DB4[i], D_80353698_func_80324DB4[i], 0x20, 0x30,
                    D_80352D10_func_80324DB4[15][0], D_80352D10_func_80324DB4[15][1], D_80352D68_func_80324DB4[15], 0, 0x400, 0x400);
            }
        }
        return;
    }
    if (arg1 == 0) {
        sel = D_8020A810_func_80324DB4 * 2;
    } else {
        sel = D_8020A810_func_80324DB4 * 2 + 1;
    }
    for (i = 0; i != 14; i++) {
        v = D_8020A818_func_80324DB4[i];
        if (marker != v) {
            if (sel != i) {
                func_800AE038_func_80324DB4(D_8016B1B8_func_80324DB4, D_8035367C_func_80324DB4[i], D_80353698_func_80324DB4[i], 0x20, 0x30,
                    D_80352D10_func_80324DB4[D_8020A880_func_80324DB4[v].f0][0], D_80352D10_func_80324DB4[D_8020A880_func_80324DB4[v].f0][1],
                    D_80352D68_func_80324DB4[D_8020A880_func_80324DB4[v].f0], 0, 0x400, 0x400);
            }
        } else {
            func_800AE038_func_80324DB4(D_8016B1B8_func_80324DB4, D_8035367C_func_80324DB4[i], D_80353698_func_80324DB4[i], 0x20, 0x30,
                D_80352D10_func_80324DB4[15][0], D_80352D10_func_80324DB4[15][1], D_80352D68_func_80324DB4[15], 0, 0x400, 0x400);
        }
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/ov1_B2DC8/func_80325094.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1_B2DC8/func_803253E0.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1_B2DC8/func_803256BC.s")

       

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

#pragma GLOBAL_ASM("asm/nonmatchings/ov1_B2DC8/func_803257FC.s")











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

#pragma GLOBAL_ASM("asm/nonmatchings/ov1_B2DC8/func_80325DD8.s")

       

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

#pragma GLOBAL_ASM("asm/nonmatchings/ov1_B2DC8/func_80326550.s")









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

#pragma GLOBAL_ASM("asm/nonmatchings/ov1_B2DC8/func_803267C8.s")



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









typedef struct { s16 x; s16 y; } P_func_80326EA8;
typedef struct { s32 unk0; P_func_80326EA8 *unk4; } Obj_func_80326EA8;
extern char D_80208290_func_80326EA8[];
void func_800AE02C_func_80326EA8(void);
void func_800AE038_func_80326EA8(char *, s16, s16, s32, s32, s32, s32, s32, s32, s32, s32);
void func_80326EA8(Obj_func_80326EA8 *arg0, s32 arg1, s32 arg2) {
    if (arg2 != 2) {
        func_800AE02C_func_80326EA8();
    }
    if (arg2 == 0 || arg2 == 2) {
        func_800AE038_func_80326EA8(D_80208290_func_80326EA8, arg0->unk4[arg1].x, arg0->unk4[arg1].y, 8, 8, 0x1C0, 0xE0, 0x11, -0x8000, 0x400, 0x400);
        func_800AE038_func_80326EA8(D_80208290_func_80326EA8, arg0->unk4[arg1].x + 0x28, arg0->unk4[arg1].y, 8, 8, 0x1C8, 0xE0, 0x11, -0x8000, 0x400, 0x400);
        func_800AE038_func_80326EA8(D_80208290_func_80326EA8, arg0->unk4[arg1].x, arg0->unk4[arg1].y + 0x28, 8, 8, 0x1C0, 0xE8, 0x11, -0x8000, 0x400, 0x400);
        func_800AE038_func_80326EA8(D_80208290_func_80326EA8, arg0->unk4[arg1].x + 0x28, arg0->unk4[arg1].y + 0x28, 8, 8, 0x1C8, 0xE8, 0x11, -0x8000, 0x400, 0x400);
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/ov1_B2DC8/func_803270A0.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1_B2DC8/func_803274D8.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1_B2DC8/func_8032765C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1_B2DC8/func_803279F8.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1_B2DC8/func_80327C88.s")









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

#pragma GLOBAL_ASM("asm/nonmatchings/ov1_B2DC8/func_803282E0.s")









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
void func_800967CC(char *, s32, s32);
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
            func_800ADA54_func_803287F4(D_80208290_func_803287F4); if (D_8035EB58_func_803287F4 == 0) { func_800967CC(D_8D7A00, *D_8016B320_func_803287F4, (s32)D_8D7D10 - (s32)D_8D7A00);
            } else {
                func_800967CC(D_8DA420, *D_8016B320_func_803287F4, (s32)D_8DA770 - (s32)D_8DA420);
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

       
extern s32 D_80208290_func_803289C4; extern s32 D_8020C038_func_803289C4; extern u16 D_8021106C_func_803289C4[];
extern u16 D_80354CEC_func_803289C4[]; extern u16 D_80354D04_func_803289C4[]; extern u16 D_80354D1C_func_803289C4[];
extern s32 D_8035EAF8_func_803289C4; extern s32 D_8035EAFC_func_803289C4; extern s32 D_8035EB00_func_803289C4; extern s32 D_8035EB04_func_803289C4;
extern s32 D_8035EB5C_func_803289C4;
void func_800ADAC4_func_803289C4(s32 *, s32, s32, s32, s32, s32);
void func_800AE02C_func_803289C4(void);
s32 func_800BF63C(s32, s32);
void func_800C1F70_func_803289C4(s32 *, s32, s32, s32, s32, s32, s32);
void func_8031F22C_func_803289C4(s32, s32, s32, s32);
void func_8031F450_func_803289C4(void);
s32 func_80339D50(s32); s32 func_80339D90(s32, s32);
void func_8033A140_func_803289C4(s32, s32); s32 func_8033B49C(s32, s32);
void func_803289C4(void) {
    s32 sp3C; s32 sp38; s32 sp34;
    func_800ADAC4_func_803289C4(&D_80208290_func_803289C4, 0xA, 2, 0x1A, 6, 0xFFFF);
    func_800C1F70_func_803289C4(&D_80208290_func_803289C4, 0xA, 2, D_80354CEC_func_803289C4[D_8035EB5C_func_803289C4], 0, 0, 0);
    func_800C1F70_func_803289C4(&D_80208290_func_803289C4, 0x18, 2, D_80354D04_func_803289C4[D_8035EB5C_func_803289C4], 0, 0, 0);
    func_800C1F70_func_803289C4(&D_80208290_func_803289C4, 0xA, 4, 0x80E3, 0, 0, 0);
    func_800C1F70_func_803289C4(&D_80208290_func_803289C4, 0x19, 4, D_80354D1C_func_803289C4[func_80339D50(func_80339D90(D_8020C038_func_803289C4, D_8035EB5C_func_803289C4))], 2, 2, 0);
    if (func_8033B49C(D_8020C038_func_803289C4, D_8035EB5C_func_803289C4) != 0) {
        func_800C1F70_func_803289C4(&D_80208290_func_803289C4, 0x1B, 4, 0x6B4, 2, 2, 0x9000);
    }
    func_800C1F70_func_803289C4(&D_80208290_func_803289C4, 0x1E, 4, 0x816A, 0, 0, 0x9000);
    func_800C1F70_func_803289C4(&D_80208290_func_803289C4, 0x22, 4, func_800BF63C(D_8020C038_func_803289C4, D_8035EB5C_func_803289C4) + 0xE000, 2, 0, 0);
    func_8033A140_func_803289C4(D_8020C038_func_803289C4, D_8035EB5C_func_803289C4);
    func_800C1F70_func_803289C4(&D_80208290_func_803289C4, 0xA, 6, 0x226, 2, 2, 0);
    if (D_8035EAF8_func_803289C4 != 0xFF) func_800C1F70_func_803289C4(&D_80208290_func_803289C4, 0xC, 6, D_8035EAF8_func_803289C4 + 0xE000, 2, 1, 0);
    else func_800C1F70_func_803289C4(&D_80208290_func_803289C4, 0xC, 6, 0x40A, 2, 2, 0);
    func_800C1F70_func_803289C4(&D_80208290_func_803289C4, 0xF, 6, 0x228, 2, 2, 0);
    if (D_8035EAFC_func_803289C4 != 0xFF) func_800C1F70_func_803289C4(&D_80208290_func_803289C4, 0x11, 6, D_8035EAFC_func_803289C4 + 0xE000, 2, 1, 0);
    else func_800C1F70_func_803289C4(&D_80208290_func_803289C4, 0x11, 6, 0x40A, 2, 2, 0);
    func_800C1F70_func_803289C4(&D_80208290_func_803289C4, 0x14, 6, 0x22A, 2, 2, 0);
    if (D_8035EB00_func_803289C4 != 0xFF) func_800C1F70_func_803289C4(&D_80208290_func_803289C4, 0x16, 6, D_8035EB00_func_803289C4 + 0xE000, 2, 1, 0);
    else func_800C1F70_func_803289C4(&D_80208290_func_803289C4, 0x16, 6, 0x40A, 2, 2, 0);
    func_800C1F70_func_803289C4(&D_80208290_func_803289C4, 0x19, 6, 0x22C, 2, 2, 0);
    if (D_8035EB04_func_803289C4 != 0xFF) func_800C1F70_func_803289C4(&D_80208290_func_803289C4, 0x1B, 6, D_8035EB04_func_803289C4 + 0xE000, 2, 1, 0);
    else func_800C1F70_func_803289C4(&D_80208290_func_803289C4, 0x1B, 6, 0x40A, 2, 2, 0);
    func_800C1F70_func_803289C4(&D_80208290_func_803289C4, 0x1E, 6, 0x22E, 2, 2, 0);
    sp3C = D_8021106C_func_803289C4[D_8020C038_func_803289C4] / 1000; func_800C1F70_func_803289C4(&D_80208290_func_803289C4, 0x20, 6, sp3C + 0xE000, 1, 1, 0);
    sp3C = sp3C * 1000; sp38 = (D_8021106C_func_803289C4[D_8020C038_func_803289C4] - sp3C) / 100; func_800C1F70_func_803289C4(&D_80208290_func_803289C4, 0x21, 6, sp38 + 0xE000, 1, 1, 0);
    sp38 = sp38 * 100; sp34 = (D_8021106C_func_803289C4[D_8020C038_func_803289C4] - sp3C - sp38) / 10; func_800C1F70_func_803289C4(&D_80208290_func_803289C4, 0x22, 6, sp34 + 0xE000, 1, 1, 0);
    sp34 = sp34 * 10; sp3C = D_8021106C_func_803289C4[D_8020C038_func_803289C4] - sp3C - sp38 - sp34; func_800C1F70_func_803289C4(&D_80208290_func_803289C4, 0x23, 6, sp3C + 0xE000, 1, 0, 0);
    func_800AE02C_func_803289C4();
    func_8031F22C_func_803289C4(2, D_8035EB5C_func_803289C4 + 9, 0, 0x86);
    func_8031F450_func_803289C4();
}

       
extern s32 D_80208290_func_80328FEC;
extern s32 D_8035EB58_func_80328FEC;
extern u16 D_80355124_func_80328FEC[];
extern u16 D_8035512C_func_80328FEC[];
extern u16 D_80355134_func_80328FEC[];
extern void func_800C1F70_func_80328FEC(s32 *, s32, s32, s32, s32, s32, s32);
extern void func_8032953C_func_80328FEC(void);
extern void func_80329D54_func_80328FEC(void);
extern void func_8032A5CC_func_80328FEC(void);
void func_80328FEC(void) {
    func_800C1F70_func_80328FEC(&D_80208290_func_80328FEC, 4, 0x17, 0x764, 2, 2, 0);
    func_800C1F70_func_80328FEC(&D_80208290_func_80328FEC, 4, 0x19, 0x75C, 2, 2, 0);
    func_800C1F70_func_80328FEC(&D_80208290_func_80328FEC, 0x12, 0x17, 0x4AE, 2, 2, 0);
    func_800C1F70_func_80328FEC(&D_80208290_func_80328FEC, 0x12, 0x19, 0x4B0, 2, 2, 0);
    func_800C1F70_func_80328FEC(&D_80208290_func_80328FEC, 0x14, 0x19, 0x80F1, 0, 0, 0);
    if (D_8035EB58_func_80328FEC == 0) {
        func_800C1F70_func_80328FEC(&D_80208290_func_80328FEC, 0x1A, 0x19, 0x817D, 0, 0, 0);
    } else {
        func_800C1F70_func_80328FEC(&D_80208290_func_80328FEC, 0x1A, 0x19, 0x811E, 0, 0, 0);
    }
    func_800C1F70_func_80328FEC(&D_80208290_func_80328FEC, 3, 9, 0x956, 2, 2, 0);
    func_800C1F70_func_80328FEC(&D_80208290_func_80328FEC, 0x23, 9, 0x956, 2, 2, 0);
    func_800C1F70_func_80328FEC(&D_80208290_func_80328FEC, 3, 0x15, 0x954, 2, 2, 0);
    func_800C1F70_func_80328FEC(&D_80208290_func_80328FEC, 0x23, 0x15, 0x954, 2, 2, 0);
    func_800C1F70_func_80328FEC(&D_80208290_func_80328FEC, 6, 0x17, D_80355124_func_80328FEC[D_8035EB58_func_80328FEC], 0, 0, 0);
    func_800C1F70_func_80328FEC(&D_80208290_func_80328FEC, 6, 0x19, D_8035512C_func_80328FEC[D_8035EB58_func_80328FEC], 0, 0, 0);
    func_800C1F70_func_80328FEC(&D_80208290_func_80328FEC, 0x14, 0x17, D_80355134_func_80328FEC[D_8035EB58_func_80328FEC], 0, 0, 0);
    switch (D_8035EB58_func_80328FEC) {
    case 0:
        func_8032953C_func_80328FEC();
        break;
    case 1:
        func_80329D54_func_80328FEC();
        break;
    case 2:
        func_8032A5CC_func_80328FEC();
        break;
    }
}


extern s32 D_80208290_func_803292B8;
extern u16 D_80355124_func_803292B8[];
extern u16 D_8035512C_func_803292B8[];
extern u16 D_80355134_func_803292B8[];
extern s32 D_8035EB58_func_803292B8;
void func_800AE02C_func_803292B8(void);
void func_800ADAC4_func_803292B8(s32 *, s32, s32, s32, s32, s32);
void func_800C1F70_func_803292B8(s32 *, s32, s32, u16, s32, s32, s32);
void func_803292B8(void) {
    func_800AE02C_func_803292B8();
    func_800ADAC4_func_803292B8(&D_80208290_func_803292B8, 4, 0x17, 0x20, 4, 0xFFFF);
    func_800C1F70_func_803292B8(&D_80208290_func_803292B8, 4, 0x17, 0x764, 2, 2, 0);
    func_800C1F70_func_803292B8(&D_80208290_func_803292B8, 4, 0x19, 0x75C, 2, 2, 0);
    if (D_8035EB58_func_803292B8 != 1) {
        func_800C1F70_func_803292B8(&D_80208290_func_803292B8, 0x12, 0x17, 0x4AE, 2, 2, 0);
    } else {
        func_800C1F70_func_803292B8(&D_80208290_func_803292B8, 0x12, 0x17, 0x811E, 0, 0, 0);
    }
    func_800C1F70_func_803292B8(&D_80208290_func_803292B8, 0x12, 0x19, 0x4B0, 2, 2, 0);
    func_800C1F70_func_803292B8(&D_80208290_func_803292B8, 0x14, 0x19, 0x80F1, 0, 0, 0);
    func_800C1F70_func_803292B8(&D_80208290_func_803292B8, 3, 9, 0x956, 2, 2, 0);
    func_800C1F70_func_803292B8(&D_80208290_func_803292B8, 0x23, 9, 0x956, 2, 2, 0);
    func_800C1F70_func_803292B8(&D_80208290_func_803292B8, 3, 0x15, 0x954, 2, 2, 0);
    func_800C1F70_func_803292B8(&D_80208290_func_803292B8, 0x23, 0x15, 0x954, 2, 2, 0);
    func_800C1F70_func_803292B8(&D_80208290_func_803292B8, 6, 0x17, D_80355124_func_803292B8[D_8035EB58_func_803292B8], 0, 0, 0);
    func_800C1F70_func_803292B8(&D_80208290_func_803292B8, 6, 0x19, D_8035512C_func_803292B8[D_8035EB58_func_803292B8], 0, 0, 0);
    func_800C1F70_func_803292B8(&D_80208290_func_803292B8, 0x14, 0x17, D_80355134_func_803292B8[D_8035EB58_func_803292B8], 0, 0, 0);
}

#pragma GLOBAL_ASM("asm/nonmatchings/ov1_B2DC8/func_8032953C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1_B2DC8/func_80329D54.s")

       

extern void func_8034A010_func_8032A5CC(void *);
extern s32 D_8020C038_func_8032A5CC;
extern s32 D_8035EB5C_func_8032A5CC;
extern char D_8020FE80_func_8032A5CC[];
void func_8032A5CC(void) {
    func_8034A010_func_8032A5CC(D_8020FE80_func_8032A5CC + D_8020C038_func_8032A5CC * 165 + D_8035EB5C_func_8032A5CC * 15 + 0x5B4E);
}









extern s32 D_8013F97C_func_8032A62C;
extern s32 D_8013F984_func_8032A62C;
extern s32 D_8016B310_func_8032A62C;
extern s32 D_80208290_func_8032A62C;
extern s32 D_8020C038_func_8032A62C;
extern s32 D_80354FF4_func_8032A62C;
extern u16 D_8035513C_func_8032A62C[];
extern s32 D_8035E780_func_8032A62C;
void func_80096450_func_8032A62C(s32);
void func_800AC384_func_8032A62C(s32);
void func_800ADAC4_func_8032A62C(s32 *, s32, s32, s32, s32, s32);
void func_800C1F70_func_8032A62C(s32 *, s32, s32, s32, s32, s32, s32);
void func_8031F450_func_8032A62C(void);
void func_80326CF4_func_8032A62C(s32 *, s32, s32);
void func_803315A8_func_8032A62C(s32 *, s32, s32, s32, s32, s32);
s32 func_8032A62C(void) {
    s32 buttons;
    s32 result;
    func_803315A8_func_8032A62C(&D_8016B310_func_8032A62C, 3, 0xB, 0xB, 4, 0);
    func_800ADAC4_func_8032A62C(&D_80208290_func_8032A62C, 3, 0xB, 0x14, 8, 0xFFFF);
    func_80096450_func_8032A62C(0);
    func_800C1F70_func_8032A62C(&D_80208290_func_8032A62C, 5, 0xB, 0x80EE, 0, 0, 0x9000);
    func_800C1F70_func_8032A62C(&D_80208290_func_8032A62C, 5, 0xD, 0x80F2, 0, 0, 0);
    func_800C1F70_func_8032A62C(&D_80208290_func_8032A62C, 5, 0xF, 0x80F3, 0, 0, 0);
    func_800C1F70_func_8032A62C(&D_80208290_func_8032A62C, 5, 0x11, 0x8139, 0, 0, 0);
    func_800C1F70_func_8032A62C(&D_80208290_func_8032A62C, 4, 0x17, D_8035513C_func_8032A62C[D_8035E780_func_8032A62C], 0, 3, 0);
    func_80326CF4_func_8032A62C(&D_80354FF4_func_8032A62C, D_8035E780_func_8032A62C, 0);
    func_8031F450_func_8032A62C();
    while (1) {
        func_80096450_func_8032A62C(0);
        if (D_8020C038_func_8032A62C == 0) {
            buttons = D_8013F97C_func_8032A62C;
        } else {
            buttons = D_8013F984_func_8032A62C;
        }
        if (buttons & 0x8000) {
            func_800AC384_func_8032A62C(0x1F);
            result = D_8035E780_func_8032A62C + 1;
            break;
        }
        if (buttons & 0x4000) {
            func_800AC384_func_8032A62C(0xC9);
            result = 0;
            break;
        }
        if (buttons & 0xC00) {
            func_800AC384_func_8032A62C(0x1F);
            func_80326CF4_func_8032A62C(&D_80354FF4_func_8032A62C, D_8035E780_func_8032A62C, 1);
            if (buttons & 0x800) {
                if (D_8035E780_func_8032A62C == 0) {
                    D_8035E780_func_8032A62C++;
                }
                D_8035E780_func_8032A62C--;
            } else {
                if (D_8035E780_func_8032A62C == 2) {
                    D_8035E780_func_8032A62C--;
                }
                D_8035E780_func_8032A62C++;
            }
            func_80326CF4_func_8032A62C(&D_80354FF4_func_8032A62C, D_8035E780_func_8032A62C, 0);
            func_800C1F70_func_8032A62C(&D_80208290_func_8032A62C, 4, 0x17, D_8035513C_func_8032A62C[D_8035E780_func_8032A62C], 0, 3, 0);
        }
        func_80326CF4_func_8032A62C(&D_80354FF4_func_8032A62C, D_8035E780_func_8032A62C, 0);
        func_8031F450_func_8032A62C();
    }
    return result;
}




typedef struct { u8 b[6]; } Sub_func_8032A900;
typedef struct { Sub_func_8032A900 s[11]; } Ent_func_8032A900;
typedef struct { char pad[0x3F8E]; Ent_func_8032A900 e[4]; } Big_func_8032A900;
extern Big_func_8032A900 D_8020FE80_func_8032A900;
extern s32 D_8020C038_func_8032A900;
extern u32 D_8035EB5C_func_8032A900;
extern s32 func_8032A62C_func_8032A900(void);
extern void func_8032AA50_func_8032A900(void);
extern void func_800A1CF4_func_8032A900(Big_func_8032A900 *);
extern void func_80335AA0_func_8032A900(s32, s32, s32, s32, s32, s32);
s32 func_8032A900(void)
{
    s32 done;
    s32 r;
    done = 0;
    r = 0;
    while (done == 0) {
        switch (func_8032A62C_func_8032A900()) {
        case 0:
            r = 0;
            done = 1;
            break;
        case 1:
            done = 1;
            r = 1;
            break;
        case 2:
            func_8032AA50_func_8032A900();
            done = 1;
            break;
        case 3:
            D_8020FE80_func_8032A900.e[D_8020C038_func_8032A900].s[D_8035EB5C_func_8032A900].b[0] =
            D_8020FE80_func_8032A900.e[D_8020C038_func_8032A900].s[D_8035EB5C_func_8032A900].b[1] =
            D_8020FE80_func_8032A900.e[D_8020C038_func_8032A900].s[D_8035EB5C_func_8032A900].b[2] =
            D_8020FE80_func_8032A900.e[D_8020C038_func_8032A900].s[D_8035EB5C_func_8032A900].b[3] = 0xFF;
            func_800A1CF4_func_8032A900(&D_8020FE80_func_8032A900);
            func_80335AA0_func_8032A900(0, 0, 0, 0, 0, 0);
            done = 1;
            break;
        }
    }
    return r;
}

       
extern s32 D_80208290_func_8032AA50;
extern void **D_8016B320_func_8032AA50;
extern s32 D_8016B36C_func_8032AA50;
extern u8 D_8D7A00[];
extern u8 D_8D7D10[];
void func_8032ABAC_func_8032AA50(void *);
s32 func_8032AD74_func_8032AA50(void);
void func_803324C0_func_8032AA50(void *);
void func_800AE02C_func_8032AA50(void);
void func_800ADA54_func_8032AA50(void *);
void func_800967CC_func_8032AA50(void *, void *, s32);
void func_803289C4_func_8032AA50(void);
void func_8032953C_func_8032AA50(void);
void func_800C1F70_func_8032AA50(void *, s32, s32, s32, s32, s32, s32);
void func_8032AA50(void) {
    u8 buf[8];
    func_8032ABAC_func_8032AA50(buf);
    if (func_8032AD74_func_8032AA50() == 0) {
        func_803324C0_func_8032AA50(buf);
    }
    func_800AE02C_func_8032AA50();
    func_800ADA54_func_8032AA50(&D_80208290_func_8032AA50); func_800967CC_func_8032AA50(D_8D7A00, *D_8016B320_func_8032AA50, D_8D7D10 - D_8D7A00);
    D_8016B36C_func_8032AA50 = 1;
    func_803289C4_func_8032AA50();
    func_8032953C_func_8032AA50();
    func_800C1F70_func_8032AA50(&D_80208290_func_8032AA50, 4, 0x18, 0x8016, 0, 3, 0);
    func_800C1F70_func_8032AA50(&D_80208290_func_8032AA50, 5, 0xD, 0x232, 2, 2, 0);
    func_800C1F70_func_8032AA50(&D_80208290_func_8032AA50, 5, 0xF, 0x22A, 2, 2, 0);
    func_800C1F70_func_8032AA50(&D_80208290_func_8032AA50, 5, 0x11, 0x230, 2, 2, 0);
    func_800C1F70_func_8032AA50(&D_80208290_func_8032AA50, 5, 0x13, 0x230, 2, 2, 0);
}

       
extern s32 D_80208290_func_8032ABAC;
extern s32 *D_8016B320_func_8032ABAC;
extern char D_8D7A00[];
extern char D_8D7D10[];
extern s32 D_8016B36C_func_8032ABAC;
extern s32 D_8020C038_func_8032ABAC;
extern s32 D_8035EB5C_func_8032ABAC;
void func_800AE02C_func_8032ABAC(void);
void func_800ADA54_func_8032ABAC(s32 *);
void func_800967CC_func_8032ABAC(char *, s32, s32);
void func_800C1F70_func_8032ABAC(s32 *, s32, s32, s32, s32, s32, s32);
void func_803289C4_func_8032ABAC(void);
void func_803304F4_func_8032ABAC(s32, s32);
void func_80331BF8_func_8032ABAC(s32);
void func_8033B754_func_8032ABAC(s32);
void func_8032ABAC(s32 arg0) {
    func_800AE02C_func_8032ABAC();
    func_800ADA54_func_8032ABAC(&D_80208290_func_8032ABAC); func_800967CC_func_8032ABAC(D_8D7A00, *D_8016B320_func_8032ABAC, D_8D7D10 - D_8D7A00);
    func_800C1F70_func_8032ABAC(&D_80208290_func_8032ABAC, 3, 10, 0x51E, 2, 2, 0);
    func_800C1F70_func_8032ABAC(&D_80208290_func_8032ABAC, 35, 10, 0x520, 2, 2, 0);
    D_8016B36C_func_8032ABAC = 1;
    func_803289C4_func_8032ABAC();
    func_800C1F70_func_8032ABAC(&D_80208290_func_8032ABAC, 5, 10, 0x8161, 0, 0, 0x9000);
    func_800C1F70_func_8032ABAC(&D_80208290_func_8032ABAC, 5, 13, 0x232, 2, 2, 0);
    func_800C1F70_func_8032ABAC(&D_80208290_func_8032ABAC, 5, 15, 0x22A, 2, 2, 0);
    func_800C1F70_func_8032ABAC(&D_80208290_func_8032ABAC, 5, 17, 0x230, 2, 2, 0);
    func_800C1F70_func_8032ABAC(&D_80208290_func_8032ABAC, 5, 19, 0x230, 2, 2, 0);
    if (D_8020C038_func_8032ABAC == 0) {
        func_803304F4_func_8032ABAC(D_8035EB5C_func_8032ABAC, 255);
    } else {
        func_803304F4_func_8032ABAC(255, D_8035EB5C_func_8032ABAC);
    }
    func_80331BF8_func_8032ABAC(arg0);
    func_8033B754_func_8032ABAC(1);
}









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


extern s32 D_8013F97C_func_8032AF20;
extern s32 D_8013F984_func_8032AF20;
extern s32 D_8020C038_func_8032AF20;
extern s32 D_80355034_func_8032AF20;
extern s32 D_8035EB60_func_8032AF20;
extern s32 D_8035EB68_func_8032AF20[];
void func_80096450_func_8032AF20(s32);
void func_800AC384_func_8032AF20(s32);
void func_8031F450_func_8032AF20(void);
void func_80326EA8_func_8032AF20(s32 *, s32, s32);
void func_8034A2A8_func_8032AF20(void);
s32 func_8032AF20(void) {
    s32 s0;
    s32 ret;
    while (1) {
        func_80096450_func_8032AF20(0);
        func_8034A2A8_func_8032AF20();
        if (D_8020C038_func_8032AF20 == 0) {
            s0 = D_8013F97C_func_8032AF20;
        } else {
            s0 = D_8013F984_func_8032AF20;
        }
        if (s0 & 0x8000) {
            if (D_8035EB68_func_8032AF20[D_8035EB60_func_8032AF20] != 0) {
                func_800AC384_func_8032AF20(0x1F);
                ret = 0;
                break;
            }
            func_800AC384_func_8032AF20(0xC9);
        }
        if (s0 & 0x4000) {
            func_800AC384_func_8032AF20(0xC9);
            ret = 1;
            break;
        }
        if (s0 & 0x300) {
            func_800AC384_func_8032AF20(0x1F);
            if (s0 & 0x200) {
                if (D_8035EB60_func_8032AF20 == 1 || D_8035EB60_func_8032AF20 == 2 || D_8035EB60_func_8032AF20 == 3 || D_8035EB60_func_8032AF20 == 4 || D_8035EB60_func_8032AF20 == 6 || D_8035EB60_func_8032AF20 == 7 || D_8035EB60_func_8032AF20 == 8 || D_8035EB60_func_8032AF20 == 9) {
                    D_8035EB60_func_8032AF20 -= 1;
                }
            } else {
                if (D_8035EB60_func_8032AF20 == 0 || D_8035EB60_func_8032AF20 == 1 || D_8035EB60_func_8032AF20 == 2 || D_8035EB60_func_8032AF20 == 3 || D_8035EB60_func_8032AF20 == 5 || D_8035EB60_func_8032AF20 == 6 || D_8035EB60_func_8032AF20 == 7 || D_8035EB60_func_8032AF20 == 8) {
                    D_8035EB60_func_8032AF20 += 1;
                }
            }
        }
        if (s0 & 0xC00) {
            func_800AC384_func_8032AF20(0x1F);
            if (s0 & 0x800) {
                if (D_8035EB60_func_8032AF20 == 5 || D_8035EB60_func_8032AF20 == 6 || D_8035EB60_func_8032AF20 == 7 || D_8035EB60_func_8032AF20 == 8 || D_8035EB60_func_8032AF20 == 9) {
                    D_8035EB60_func_8032AF20 -= 5;
                }
            } else {
                if (D_8035EB60_func_8032AF20 == 0 || D_8035EB60_func_8032AF20 == 1 || D_8035EB60_func_8032AF20 == 2 || D_8035EB60_func_8032AF20 == 3 || D_8035EB60_func_8032AF20 == 4) {
                    D_8035EB60_func_8032AF20 += 5;
                }
            }
        }
        func_80326EA8_func_8032AF20(&D_80355034_func_8032AF20, D_8035EB60_func_8032AF20, 0);
        func_8031F450_func_8032AF20();
        }
    return ret;
}

#pragma GLOBAL_ASM("asm/nonmatchings/ov1_B2DC8/func_8032B190.s")









extern s32 D_80208290_func_8032B354;
extern u16 D_80355144_func_8032B354[];
extern s32 D_80355158_func_8032B354[];
extern s32 D_80355180_func_8032B354[];
extern s32 D_803551A8_func_8032B354[];
extern s32 D_8035EB60_func_8032B354;
extern s32 D_8035EB68_func_8032B354[];
extern s32 *D_8035EC14_func_8032B354;
void func_800AC384_func_8032B354(s32);
void func_800ADAC4_func_8032B354(s32 *, s32, s32, s32, s32, s32);
void func_800C1F70_func_8032B354(s32 *, s32, s32, u16, s32, s32, s32);
void func_8032B354(s32 arg0) {
    s32 idx;
    s32 flag;
    flag = 0;
    idx = D_8035EB60_func_8032B354;
    if (arg0 & 0x300) {
        if (arg0 & 0x200) {
            idx = D_80355158_func_8032B354[idx];
        } else {
            idx = D_80355180_func_8032B354[idx];
        }
        if (D_8035EB68_func_8032B354[idx] != 0) {
            func_800AC384_func_8032B354(0x1F);
            flag = 1;
            D_8035EC14_func_8032B354[1]++;
            D_8035EB60_func_8032B354 = idx;
        }
    } else if (arg0 & 0xC00) {
        if (arg0 & 0x800) {
            idx = D_803551A8_func_8032B354[idx];
        } else {
            idx = D_803551A8_func_8032B354[idx];
        }
        if (D_8035EB68_func_8032B354[idx] != 0) {
            func_800AC384_func_8032B354(0x1F);
            flag = 1;
            D_8035EC14_func_8032B354[1]++;
            D_8035EB60_func_8032B354 = idx;
        }
    }
    if (flag != 0) {
        func_800ADAC4_func_8032B354(&D_80208290_func_8032B354, 0xD, 9, 0x18, 0x16, 0xFFFF);
        func_800ADAC4_func_8032B354(&D_80208290_func_8032B354, 4, 0x17, 0x20, 4, 0xFFFF);
        func_800C1F70_func_8032B354(&D_80208290_func_8032B354, 4, 0x17, D_80355144_func_8032B354[D_8035EB60_func_8032B354], 0, 3, 0);
    }
}

       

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

       
extern s32 D_8013F97C_func_8032B5B8;
extern s32 D_8013F984_func_8032B5B8;
extern s32 *D_8016B320_func_8032B5B8;
extern s32 D_80208290_func_8032B5B8[];
extern s32 D_8020C038_func_8032B5B8;
extern s32 D_80354FD4_func_8032B5B8[];
extern u16 D_803551D0_func_8032B5B8[];
extern s32 D_8035E788_func_8032B5B8;
struct E_func_8032B5B8 { s32 a; s32 b; s32 c; s32 d; s32 e; s32 f; s32 g; s32 h; s32 i; s32 j; };
extern struct E_func_8032B5B8 D_8035EBA8_func_8032B5B8;
extern char D_8D6B10[];
extern char D_8D6E00[];
void func_80096450_func_8032B5B8(s32);
void func_800967CC_func_8032B5B8(char *, s32, s32);
void func_800AC384_func_8032B5B8(s32);
void func_800ADA54_func_8032B5B8(s32 *);
void func_800C1F70_func_8032B5B8(s32 *, s32, s32, s32, s32, s32, s32);
void func_80326CF4_func_8032B5B8(s32 *, s32, s32);
void func_803303A8_func_8032B5B8(s32, s32);
void func_8033048C_func_8032B5B8(void);
s32 func_8032B5B8(void) {
    s32 sum;
    s32 var_s0;
    s32 var_a1;
    s32 ret;
    s32 i;
    func_800ADA54_func_8032B5B8(D_80208290_func_8032B5B8); func_800967CC_func_8032B5B8(D_8D6B10, *D_8016B320_func_8032B5B8, D_8D6E00 - D_8D6B10);
    func_800C1F70_func_8032B5B8(D_80208290_func_8032B5B8, 6, 4, 0x80C9, 0, 0, 0x9000);
    if (D_8020C038_func_8032B5B8 == 0) {
        func_800C1F70_func_8032B5B8(D_80208290_func_8032B5B8, 0x1C, 3, 0x84C, 6, 4, 0);
    } else {
        func_800C1F70_func_8032B5B8(D_80208290_func_8032B5B8, 0x1C, 3, 0x852, 6, 4, 0);
    }
    func_803303A8_func_8032B5B8(D_8020C038_func_8032B5B8, 1);
    func_8033048C_func_8032B5B8();
    func_800C1F70_func_8032B5B8(D_80208290_func_8032B5B8, 6, 6, 0x80CC, 0, 0, 0);
    sum = D_8035EBA8_func_8032B5B8.d + D_8035EBA8_func_8032B5B8.a + D_8035EBA8_func_8032B5B8.b + D_8035EBA8_func_8032B5B8.c;
    func_800C1F70_func_8032B5B8(D_80208290_func_8032B5B8, 0x11, 6, sum + 0xE000, 3, 1, 0);
    func_800C1F70_func_8032B5B8(D_80208290_func_8032B5B8, 0x14, 6, 0x634, 1, 2, 0);
    func_800C1F70_func_8032B5B8(D_80208290_func_8032B5B8, 0x15, 6, 0xE064, 3, 1, 0x9000);
    func_800C1F70_func_8032B5B8(D_80208290_func_8032B5B8, 6, 8, 0x80CD, 0, 0, 0);
    sum = D_8035EBA8_func_8032B5B8.i + D_8035EBA8_func_8032B5B8.e + D_8035EBA8_func_8032B5B8.f + D_8035EBA8_func_8032B5B8.g + D_8035EBA8_func_8032B5B8.h;
    func_800C1F70_func_8032B5B8(D_80208290_func_8032B5B8, 0x11, 8, sum + 0xE000, 3, 1, 0);
    func_800C1F70_func_8032B5B8(D_80208290_func_8032B5B8, 0x14, 8, 0x634, 1, 2, 0);
    func_800C1F70_func_8032B5B8(D_80208290_func_8032B5B8, 0x15, 8, 0xE055, 3, 1, 0x9000);
    func_800C1F70_func_8032B5B8(D_80208290_func_8032B5B8, 6, 0xA, 0x80CE, 0, 0, 0);
    func_800C1F70_func_8032B5B8(D_80208290_func_8032B5B8, 0x11, 0xA, D_8035EBA8_func_8032B5B8.j + 0xE000, 3, 1, 0);
    func_800C1F70_func_8032B5B8(D_80208290_func_8032B5B8, 0x14, 0xA, 0x634, 1, 2, 0);
    func_800C1F70_func_8032B5B8(D_80208290_func_8032B5B8, 0x15, 0xA, 0xE00F, 3, 1, 0x9000);
    func_800C1F70_func_8032B5B8(D_80208290_func_8032B5B8, 4, 0x15, D_803551D0_func_8032B5B8[D_8035E788_func_8032B5B8], 0, 3, 0);
    func_80326CF4_func_8032B5B8(D_80354FD4_func_8032B5B8, D_8035E788_func_8032B5B8, 0);
    i = 0;
    while (1) {
        func_80096450_func_8032B5B8(0);
        if (D_8020C038_func_8032B5B8 == 0) {
            var_s0 = D_8013F97C_func_8032B5B8;
        } else {
            var_s0 = D_8013F984_func_8032B5B8;
        }
        if (var_s0 & 0x8000) {
            func_800AC384_func_8032B5B8(0x1F);
            ret = 1;
            break;
        } else if (var_s0 & 0x4000) {
            func_800AC384_func_8032B5B8(0xC9);
            ret = 0;
            break;
        } else {
            if (var_s0 & 0xC00) {
                func_800AC384_func_8032B5B8(0x1F);
                func_80326CF4_func_8032B5B8(D_80354FD4_func_8032B5B8, D_8035E788_func_8032B5B8, 1);
                if (var_s0 & 0x800) {
                    var_a1 = D_8035E788_func_8032B5B8;
                    var_s0 = 0;
                    if (var_a1 == 0) {
                        var_s0 = 0x80;
                    } else {
                        var_a1 = D_8035E788_func_8032B5B8 = var_a1 - 1;
                    }
                } else {
                    var_a1 = D_8035E788_func_8032B5B8;
                    var_s0 = 0;
                    if (var_a1 == 2) {
                        var_s0 = 0x80;
                    } else {
                        var_a1 = D_8035E788_func_8032B5B8 = var_a1 + 1;
                    }
                }
                func_80326CF4_func_8032B5B8(D_80354FD4_func_8032B5B8, var_a1, 0);
                if (var_s0 != 0x80) {
                    func_800C1F70_func_8032B5B8(D_80208290_func_8032B5B8, 4, 0x15, D_803551D0_func_8032B5B8[D_8035E788_func_8032B5B8], 0, 3, 0);
                }
            }
            i++;
            i %= 20;
            func_80326CF4_func_8032B5B8(D_80354FD4_func_8032B5B8, D_8035E788_func_8032B5B8, 0);
        }
    }
    return ret;
}

#pragma GLOBAL_ASM("asm/nonmatchings/ov1_B2DC8/func_8032BA88.s")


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
s32 func_8033B638(void);
void func_8032C6A4_func_8032C644(void);
s32 func_8032C644(void) {
    volatile s32 ret = 1;
    if (func_8009B2A4_func_8032C644(0, 4) != 0 && func_8033B638() != 0) {
        func_8032C6A4_func_8032C644();
        func_8009B2A4_func_8032C644(0, 5);
        ret = 0;
    }
    return ret;
}

#pragma GLOBAL_ASM("asm/nonmatchings/ov1_B2DC8/func_8032C6A4.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1_B2DC8/func_8032CA94.s")

       
void func_800ADAC4_func_8032CFE4();
void func_800C1F70_func_8032CFE4();
void func_80332BFC_func_8032CFE4();
extern s32 D_80208290_func_8032CFE4;
extern s32 D_8020C038_func_8032CFE4;
extern u16 D_80355210_func_8032CFE4[];
extern s32 D_8035EAA8_func_8032CFE4;
extern s32 D_8035EB08_func_8032CFE4;
extern s32 D_8035EB0C_func_8032CFE4;
extern s32 D_8035EB10_func_8032CFE4;
extern s32 D_8035EB14_func_8032CFE4;
extern s32 D_8035EB18_func_8032CFE4;
extern s32 D_8035EB1C_func_8032CFE4;
extern s32 D_8035EB20_func_8032CFE4;
extern s32 D_8035EB24_func_8032CFE4;
extern s32 D_8035EB28_func_8032CFE4;
extern s32 D_8035EB2C_func_8032CFE4;
extern s32 D_8035EBF0_func_8032CFE4;

void func_8032CFE4(s32 arg0) {
    s32 sp34;

    D_8035EBF0_func_8032CFE4 = D_8020C038_func_8032CFE4;
    D_8020C038_func_8032CFE4 = arg0;
    sp34 = D_8035EAA8_func_8032CFE4 * 5;
    if (arg0 == 0) {
        func_800ADAC4_func_8032CFE4(&D_80208290_func_8032CFE4, 0, 0, 0x26, 0xE, 0xFFFF);
    } else {
        func_800ADAC4_func_8032CFE4(&D_80208290_func_8032CFE4, 0, 0xF, 0x26, 0x10, 0xFFFF);
    }
    if (arg0 == 0) {
        func_800C1F70_func_8032CFE4(&D_80208290_func_8032CFE4, 4, 3, 0x51EU, 2, 2, 0);
        func_800C1F70_func_8032CFE4(&D_80208290_func_8032CFE4, 0x22, 3, 0x520U, 2, 2, 0);
        func_800C1F70_func_8032CFE4(&D_80208290_func_8032CFE4, 2, 4, 0x956U, 2, 2, 0);
        func_800C1F70_func_8032CFE4(&D_80208290_func_8032CFE4, 2, 0xD, 0x954U, 2, 2, 0);
        func_800C1F70_func_8032CFE4(&D_80208290_func_8032CFE4, 0x24, 4, 0x956U, 2, 2, 0);
        func_800C1F70_func_8032CFE4(&D_80208290_func_8032CFE4, 0x24, 0xD, 0x954U, 2, 2, 0);
        D_8035EB10_func_8032CFE4 = sp34;
        D_8035EB18_func_8032CFE4 = 0;
        D_8035EB20_func_8032CFE4 = 0;
        D_8035EB28_func_8032CFE4 = 0;
        D_8035EB08_func_8032CFE4 += 1;
    } else {
        func_800C1F70_func_8032CFE4(&D_80208290_func_8032CFE4, 4, 0x11, 0x51EU, 2, 2, 0);
        func_800C1F70_func_8032CFE4(&D_80208290_func_8032CFE4, 0x22, 0x11, 0x520U, 2, 2, 0);
        func_800C1F70_func_8032CFE4(&D_80208290_func_8032CFE4, 2, 0x11, 0x956U, 2, 2, 0);
        func_800C1F70_func_8032CFE4(&D_80208290_func_8032CFE4, 2, 0x1A, 0x954U, 2, 2, 0);
        func_800C1F70_func_8032CFE4(&D_80208290_func_8032CFE4, 0x24, 0x11, 0x956U, 2, 2, 0);
        func_800C1F70_func_8032CFE4(&D_80208290_func_8032CFE4, 0x24, 0x1A, 0x954U, 2, 2, 0);
        D_8035EB14_func_8032CFE4 = sp34;
        D_8035EB1C_func_8032CFE4 = 0;
        D_8035EB24_func_8032CFE4 = 0;
        D_8035EB2C_func_8032CFE4 = 0;
        D_8035EB0C_func_8032CFE4 += 1;
    }
    if (arg0 == 0) {
        func_800C1F70_func_8032CFE4(&D_80208290_func_8032CFE4, 8, 3, D_80355210_func_8032CFE4[D_8035EB10_func_8032CFE4], 0, 0, 0);
    } else {
        func_800C1F70_func_8032CFE4(&D_80208290_func_8032CFE4, 8, 0x11, D_80355210_func_8032CFE4[D_8035EB14_func_8032CFE4], 0, 0, 0);
    }
    func_80332BFC_func_8032CFE4(arg0, 0);
    D_8020C038_func_8032CFE4 = D_8035EBF0_func_8032CFE4;
    func_800C1F70_func_8032CFE4(&D_80208290_func_8032CFE4, 4, 0xE, 0x813AU, 0, 0, 0);
}

#pragma GLOBAL_ASM("asm/nonmatchings/ov1_B2DC8/func_8032D3A8.s")

       
extern char D_80208290_func_8032D848[];
extern u16 D_80355210_func_8032D848[];
extern s32 D_8035EB08_func_8032D848;
extern s32 D_8035EB0C_func_8032D848;
extern s32 D_8035EB10_func_8032D848;
extern s32 D_8035EB14_func_8032D848;
extern s32 D_8035EB30_func_8032D848;
extern s32 D_8035EB34_func_8032D848;
void func_800ADAC4_func_8032D848(char *, s32, s32, s32, s32, s32);
void func_800C1F70_func_8032D848(char *, s32, s32, s32, s32, s32, s32);
void func_80333798_func_8032D848(s32);
void func_8033B734_func_8032D848(s32);
void func_8032D848(s32 arg0) {
    s32 i;
    s32 start;
    s32 end;
    if (arg0 == 0) {
        start = 0x29;
        end = 0x2D;
        D_8035EB08_func_8032D848 += 1;
    } else {
        start = 0x2D;
        end = 0x31;
        D_8035EB0C_func_8032D848 += 1;
    }
    for (i = start; i < end; i++) {
        func_8033B734_func_8032D848(i);
    }
    if (arg0 == 0) {
        func_800ADAC4_func_8032D848(D_80208290_func_8032D848, 0, 0, 0x2C, 0xE, 0xFFFF);
    } else {
        func_800ADAC4_func_8032D848(D_80208290_func_8032D848, 0, 0x10, 0x2C, 0x10, 0xFFFF);
    }
    if (arg0 == 0) {
        D_8035EB30_func_8032D848 = 0;
        start = 5;
        end = 9;
    } else {
        D_8035EB34_func_8032D848 = 0;
        start = 0x17;
        end = 0x15;
    }
    func_800C1F70_func_8032D848(D_80208290_func_8032D848, 4, start, 0x8034, 0, 3, 0);
    func_800C1F70_func_8032D848(D_80208290_func_8032D848, 0x20, start, 0x80BF, 0, 0, 0);
    func_800C1F70_func_8032D848(D_80208290_func_8032D848, 0x20, start + 2, 0x80C0, 0, 0, 0);
    if (arg0 == 0) {
        func_800C1F70_func_8032D848(D_80208290_func_8032D848, 5, end, D_80355210_func_8032D848[D_8035EB10_func_8032D848], 0, 0, 0);
    } else {
        func_800C1F70_func_8032D848(D_80208290_func_8032D848, 5, end, D_80355210_func_8032D848[D_8035EB14_func_8032D848], 0, 0, 0);
    }
    func_80333798_func_8032D848(arg0);
}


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









extern s32 D_80208290_func_8032DD40;
extern s32 D_8035EB08_func_8032DD40;
extern s32 D_8035EB0C_func_8032DD40;
extern s32 D_8035EB30_func_8032DD40;
extern s32 D_8035EB34_func_8032DD40;
extern void func_800AC384_func_8032DD40(s32);
extern void func_800ADAC4_func_8032DD40(s32 *, s32, s32, s32, s32, s32);
extern void func_800C1F70_func_8032DD40(s32 *, s32, s32, s32, s32, s32, s32);
s32 func_8032DD40(s32 arg0, s32 arg1)
{
    s32 pad;
    s32 v;
    s32 w;
    s32 pad2;
    if (arg0 == 0) {
        v = D_8035EB08_func_8032DD40;
    } else {
        v = D_8035EB0C_func_8032DD40;
    }
    if (v == 6) {
        if (arg0 == 0) {
            func_800ADAC4_func_8032DD40(&D_80208290_func_8032DD40, 4, 5, 0x20, 4, 0xFFFF);
            func_800C1F70_func_8032DD40(&D_80208290_func_8032DD40, 4, 5, 0x8038, 0, 3, 0);
            func_800C1F70_func_8032DD40(&D_80208290_func_8032DD40, 0x20, 5, 0x80BF, 0, 0, 0);
            func_800C1F70_func_8032DD40(&D_80208290_func_8032DD40, 0x20, 7, 0x80C0, 0, 0, 0);
            D_8035EB30_func_8032DD40 = 0;
            D_8035EB08_func_8032DD40 += 1;
        } else {
            func_800ADAC4_func_8032DD40(&D_80208290_func_8032DD40, 4, 0x17, 0x20, 4, 0xFFFF);
            func_800C1F70_func_8032DD40(&D_80208290_func_8032DD40, 4, 0x17, 0x8037, 0, 3, 0);
            func_800C1F70_func_8032DD40(&D_80208290_func_8032DD40, 0x20, 0x17, 0x80BF, 0, 0, 0);
            func_800C1F70_func_8032DD40(&D_80208290_func_8032DD40, 0x20, 0x19, 0x80C0, 0, 0, 0);
            D_8035EB34_func_8032DD40 = 0;
            D_8035EB0C_func_8032DD40 += 1;
        }
    } else {
        if (arg0 == 0) {
            w = D_8035EB30_func_8032DD40;
        } else {
            w = D_8035EB34_func_8032DD40;
        }
        if (arg1 & 0x8000) {
            if (w == 0) {
                func_800AC384_func_8032DD40(0x1F);
                if (arg0 == 0) {
                    D_8035EB08_func_8032DD40 = 8;
                } else {
                    D_8035EB0C_func_8032DD40 = 8;
                }
            } else {
                func_800AC384_func_8032DD40(0xC9);
                if (arg0 == 0) {
                    D_8035EB30_func_8032DD40 = 1; D_8035EB34_func_8032DD40 = 0;
                } else {
                    D_8035EB34_func_8032DD40 = 1; D_8035EB30_func_8032DD40 = 0;
                }
                D_8035EB08_func_8032DD40 = 9;
                D_8035EB0C_func_8032DD40 = 9;
            }
        }
        if (arg1 & 0xC00) {
            func_800AC384_func_8032DD40(0x1F);
            if (arg1 & 0x800) {
                if (w != 0) {
                    w -= 1;
                }
            } else if (w == 0) {
                w += 1;
            }
        }
        if (arg0 == 0) {
            D_8035EB30_func_8032DD40 = w;
        } else {
            D_8035EB34_func_8032DD40 = w;
        }
    }
    return 0;
}

#pragma GLOBAL_ASM("asm/nonmatchings/ov1_B2DC8/func_8032E028.s")

       
extern s32 D_80208290_func_8032E17C;
extern s32 D_8035EB08_func_8032E17C;
extern s32 D_8035EB0C_func_8032E17C;
extern s32 D_8035EB30_func_8032E17C;
extern s32 D_8035EB34_func_8032E17C;
void func_8033B734_func_8032E17C(s32);
void func_800ADAC4_func_8032E17C(s32 *, s32, s32, s32, s32, s32);
void func_800C1F70_func_8032E17C(s32 *, s32, s32, s32, s32, s32, s32);
void func_800AC384_func_8032E17C(s32);
void func_8032E17C(s32 arg0, s32 arg1) {
    func_8033B734_func_8032E17C(0x37);
    func_8033B734_func_8032E17C(0x38);
    if (arg0 == 0) {
        if (D_8035EB34_func_8032E17C == 1) {
            func_800ADAC4_func_8032E17C(&D_80208290_func_8032E17C, 4, 5, 0x20, 4, 0xFFFF);
            func_800C1F70_func_8032E17C(&D_80208290_func_8032E17C, 6, 5, 0x802F, 0, 3, 0);
            func_800ADAC4_func_8032E17C(&D_80208290_func_8032E17C, 4, 0x17, 0x20, 4, 0xFFFF);
            func_800C1F70_func_8032E17C(&D_80208290_func_8032E17C, 6, 0x17, 0x802F, 0, 3, 0);
        }
    } else if (D_8035EB30_func_8032E17C == 1) {
        func_800ADAC4_func_8032E17C(&D_80208290_func_8032E17C, 4, 5, 0x20, 4, 0xFFFF);
        func_800C1F70_func_8032E17C(&D_80208290_func_8032E17C, 6, 5, 0x802E, 0, 3, 0);
        func_800ADAC4_func_8032E17C(&D_80208290_func_8032E17C, 4, 0x17, 0x20, 4, 0xFFFF);
        func_800C1F70_func_8032E17C(&D_80208290_func_8032E17C, 6, 0x17, 0x802E, 0, 3, 0);
    }
    if (arg1 & 0x8000) {
        func_800AC384_func_8032E17C(0x1F);
        if (arg0 == 0) {
            D_8035EB08_func_8032E17C = 0xC;
            D_8035EB0C_func_8032E17C = 0xC;
            D_8035EB30_func_8032E17C = 0;
            D_8035EB34_func_8032E17C = 0;
        } else {
            D_8035EB08_func_8032E17C = 0xC;
            D_8035EB0C_func_8032E17C = 0xC;
            D_8035EB30_func_8032E17C = 0;
            D_8035EB34_func_8032E17C = 0;
        }
    }
}


extern s32 D_80208290_func_8032E390;
extern s32 D_8035EB08_func_8032E390;
extern s32 D_8035EB0C_func_8032E390;
extern s32 D_8035EB30_func_8032E390;
extern s32 D_8035EB34_func_8032E390;
void func_800AC384_func_8032E390(s32);
void func_800ADAC4_func_8032E390(s32 *, s32, s32, s32, s32, s32);
void func_800C1F70_func_8032E390(s32 *, s32, s32, u16, s32, s32, s32);
void func_8032E390(s32 arg0, s32 arg1) {
    s32 v;
    if (arg0 == 0) {
        func_800ADAC4_func_8032E390(&D_80208290_func_8032E390, 4, 5, 0x20, 4, 0xFFFF);
        func_800C1F70_func_8032E390(&D_80208290_func_8032E390, 4, 5, 0x803B, 0, 3, 0);
        func_800C1F70_func_8032E390(&D_80208290_func_8032E390, 0x20, 5, 0x80BF, 0, 0, 0);
        func_800C1F70_func_8032E390(&D_80208290_func_8032E390, 0x20, 7, 0x80C0, 0, 0, 0);
    } else {
        func_800ADAC4_func_8032E390(&D_80208290_func_8032E390, 4, 0x17, 0x20, 4, 0xFFFF);
        func_800C1F70_func_8032E390(&D_80208290_func_8032E390, 4, 0x17, 0x803B, 0, 3, 0);
        func_800C1F70_func_8032E390(&D_80208290_func_8032E390, 0x20, 0x17, 0x80BF, 0, 0, 0);
        func_800C1F70_func_8032E390(&D_80208290_func_8032E390, 0x20, 0x19, 0x80C0, 0, 0, 0);
    }
    if (arg0 == 0) {
        v = D_8035EB30_func_8032E390;
    } else {
        v = D_8035EB34_func_8032E390;
    }
    if (arg1 & 0x8000) {
        if (v == 0) {
            func_800AC384_func_8032E390(0x1F);
            D_8035EB08_func_8032E390 = D_8035EB0C_func_8032E390 = 0;
        } else {
            func_800AC384_func_8032E390(0xC9);
            if (arg0 == 0) {
                D_8035EB08_func_8032E390 = 0xD;
                D_8035EB0C_func_8032E390 = 0x11;
            } else {
                D_8035EB08_func_8032E390 = 0x11;
                D_8035EB0C_func_8032E390 = 0xD;
            }
        }
    }
    if (arg1 & 0x4000) {
        func_800AC384_func_8032E390(0xC9);
        if (arg0 == 0) {
            D_8035EB08_func_8032E390 = 0xD;
            D_8035EB0C_func_8032E390 = 0x11;
        } else {
            D_8035EB08_func_8032E390 = 0x11;
            D_8035EB0C_func_8032E390 = 0xD;
        }
    }
    if (arg1 & 0xC00) {
        func_800AC384_func_8032E390(0x1F);
        if (arg1 & 0x800) {
            if (v != 0) {
                v -= 1;
            }
        } else if (v == 0) {
            v += 1;
        }
    }
    if (arg0 == 0) {
        D_8035EB30_func_8032E390 = v;
    } else {
        D_8035EB34_func_8032E390 = v;
    }
}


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
