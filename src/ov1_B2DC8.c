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









struct S_func_80321920 { u16 unk0; s16 unk2; s16 unk4; s16 unk6; s16 unk8; s16 unkA; u8 unkC; u8 unkD; u8 unkE; u8 unkF; };
extern struct S_func_80321920 D_80122450_func_80321920;
extern s32 D_8013F97C_func_80321920;
extern s32 D_8013F984_func_80321920;
extern s32 D_80208290_func_80321920;
extern s32 D_802082A4_func_80321920;
extern s32 D_802082A8_func_80321920;
extern s32 D_802082BC_func_80321920;
extern s32 D_8020AAA4_func_80321920;
extern s32 D_8035E77C_func_80321920;
extern void func_80096450_func_80321920(s32);
extern void func_800995AC_func_80321920(s32, s32);
extern void func_80099650_func_80321920(s32);
extern void func_8009F9A8_func_80321920(s32);
extern void func_800AB910_func_80321920(s32);
extern void func_800AB9B4_func_80321920(void);
extern void func_800ABA5C_func_80321920(void);
extern void func_800AC384_func_80321920(s32);
extern void func_800ACA94_func_80321920(void);
extern void func_800ADA54_func_80321920(s32 *);
extern void func_800C1F70_func_80321920(s32 *, s32, s32, s32, s32, s32, s32);
extern void func_80321CB0_func_80321920(s32);
extern void func_80321D50_func_80321920(void);
extern void func_80322108_func_80321920(void);
s32 func_80321920(void) {
    s32 state;
    s32 timer;
    s32 input;
    s32 result[1];
    func_800AB910_func_80321920(0x10);
    func_80099650_func_80321920(0xC);
    func_8009F9A8_func_80321920(6);
    func_800ADA54_func_80321920(&D_802082A8_func_80321920);
    func_800C1F70_func_80321920(&D_80208290_func_80321920, 0xF, 2, 0x8181, 0, 0, 0);
    func_80322108_func_80321920();
    if (D_8020AAA4_func_80321920 & 0x80) {
        func_800C1F70_func_80321920(&D_80208290_func_80321920, 0xC, 0xE, 0xA44, 4, 4, 0);
    } else {
        func_800C1F70_func_80321920(&D_80208290_func_80321920, 0xC, 0xE, 0xA40, 4, 4, 0);
    }
    func_800C1F70_func_80321920(&D_80208290_func_80321920, 0x10, 0xE, 0xA78, 4, 4, 0);
    func_800C1F70_func_80321920(&D_80208290_func_80321920, 0x14, 0xE, 0xB40, 8, 4, 0);
    func_80321D50_func_80321920();
    func_800AB9B4_func_80321920();
    D_802082A4_func_80321920 = D_802082BC_func_80321920 = 1;
    func_800995AC_func_80321920(1, 0xC);
    D_8035E77C_func_80321920 = 0;
    result[0] = 0;
    timer = 0;
    state = 0;
    while (1) {
        func_80096450_func_80321920(0);
        switch (state) {
        default:
            break;
        case 0:
            timer++;
            input = D_8013F97C_func_80321920 | D_8013F984_func_80321920;
            if ((input & 0x9000) || timer == 0x4000) {
                state++;
            }
            break;
        case 1:
            D_80122450_func_80321920.unk0 = 1;
            D_80122450_func_80321920.unk2 = 0;
            D_80122450_func_80321920.unk4 = 0;
            D_80122450_func_80321920.unk6 = 0;
            D_80122450_func_80321920.unk8 = 0x140;
            D_80122450_func_80321920.unkA = 0xF0;
            D_80122450_func_80321920.unkC = D_80122450_func_80321920.unkD = D_80122450_func_80321920.unkE = 0;
            D_80122450_func_80321920.unkF = 0xC0;
            func_800C1F70_func_80321920(&D_802082A8_func_80321920, 0xC, 0x10, 0x80BE, 0, 0, 0);
            timer = 0;
            func_800C1F70_func_80321920(&D_802082A8_func_80321920, 0x11, 0x12, 0x80BF, 0, 0, 0);
            func_800C1F70_func_80321920(&D_802082A8_func_80321920, 0x11, 0x14, 0x80C0, 0, 0, 0);
            func_80321CB0_func_80321920(0);
            state++;
            break;
        case 2:
            input = D_8013F97C_func_80321920 | D_8013F984_func_80321920;
            if (input & 0xC00) {
                func_800AC384_func_80321920(0x1F);
                func_80321CB0_func_80321920(1);
                D_8035E77C_func_80321920 ^= 1;
                func_80321CB0_func_80321920(1);
            }
            if (input & 0x8000) {
                func_800AC384_func_80321920(0x1F);
                state++;
                result[0] = D_8035E77C_func_80321920 ^ 1;
            }
            timer = (timer + 1) % 20;
            if (timer < 0xA) {
                func_80321CB0_func_80321920(0);
            } else {
                func_80321CB0_func_80321920(1);
            }
            break;
        }
        if (state == 3) {
            break;
        }
        func_80321D50_func_80321920();
    }
    func_800ACA94_func_80321920();
    func_800ABA5C_func_80321920();
    return result[0];
}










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
void func_80322F90_func_80322DD8(s32); void func_803230C8_func_80322DD8(s32); void func_803231FC_func_80322DD8(s32); void func_80326550(s32); s32 func_803233F8_func_80322DD8(s32); void func_80323504_func_80322DD8(s32); s32 func_80098B28_func_80322DD8(void); void func_8031F22C_func_80322DD8(s32, s32, s32, s32);
s32 func_80322DD8(void) { s32 buttons; s32 ret; s32 v; ret = 0;
    buttons = D_8013F97C_func_80322DD8;
    if (D_8035FA3C_func_80322DD8 == 0) {
        if (buttons & 0x100) func_80322F90_func_80322DD8(buttons);
        if (buttons & 0x200) func_803230C8_func_80322DD8(buttons);
        if (buttons & 0x8000) func_803231FC_func_80322DD8(buttons);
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









struct Elem_func_803231FC {
    s32 unk0;
    char pad[0xC];
    s32 unk10;
    s32 unk14;
};
struct S_func_803231FC {
    s32 unk0;
    s32 unk4[4];
};
extern s32 D_8035FA20_func_803231FC;
extern s32 D_8035FA54_func_803231FC;
extern s32 D_8035FA60_func_803231FC;
extern s32 D_8035FA34_func_803231FC;
extern s32 D_8035FA4C_func_803231FC;
extern s32 D_8020FED4_func_803231FC;
extern s32 D_8035FAD4_func_803231FC;
extern u8 D_8035FAD7_func_803231FC;
extern struct Elem_func_803231FC D_8020A880_func_803231FC[];
extern struct S_func_803231FC D_8035E8C8_func_803231FC[];
extern s32 D_8020AE9C_func_803231FC;
extern s32 D_8035FA3C_func_803231FC;
extern s32 D_80352D94_func_803231FC[];
extern s32 D_80352DC0_func_803231FC[];
void func_800AC384_func_803231FC(s32);
void func_803246B8_func_803231FC(s32);
void func_8031F6C0_func_803231FC(s32, s32, s32, s32);
void func_800ACA94_func_803231FC(void);
void func_800AC30C_func_803231FC(s32, s32);
void func_803231FC(void) {
    s32 t1;
    struct S_func_803231FC *p;
    func_800AC384_func_803231FC(0x1F);
    if (D_8035FA20_func_803231FC == 9) {
        D_8035FA34_func_803231FC += 0x80;
        D_8035FA4C_func_803231FC = D_8035FA54_func_803231FC = D_8035FA60_func_803231FC = 0;
        func_803246B8_func_803231FC(1);
        return;
    }
    if (D_8035FA20_func_803231FC == 8) {
        t1 = D_8035FAD4_func_803231FC;
        D_8020A880_func_803231FC[D_8035FA34_func_803231FC].unk0 = t1;
        if (D_8020FED4_func_803231FC) {
            p = &D_8035E8C8_func_803231FC[t1 - 9];
            D_8020A880_func_803231FC[D_8035FA34_func_803231FC].unk10 = p->unk0;
            D_8020A880_func_803231FC[D_8035FA34_func_803231FC].unk14 = p->unk4[p->unk0];
            func_8031F6C0_func_803231FC(6, 0xC0, D_8035FA34_func_803231FC, p->unk4[p->unk0]);
            func_800ACA94_func_803231FC();
            D_8020AE9C_func_803231FC = 0;
            func_800AC30C_func_803231FC(2, D_8035FAD7_func_803231FC);
            func_800AC384_func_803231FC(0x58);
        }
        D_8035FA3C_func_803231FC = 1;
        return;
    }
    if (!D_8020FED4_func_803231FC) {
        t1 = D_80352D94_func_803231FC[D_8035FA20_func_803231FC];
    } else {
        t1 = D_80352DC0_func_803231FC[D_8035FA20_func_803231FC];
    }
    D_8020A880_func_803231FC[D_8035FA34_func_803231FC].unk0 = t1;
    if (D_8020FED4_func_803231FC) {
        p = &D_8035E8C8_func_803231FC[t1 - 9];
        D_8020A880_func_803231FC[D_8035FA34_func_803231FC].unk10 = p->unk0;
        D_8020A880_func_803231FC[D_8035FA34_func_803231FC].unk14 = p->unk4[p->unk0];
        func_8031F6C0_func_803231FC(6, 0xC0, D_8035FA34_func_803231FC, p->unk4[p->unk0]);
        func_800ACA94_func_803231FC();
        D_8020AE9C_func_803231FC = 0;
        func_800AC30C_func_803231FC(2, t1 & 0xFF);
        func_800AC384_func_803231FC(0x58);
    }
    D_8035FA3C_func_803231FC = 1;
}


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









extern s32 D_8035FA3C_func_80323504;
extern s32 D_8035FA44_func_80323504;
extern char D_80208290_func_80323504[];
extern u16 D_80353448_func_80323504[];
extern void func_800ADAC4_func_80323504(char *, s32, s32, s32, s32, s32);
extern void func_800C1F70_func_80323504(char *, s32, s32, s32, s32, s32, s32);
extern void func_80323694_func_80323504(void);
extern void func_8032375C_func_80323504(s32);
void func_80323504(s32 arg0) {
    switch (D_8035FA3C_func_80323504) {
    case 1:
        func_800ADAC4_func_80323504(D_80208290_func_80323504, 0xC, 0xF, 0xE, 4, 0xFFFF);
        D_8035FA44_func_80323504 = 0;
        func_800C1F70_func_80323504(D_80208290_func_80323504, 0xC, 0xF, 0x80B5, 0, 0, 0);
        func_800C1F70_func_80323504(D_80208290_func_80323504, 0xE, 0x11, 0x8089, 0, 0, 0);
        func_800C1F70_func_80323504(D_80208290_func_80323504, 0x11, 0x11, D_80353448_func_80323504[D_8035FA44_func_80323504], 0, 0, 0);
        func_800C1F70_func_80323504(D_80208290_func_80323504, 0x18, 0x11, 0x808A, 0, 0, 0);
        D_8035FA3C_func_80323504++;
        break;
    case 2:
        func_80323694_func_80323504();
        break;
    case 3:
        func_800ADAC4_func_80323504(D_80208290_func_80323504, 0xC, 0xF, 0xE, 4, 0xFFFF);
        D_8035FA3C_func_80323504++;
        break;
    case 4:
        func_8032375C_func_80323504(arg0);
        break;
    }
}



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


extern s32 D_8035FA34_func_8032375C;
extern s32 D_8035FA54_func_8032375C;
extern s32 D_8035FA4C_func_8032375C;
extern s32 D_8020A878_func_8032375C;
extern s32 D_8020FED4_func_8032375C;
extern s32 D_8035F948_func_8032375C;
extern s32 D_8035FA10_func_8032375C;
extern s32 D_8035FA3C_func_8032375C;
extern s32 D_8035FA20_func_8032375C;
void func_803246B8_func_8032375C(s32);
void func_8031F22C_func_8032375C(s32, s32, s32, s32);
void func_8032375C(s32 arg0) {
    D_8035FA34_func_8032375C++;
    if (D_8035FA34_func_8032375C == 8) {
        D_8035FA34_func_8032375C += 0x80; D_8035FA4C_func_8032375C = D_8035FA54_func_8032375C = 0;
    } else if (D_8020A878_func_8032375C != 0) {
        D_8035FA34_func_8032375C += 0x80; D_8035FA4C_func_8032375C = D_8035FA54_func_8032375C = 0;
    } else if (D_8020FED4_func_8032375C != 0) {
        D_8035FA10_func_8032375C = D_8035F948_func_8032375C = 0;
    }
    D_8035FA3C_func_8032375C = 0;
    func_803246B8_func_8032375C(1);
    if (!(D_8035FA34_func_8032375C & 0x80)) func_8031F22C_func_8032375C(0, D_8035FA20_func_8032375C, D_8035FA34_func_8032375C, D_8020FED4_func_8032375C + 2);
}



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
