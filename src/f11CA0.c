#include "common.h"

#pragma GLOBAL_ASM("asm/nonmatchings/f11CA0/func_800A70A0.s")



extern int D_8020C288_func_800A72D8;
void func_8009B2A4_func_800A72D8(int, int);
void func_800A72D8(void) {
    if (D_8020C288_func_800A72D8 == 0xFF) {
        return;
    }
    if (D_8020C288_func_800A72D8 == 0) {
        func_8009B2A4_func_800A72D8(1, 0x5C);
    } else {
        func_8009B2A4_func_800A72D8(1, 0x5B);
    }
}

extern int D_8020C104_func_800A7324;
extern int D_8020FED8_func_800A7324;
void func_8009B2A4_func_800A7324(int, int);
void func_800A739C_func_800A7324(void);
void func_800C0258_func_800A7324(void);
void func_800C027C_func_800A7324(void);
void func_800F9E58_func_800A7324(void);
void func_800A7324(void) {
    func_800F9E58_func_800A7324();
    if (D_8020FED8_func_800A7324 == 1 && D_8020C104_func_800A7324 == 0) {
        func_8009B2A4_func_800A7324(1, 3);
    } else {
        func_8009B2A4_func_800A7324(1, 0);
    }
    func_800A739C_func_800A7324();
    func_800C0258_func_800A7324();
    func_800C027C_func_800A7324();
}

extern unsigned char D_801293D8_func_800A739C[];
extern unsigned char D_8020AEA8_func_800A739C[];
void func_800A739C(void) {
    D_8020AEA8_func_800A739C[0xA8] = D_801293D8_func_800A739C[8];
    D_8020AEA8_func_800A739C[0x3A4] = D_801293D8_func_800A739C[9];
}

      
typedef struct { char pad0[4]; s16 unk4; char pad6[0x45A]; s16 unk460; } S_func_800A73C0;
typedef struct { char pad0[0x104]; s32 unk104; char pad108[0x2D4]; s32 unk3DC; } T_func_800A73C0;
typedef struct { char pad0[0x104]; s32 unk104; } U_func_800A73C0;
extern T_func_800A73C0 *D_801224C0_func_800A73C0;
extern s32 D_8012A084_func_800A73C0;
extern U_func_800A73C0 *D_8020AD5C_func_800A73C0;
extern U_func_800A73C0 *D_8020AD6C_func_800A73C0;
extern S_func_800A73C0 D_8020B780_func_800A73C0;
void func_800995AC_func_800A73C0();
void func_800DC350_func_800A73C0();
void func_800FF440_func_800A73C0();
void func_800A73C0(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 var;
    D_8020B780_func_800A73C0.unk4 = arg0;
    D_8020B780_func_800A73C0.unk460 = arg1;
    D_801224C0_func_800A73C0->unk104 &= 0xDFFFFFFF;
    D_801224C0_func_800A73C0->unk3DC &= 0xDFFFFFFF;
    if (arg0 == 0x162 || arg1 == 0x162) {
        D_8012A084_func_800A73C0 = 0;
    } else {
        D_8012A084_func_800A73C0 = 1;
    }
    if (arg3 != 0) {
        func_800FF440_func_800A73C0();
        func_800FF440_func_800A73C0();
        func_800995AC_func_800A73C0(0, 0xC);
    }
    var = 0;
    while (1) {
        func_800FF440_func_800A73C0();
        func_800DC350_func_800A73C0(0, 1);
        switch (arg2) {
        case 0:
            if (D_8020AD5C_func_800A73C0->unk104 & 0xC0000000) {
                var = 1;
            }
            break;
        case 1:
            if (D_8020AD6C_func_800A73C0->unk104 & 0xC0000000) {
                var = 1;
            }
            break;
        case 2:
            if (D_8020AD5C_func_800A73C0->unk104 & 0xC0000000) {
                D_8020AD5C_func_800A73C0->unk104 |= 0x20000000;
            }
            if (D_8020AD6C_func_800A73C0->unk104 & 0xC0000000) {
                D_8020AD6C_func_800A73C0->unk104 |= 0x20000000;
            }
            if (D_8020AD5C_func_800A73C0->unk104 & D_8020AD6C_func_800A73C0->unk104 & 0x20000000) {
                D_8020AD5C_func_800A73C0->unk104 &= 0xDFFFFFFF;
                var = 1;
                D_8020AD6C_func_800A73C0->unk104 &= 0xDFFFFFFF;
            }
            break;
        }
        if (var != 0) {
            break;
        }
    }
    D_8012A084_func_800A73C0 = 0;
}

extern int D_8020C104_func_800A75B4;extern int D_8013F974_func_800A75B4;void func_800A75B4(void){int y=D_8013F974_func_800A75B4;int x=D_8020C104_func_800A75B4;if(x!=0&&x<0xff&&(y&0x10001000))D_8020C104_func_800A75B4=0xff;}

extern int D_8020C03C_func_800A75F4;
extern int D_8020C070_func_800A75F4;
extern int D_8020C05C_func_800A75F4;
extern int func_800F8840_func_800A75F4(void);
struct S_func_800A75F4 { char pad0[0x54]; int f54; char pad1[0xF4-0x58]; int fF4; };
extern struct S_func_800A75F4 D_8020FE80_func_800A75F4[];
extern int D_801302B4_func_800A75F4[];
extern int D_8020C060_func_800A75F4;
void func_800A75F4(void) {
    int v0;
    if (D_8020C03C_func_800A75F4 & 0x80) return;
    if (D_8020C070_func_800A75F4) return;
    if (D_8020C05C_func_800A75F4 < 0xFFFF) {
        if (!D_8020FE80_func_800A75F4[0].f54) D_8020C05C_func_800A75F4 += 1;
        else D_8020C05C_func_800A75F4 += 2;
    }
    v0 = func_800F8840_func_800A75F4() ? 0 : D_8020FE80_func_800A75F4[0].fF4;
    if (D_801302B4_func_800A75F4[v0] < D_8020C05C_func_800A75F4 + 0x3C) return;
    if (!D_8020FE80_func_800A75F4[0].f54) D_8020C060_func_800A75F4 += 1;
    else D_8020C060_func_800A75F4 += 2;
}

extern int D_8020ADC4_func_800A76F0;
void func_800A76F0(void) { D_8020ADC4_func_800A76F0++; }

#pragma GLOBAL_ASM("asm/nonmatchings/f11CA0/func_800A7708.s")


extern char *D_801224C0_func_800A8830;
void func_800A889C_func_800A8830(void);
void func_800A89E4_func_800A8830(int);
void func_800A9F58_func_800A8830(int);
void func_80100EDC_func_800A8830(char *);
void func_800F5480_func_800A8830(int);
void func_800A8830(void) {
    func_800A889C_func_800A8830();
    func_800A89E4_func_800A8830(0);
    func_800A89E4_func_800A8830(1);
    func_800A9F58_func_800A8830(0);
    func_800A9F58_func_800A8830(1);
    func_80100EDC_func_800A8830(D_801224C0_func_800A8830);
    func_80100EDC_func_800A8830(D_801224C0_func_800A8830 + 0x2d8);
    func_800F5480_func_800A8830(0);
    func_800F5480_func_800A8830(1);
}

typedef struct { char pad[0xA0]; int fA0[20]; int padx; int fF4[20]; char pad2[0x2FC-0x144]; int f2FC[32]; int f37C[32]; char pad3[0x45C-0x3FC]; } P_func_800A889C;
typedef struct { char pad[0xEC]; int fEC; int fF0; char pad2[0x25C-0xF4]; unsigned char f25C[32]; unsigned char f27C[32]; char pad3[0x2C6-0x29C]; unsigned char f2C6[32]; unsigned char f2E6[10]; char pad4[0x2FC-0x2F0]; } Q_func_800A889C;
extern P_func_800A889C D_8020B780_func_800A889C[];
extern Q_func_800A889C D_8020AEA8_func_800A889C[];
extern char D_8020C038_func_800A889C;
extern int D_8020C044_func_800A889C;
extern int D_8020C048_func_800A889C;
extern int D_8020C04C_func_800A889C;
extern int D_8020C040_func_800A889C;
extern int D_8020C050_func_800A889C;
extern int D_8020C09C_func_800A889C;
extern int D_8020C0A0_func_800A889C;
extern int D_8020C0A4_func_800A889C;
extern int D_8020C0A8_func_800A889C;
extern int D_8020C0AC_func_800A889C;
extern int D_8020C0B0_func_800A889C;
extern int D_8020C0B4_func_800A889C;
extern int D_8020C0B8_func_800A889C;
extern int D_8020C0C8_func_800A889C;
extern char D_8020C26C_func_800A889C;
void func_800A889C(void) {
    P_func_800A889C *p;
    Q_func_800A889C *q;
    int i;
    D_8020C044_func_800A889C = 0;
    D_8020C048_func_800A889C = 0;
    D_8020C04C_func_800A889C = 0;
    D_8020C040_func_800A889C = 0;
    D_8020C050_func_800A889C = 0;
    D_8020C09C_func_800A889C = 0;
    D_8020C0A0_func_800A889C = 0;
    D_8020C0A4_func_800A889C = 0;
    D_8020C0A8_func_800A889C = 0;
    D_8020C0AC_func_800A889C = 0;
    D_8020C0B0_func_800A889C = 0;
    D_8020C0B4_func_800A889C = 0;
    D_8020C0B8_func_800A889C = 0;
    D_8020C0C8_func_800A889C = 0;
    D_8020C26C_func_800A889C = 0;
    for (q = D_8020AEA8_func_800A889C, p = D_8020B780_func_800A889C; ; ) {
        q->fF0 = 0;
        q->fEC = 0;
        for (i = 0; i < 0x20; i++) {
            q->f25C[i] = 0;
            q->f27C[i] = 0;
            q->f2C6[i] = 0xFF;
        }
        for (i = 0; i < 0xA; i++) {
            q->f2E6[i] = 0xFF;
        }
        for (i = 0; i < 0x14; i++) {
            p->fA0[i] = 0;
            p->fF4[i] = 0;
        }
        for (i = 0; i < 0x20; i++) {
            p->f2FC[i] = 0;
            p->f37C[i] = 0;
        }
        p++;
        q++;
        if (p == (P_func_800A889C *)&D_8020C038_func_800A889C) break;
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/f11CA0/func_800A89E4.s")









typedef struct { u16 f0; u16 f2; u16 f4; u16 f6; u16 f8; u16 fA; u8 fC; u8 fD; u8 fE; u8 fF; } S_func_800A8BB8;
typedef struct { u8 pad[0x58]; s32 f58; } T_func_800A8BB8;
typedef struct { u8 pad[0x104]; s32 f104; } P_func_800A8BB8;
typedef struct { u8 pad[0xC]; s32 fC; } Q_func_800A8BB8;
extern S_func_800A8BB8 D_80122450_func_800A8BB8;
extern s32 D_80122460_func_800A8BB8;
extern s32 D_8012312C_func_800A8BB8;
extern Q_func_800A8BB8 D_8013FCE8_func_800A8BB8;
extern T_func_800A8BB8 D_8020FE80_func_800A8BB8;
extern s32 D_8020C104_func_800A8BB8;
extern P_func_800A8BB8 *D_8020AD5C_func_800A8BB8;
extern P_func_800A8BB8 *D_8020AD6C_func_800A8BB8;
s32 func_80098B28();
void func_80099728(s32);
void func_800FF440_func_800A8BB8();
void func_800FFA98_func_800A8BB8();
void func_80096450_func_800A8BB8(s32);
void func_800DC350_func_800A8BB8(s32, s32);
void func_800A8BB8(void) {
    s32 v;
    func_80099728(func_80098B28() % 5);
    func_800FF440_func_800A8BB8();
    func_800FFA98_func_800A8BB8();
    D_80122460_func_800A8BB8 = -1;
    D_80122450_func_800A8BB8.f2 = 0;
    D_80122450_func_800A8BB8.f4 = 0;
    D_80122450_func_800A8BB8.f6 = 0;
    D_80122450_func_800A8BB8.f8 = 0x140;
    D_80122450_func_800A8BB8.fA = 0xF0;
    D_80122450_func_800A8BB8.fC = D_80122450_func_800A8BB8.fD = D_80122450_func_800A8BB8.fE = 0;
    D_80122450_func_800A8BB8.fF = 0xFF;
    D_80122450_func_800A8BB8.f0 = 0xFF;
    D_8012312C_func_800A8BB8 = 0;
    v = 0xFF;
    while (1) {
        if (v < 0xD) {
            v = 0;
            D_80122450_func_800A8BB8.f0 = 0;
            D_80122460_func_800A8BB8 = 0;
        } else {
            v -= 0xC;
            D_80122450_func_800A8BB8.fF = v;
        }
        if (v >= 0xC4) {
            func_80096450_func_800A8BB8(1);
            continue;
        }
        func_800FF440_func_800A8BB8();
        func_800FFA98_func_800A8BB8();
        if (D_8013FCE8_func_800A8BB8.fC != 0) {
            continue;
        }
        if (v != 0) {
            continue;
        }
        if (D_8020FE80_func_800A8BB8.f58 == 1 && D_8020C104_func_800A8BB8 == 0) {
            break;
        }
        func_800DC350_func_800A8BB8(0, 1);
        if (D_8020AD5C_func_800A8BB8->f104 & 0xC0000000) {
            D_8020AD5C_func_800A8BB8->f104 |= 0x20000000;
        }
        if (D_8020AD6C_func_800A8BB8->f104 & 0xC0000000) {
            D_8020AD6C_func_800A8BB8->f104 |= 0x20000000;
        }
        if (D_8020AD5C_func_800A8BB8->f104 & D_8020AD6C_func_800A8BB8->f104 & 0x20000000) {
            break;
        }
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/f11CA0/func_800A8DA8.s")

struct A_func_800A8E98 { char pad[0x104]; int unk104; char pad2[0x30]; int unk138; int unk13C; char pad3[0x138]; int unk278; int unk27C; char pad4[0x58]; };
extern int D_801224AC_func_800A8E98;
extern int D_801224B0_func_800A8E98;
extern struct S_func_800A8E98 { int unk0; int unk4; } D_801224B8;
extern struct A_func_800A8E98 *D_801224C0_func_800A8E98;
extern int D_8020C050_func_800A8E98;
extern int D_8020C09C_func_800A8E98;
extern int D_8020C0AC_func_800A8E98;
extern int D_8020C0B0_func_800A8E98;
extern int D_8020C0B4_func_800A8E98;
extern int D_8020C0B8_func_800A8E98;
extern int D_8020C184_func_800A8E98;
extern int D_8020C238_func_800A8E98;
extern int D_8020C250_func_800A8E98;
extern int D_8020C254_func_800A8E98;
extern int D_8020C2C0_func_800A8E98;
extern int D_8020C2CC_func_800A8E98;
extern int D_8020C2D0_func_800A8E98;
extern int D_8020C2D4_func_800A8E98;
extern void func_8009ACB8_func_800A8E98(void);
extern void func_800B2120_func_800A8E98(struct A_func_800A8E98 *);
extern void func_800B223C_func_800A8E98(struct A_func_800A8E98 *);
void func_800A8E98(void) {
    int i;
    D_8020C09C_func_800A8E98 = 0;
    D_8020C0AC_func_800A8E98 = 0;
    D_8020C0B0_func_800A8E98 = 0;
    D_8020C0B4_func_800A8E98 = 0;
    D_8020C0B8_func_800A8E98 = 0;
    D_8020C184_func_800A8E98 = 0;
    D_8020C238_func_800A8E98 = 0;
    D_8020C250_func_800A8E98 = 0;
    D_8020C254_func_800A8E98 = 0;
    D_8020C2C0_func_800A8E98 = 0;
    D_801224AC_func_800A8E98 = 0;
    D_801224B0_func_800A8E98 = 0;
    D_801224B8.unk0 = 0;
    D_801224B8.unk4 = 0;
    D_8020C2CC_func_800A8E98 = 0;
    D_8020C2D0_func_800A8E98 = 0;
    D_8020C2D4_func_800A8E98 = 0;
    D_8020C050_func_800A8E98 = 0;
    func_8009ACB8_func_800A8E98();
    for (i = 0; i < 2; i++) {
        struct A_func_800A8E98 *p;
        p = &D_801224C0_func_800A8E98[i];
        p->unk104 |= 0x4000;
        p->unk104 &= ~0x300;
        if (p->unk278 != 0) {
            func_800B223C_func_800A8E98(p);
        }
        if (p->unk27C != 0) {
            func_800B2120_func_800A8E98(p);
        }
        p->unk13C = 0;
        p->unk138 = 0;
        p->unk104 &= ~0x4000;
    }
}

void func_800A9104_func_800A8FE4(void);
void func_800B5F08_func_800A8FE4(void);
void func_800C62D4_func_800A8FE4(int, int);
void func_800B4C64_func_800A8FE4(void);
void func_800B5EA4_func_800A8FE4(void);
typedef struct { char pad[0x30]; short f30; char pad2[0x13E]; int f170; char pad3[0x2E8]; } S_func_800A8FE4;
extern S_func_800A8FE4 D_8020B780_func_800A8FE4[];
extern int D_8020C288_func_800A8FE4;
extern int D_8020C280_func_800A8FE4;
extern int D_8020FF78_func_800A8FE4;
extern int D_8020C27C_func_800A8FE4;
int func_800A8FE4(void) {
    int a2;
    int a1;
    func_800A9104_func_800A8FE4();
    if (D_8020B780_func_800A8FE4[0].f30 == 0 && D_8020B780_func_800A8FE4[1].f30 == D_8020B780_func_800A8FE4[1].f170) {
        func_800B5F08_func_800A8FE4();
        a1 = 1;
    } else {
        a1 = 0;
    }
    func_800C62D4_func_800A8FE4(1, a1);
    if (D_8020B780_func_800A8FE4[1].f30 == 0 && D_8020B780_func_800A8FE4[0].f30 == D_8020B780_func_800A8FE4[0].f170) {
        a2 = 1;
        func_800B5F08_func_800A8FE4();
    } else {
        a2 = 0;
    }
    func_800C62D4_func_800A8FE4(0, a2);
    func_800B4C64_func_800A8FE4();
    func_800B5EA4_func_800A8FE4();
    if (D_8020C288_func_800A8FE4 & 0x80) {
        if (D_8020C280_func_800A8FE4 >= 0xA) {
            return 0;
        }
        return 1;
    }
    if (D_8020FF78_func_800A8FE4 == (D_8020C27C_func_800A8FE4 & 0xF)) {
        return 0;
    }
    if (D_8020FF78_func_800A8FE4 == ((D_8020C27C_func_800A8FE4 >> 4) & 0xF)) {
        return 0;
    }
    return 1;
}










typedef struct { char pad30[0x30]; s16 unk30; char pad45C[0x42A]; } S_func_800A9104;
extern S_func_800A9104 D_8020B780_func_800A9104[];
extern s32 D_8020C27C_func_800A9104;
extern s32 D_8020C288_func_800A9104;
extern s32 D_8020FF78_func_800A9104;
void func_800A9104(void) {
    s32 lo;
    s32 hi;
    if (D_8020B780_func_800A9104[0].unk30 == D_8020B780_func_800A9104[1].unk30) {
        D_8020C288_func_800A9104 = 0xFF;
        lo = (D_8020C27C_func_800A9104 & 0xF) + 1;
        hi = ((D_8020C27C_func_800A9104 >> 4) & 0xF) + 1;
        if (lo < D_8020FF78_func_800A9104 && hi < D_8020FF78_func_800A9104) {
            D_8020C27C_func_800A9104 += 0x11;
        }
    } else if (D_8020B780_func_800A9104[1].unk30 < D_8020B780_func_800A9104[0].unk30) {
        D_8020C288_func_800A9104 = 0;
        D_8020C27C_func_800A9104 += 1;
    } else {
        D_8020C288_func_800A9104 = 1;
        D_8020C27C_func_800A9104 += 0x10;
    }
}

      
typedef struct { char pad0[0x17E]; u16 a[3]; char pad184[0x48]; u16 b[3]; char pad1D2[0x738]; u16 c[3]; char pad910[0x48]; u16 d[3]; } Big_func_800A91B8;
typedef struct { char pad0[0x58]; s32 unk58; } Base_func_800A91B8;
typedef struct { char pad0[4]; u32 unk4; char pad8[0x2D4]; u32 unk2DC; } Idx_func_800A91B8;
extern Idx_func_800A91B8 *D_801224C0_func_800A91B8;
extern s32 D_8020C038_func_800A91B8;
extern s32 D_8020C288_func_800A91B8;
extern Base_func_800A91B8 D_8020FE80_func_800A91B8;
void func_800A1CF4_func_800A91B8();
void func_800CD49C_func_800A91B8();
void func_800A91B8(void) {
    u32 i;
    u32 j;
    Big_func_800A91B8 *p;
    Big_func_800A91B8 *q;
    func_800CD49C_func_800A91B8(1);
    i = D_801224C0_func_800A91B8->unk4;
    j = D_801224C0_func_800A91B8->unk2DC;
    if (D_8020FE80_func_800A91B8.unk58 == 3) {
        p = (Big_func_800A91B8 *)((char *)&D_8020FE80_func_800A91B8 + i * 0x5C);
        p->a[2]++;
        q = (Big_func_800A91B8 *)((char *)&D_8020FE80_func_800A91B8 + j * 0x5C);
        q->c[2]++;
        switch (D_8020C288_func_800A91B8) {
        case 0:
            p->a[0]++;
            q->c[1]++;
            break;
        case 1:
            p->a[1]++;
            q->c[0]++;
            break;
        }
    }
    if (D_8020FE80_func_800A91B8.unk58 == 2) {
        if (D_8020C038_func_800A91B8 == 0) {
            p = (Big_func_800A91B8 *)((char *)&D_8020FE80_func_800A91B8 + i * 0x5C);
            p->b[2]++;
        } else {
            q = (Big_func_800A91B8 *)((char *)&D_8020FE80_func_800A91B8 + j * 0x5C);
            q->d[2]++;
        }
        switch (D_8020C288_func_800A91B8) {
        case 0:
            if (D_8020C038_func_800A91B8 == 0) {
                p = (Big_func_800A91B8 *)((char *)&D_8020FE80_func_800A91B8 + i * 0x5C);
                p->b[0]++;
            } else {
                q = (Big_func_800A91B8 *)((char *)&D_8020FE80_func_800A91B8 + j * 0x5C);
                q->d[1]++;
            }
            break;
        case 1:
            if (D_8020C038_func_800A91B8 != 0) {
                q = (Big_func_800A91B8 *)((char *)&D_8020FE80_func_800A91B8 + j * 0x5C);
                q->d[0]++;
            } else {
                p = (Big_func_800A91B8 *)((char *)&D_8020FE80_func_800A91B8 + i * 0x5C);
                p->b[1]++;
            }
            break;
        }
    }
    func_800A1CF4_func_800A91B8(&D_8020FE80_func_800A91B8);
}

void func_800A1CF4_func_800A9384(void *);
struct T_func_800A9384 {
    int unk0;
    int unk4;
    char pad[0x2D4];
    int unk2DC;
};
extern struct T_func_800A9384 *D_801224C0_func_800A9384;
extern int D_8020C05C_func_800A9384;
extern int D_8020C038_func_800A9384;
extern char D_8020FE80_func_800A9384[];
void func_800A9384(void) {
    int a1;
    int a2;
    int t;
    unsigned int v;
    a1 = D_801224C0_func_800A9384->unk4;
    a2 = D_801224C0_func_800A9384->unk2DC;
    if (*(int *)(D_8020FE80_func_800A9384 + 0x58) == 2) {
        t = D_8020C05C_func_800A9384 / 60;
        if (D_8020C038_func_800A9384 == 0) {
            v = *(unsigned int *)(D_8020FE80_func_800A9384 + a1 * 0x5C + 0x1D4);
            v += t;
            if (v >= 0x57E40) {
                v = 0x57E3F;
            }
            *(unsigned int *)(D_8020FE80_func_800A9384 + a1 * 0x5C + 0x1D4) = v;
        } else {
            v = *(unsigned int *)(D_8020FE80_func_800A9384 + a2 * 0x5C + 0x960);
            v += t;
            if (v >= 0x57E40) {
                v = 0x57E3F;
            }
            *(unsigned int *)(D_8020FE80_func_800A9384 + a2 * 0x5C + 0x960) = v;
        }
    }
    func_800A1CF4_func_800A9384(D_8020FE80_func_800A9384);
}

#pragma GLOBAL_ASM("asm/nonmatchings/f11CA0/func_800A9470.s")









struct B_func_800A9630 { char pad0[0x30]; s16 unk30; char pad32[8]; u8 unk3A; u8 unk3B; u8 unk3C; char pad3D[0x133]; s32 unk170; char pad174[0x2E8]; };
extern struct B_func_800A9630 D_8020B780_func_800A9630[];
extern s32 D_8020FED4_func_800A9630;
extern u8 D_8012945B_func_800A9630[];
extern s32 D_8013F974_func_800A9630;
extern s32 D_8013F980_func_800A9630;
extern s32 D_801224C0_func_800A9630;
void func_8009BB2C_func_800A9630(s32, s32, f32, f32);
s32 func_80098B28_func_800A9630();
void func_80098E8C_func_800A9630();
void func_80098A80_func_800A9630();
void func_800AB910_func_800A9630();
void func_80096450_func_800A9630();
void func_800AB9B4_func_800A9630();
void func_800A2180_func_800A9630();
void func_80098E70_func_800A9630();
void func_800A9630(s32 arg0) {
    struct B_func_800A9630 *b;
    s32 s0;
    s32 v0;
    s32 a2;
    if (D_8020FED4_func_800A9630 == 0) {
        func_8009BB2C_func_800A9630(0, 0, 1.0f, 1.0f);
    }
    if (D_8020FED4_func_800A9630 == 0) {
        b = &D_8020B780_func_800A9630[arg0];
        s0 = b->unk3C * 3;
        if (s0 >= 0x1C) {
            s0 = 0x25;
        }
        if (b->unk170 == b->unk30) {
            s0 += 0x64;
        } else {
            a2 = (func_80098B28_func_800A9630() & 1) ? 1 : 2;
            v0 = arg0 ? D_8013F980_func_800A9630 : D_8013F974_func_800A9630;
            if (v0 == 0xE) {
                a2 = 0;
            }
            if (v0 == 5) {
                a2 = 1;
            }
            if (v0 == 9) {
                a2 = 2;
            }
            s0 += a2 + 0x64;
        }
    } else {
        b = &D_8020B780_func_800A9630[arg0];
        s0 = D_8012945B_func_800A9630[b->unk3C];
    }
    s0 = b->unk3A * 0x64 + s0;
    a2 = (((u8 *) (D_801224C0_func_800A9630 + arg0 * 0x2D8))[0x2C2] & 0xF) * 4;
    func_80098E8C_func_800A9630();
    func_80098A80_func_800A9630(0, 0);
    func_800AB910_func_800A9630(0x32);
    func_80096450_func_800A9630(1);
    func_800AB9B4_func_800A9630();
    func_800A2180_func_800A9630(s0, 6, a2, 0);
    func_800AB910_func_800A9630(0x36);
    func_80096450_func_800A9630(1);
    func_800AB9B4_func_800A9630();
    func_80098E70_func_800A9630(1);
}

extern int D_8020C190_func_800A985C[]; extern int D_8020C1D0_func_800A985C[];
extern int D_8020C210_func_800A985C; extern int D_8020C214_func_800A985C; extern int D_8020C218_func_800A985C; extern int D_8020C21C_func_800A985C; extern int D_8020C220_func_800A985C; extern int D_8020C224_func_800A985C; extern int D_8020C228_func_800A985C; extern int D_8020C22C_func_800A985C; extern int D_8020C230_func_800A985C; extern int D_8020C25C_func_800A985C; extern short D_8020C260_func_800A985C;
void func_800A985C(void){ int i; for(i=0;i<16;i++){ D_8020C1D0_func_800A985C[i]=0; D_8020C190_func_800A985C[i]=0; } D_8020C210_func_800A985C=0; D_8020C214_func_800A985C=0; D_8020C218_func_800A985C=0; D_8020C21C_func_800A985C=0; D_8020C220_func_800A985C=0; D_8020C224_func_800A985C=0; D_8020C228_func_800A985C=0; D_8020C22C_func_800A985C=0; D_8020C230_func_800A985C=0; D_8020C25C_func_800A985C=0; D_8020C260_func_800A985C=0;
}

#pragma GLOBAL_ASM("asm/nonmatchings/f11CA0/func_800A98FC.s")

typedef struct { char pad[0x30]; short unk30; char pad2[0x45C-0x32]; } S_func_800A9998;
extern int D_8020FED8_func_800A9998; extern int D_8020C274_func_800A9998; extern int D_8020C07C_func_800A9998; extern int D_8020C0D4_func_800A9998; extern int D_8020C288_func_800A9998;
extern S_func_800A9998 D_8020B780_func_800A9998[]; extern short D_8020C260_func_800A9998; extern int D_801294F8_func_800A9998[]; extern int D_8020C21C_func_800A9998;
void func_800A9998(void){int a;int b;int d;int x;
if(D_8020FED8_func_800A9998!=1)return; if(D_8020C274_func_800A9998==0)return; if(D_8020C07C_func_800A9998!=0)return;
x=D_8020C288_func_800A9998;
if(D_8020C0D4_func_800A9998!=0){if(x!=1)return;b=0;a=1;}else{if(x!=0)return;a=0;b=1;}
d=D_8020B780_func_800A9998[a].unk30-D_8020B780_func_800A9998[b].unk30; if(d<0)d=0; D_8020C260_func_800A9998+=d;
b=0; while(1){if(D_8020C260_func_800A9998<D_801294F8_func_800A9998[a])break; b++; if(b==7)break;}
D_8020C21C_func_800A9998=b;}

extern int D_8020FED8_func_800A9A90;
extern int D_8020C274_func_800A9A90;
extern int D_8020C07C_func_800A9A90;
extern int D_8020C190_func_800A9A90[];
extern int D_8020C1D0_func_800A9A90[];
extern int D_8020C210_func_800A9A90;
extern int D_80129518_func_800A9A90[];
void func_800A9A90(void) {
    int i;
    int n;
    int v;
    if (D_8020FED8_func_800A9A90 == 1) {
        if (D_8020C274_func_800A9A90 != 0) {
            if (D_8020C07C_func_800A9A90 == 0) {
                i = 0;
                do {
                    n = 0;
                    v = D_8020C190_func_800A9A90[i];
                    do {
                        if (v < D_80129518_func_800A9A90[n]) {
                            break;
                        }
                        n++;
                    } while (n != 8);
                    D_8020C1D0_func_800A9A90[i] = n;
                    i++;
                } while (i < 16);
            }
        }
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/f11CA0/func_800A9B20.s")

       
typedef struct { char pad[0x30]; s16 unk30; char pad2[0x13C]; s32 unk170; char pad3[0x2E8]; } S_func_800A9DE8;
extern S_func_800A9DE8 D_8020B780_func_800A9DE8[];
extern s32 D_8016B540_func_800A9DE8;
extern s32 D_8016B544_func_800A9DE8;
extern void *D_80129F28_func_800A9DE8;
extern char D_8016B530_func_800A9DE8;
extern s16 D_80208330_func_800A9DE8; extern s16 D_80208332_func_800A9DE8; extern s16 D_80208334_func_800A9DE8; extern s16 D_80208336_func_800A9DE8;
extern s16 D_80208338_func_800A9DE8; extern s16 D_8020833A_func_800A9DE8; extern s16 D_8020833C_func_800A9DE8; extern s16 D_8020833E_func_800A9DE8;
extern s16 D_80208340_func_800A9DE8; extern s16 D_80208342_func_800A9DE8;
void func_800AC384_func_800A9DE8(s32, s32 *);
void func_800AC91C_func_800A9DE8(S_func_800A9DE8 *, s32 *);
s32 func_800A9DE8(void) {
    if (D_8016B540_func_800A9DE8 == 0) {
        return 0;
    }
    switch (D_8016B544_func_800A9DE8) {
    case 0:
        if ((((D_8020B780_func_800A9DE8[0].unk30 == 0) && (D_8020B780_func_800A9DE8[1].unk30 != 0) && !(D_8020B780_func_800A9DE8[1].unk30 == D_8020B780_func_800A9DE8[1].unk170)) ||
             ((D_8020B780_func_800A9DE8[1].unk30 == 0) && (D_8020B780_func_800A9DE8[0].unk30 != 0) && !(D_8020B780_func_800A9DE8[0].unk30 == D_8020B780_func_800A9DE8[0].unk170))) &&
            (D_80129F28_func_800A9DE8 == 0)) {
        func_800AC91C_func_800A9DE8(D_8020B780_func_800A9DE8, &D_8016B544_func_800A9DE8);
        D_80208330_func_800A9DE8 = 0x68;
        D_80208332_func_800A9DE8 = 0x70;
        D_80208334_func_800A9DE8 = 0x70;
        D_80208336_func_800A9DE8 = 0x30;
        D_80208338_func_800A9DE8 = 0;
        D_8020833A_func_800A9DE8 = 0;
        D_8020833C_func_800A9DE8 = 0;
        D_8020833E_func_800A9DE8 = -0x100;
        D_80208340_func_800A9DE8 = 0x400;
        D_80208342_func_800A9DE8 = 0x400;
        D_80129F28_func_800A9DE8 = &D_8016B530_func_800A9DE8;
        D_8016B544_func_800A9DE8 += 1;
        } else {
            return 0;
        }
        break;
    case 1:
        func_800AC384_func_800A9DE8(0x21, &D_8016B544_func_800A9DE8);
        D_8020833C_func_800A9DE8 = 0x10;
        D_8016B544_func_800A9DE8 += 1;
        break;
    default:
        D_8016B544_func_800A9DE8 += 1;
        break;
    }
    return 1;
}









typedef struct {
    u16 f0;
    u8 pad2[5];
    s8 f7;
    u8 pad8[2];
} E_func_800A9F58;
typedef struct {
    u8 pad0[0x54];
    s32 f54;
    s32 f58;
} A_func_800A9F58;
typedef struct {
    u8 pad0[0xE4];
    s32 fE4;
    u8 padE8[0x214];
} B_func_800A9F58;
typedef struct {
    u8 pad0[0x1F8];
    E_func_800A9F58 arr[2];
    u8 pad20C[0x250];
} C_func_800A9F58;
extern A_func_800A9F58 D_8020FE80_func_800A9F58;
extern B_func_800A9F58 D_8020AEA8_func_800A9F58[];
extern C_func_800A9F58 D_8020B780_func_800A9F58[];
extern u8 D_8020C268_func_800A9F58;
extern u8 D_8020C269_func_800A9F58;
extern s32 D_8020917C_func_800A9F58;
void func_800A9F58(s32 idx) {
    s32 i;
    B_func_800A9F58 *b;
    E_func_800A9F58 *e;
    s32 v;
    i = 0;
    if (D_8020FE80_func_800A9F58.f54 == 0) {
        b = &D_8020AEA8_func_800A9F58[idx];
        b->fE4 = 6;
    } else {
        if (idx != 0) {
            b = &D_8020AEA8_func_800A9F58[idx];
            b->fE4 = D_8020C269_func_800A9F58;
        } else {
            b = &D_8020AEA8_func_800A9F58[idx];
            b->fE4 = D_8020C268_func_800A9F58;
        }
        for (i = 0; i < 2; i++) {
            e = i != 0 ? &D_8020B780_func_800A9F58[idx].arr[0] : &D_8020B780_func_800A9F58[idx].arr[1];
            if (e->f0 == 0x36 || e->f0 == 0x37) {
                b->fE4 = b->fE4 + e->f7 / 2 + 1;
                if (b->fE4 >= 8) {
                    b->fE4 = 7;
                }
            }
            e = i != 0 ? &D_8020B780_func_800A9F58[idx ^ 1].arr[0] : &D_8020B780_func_800A9F58[idx ^ 1].arr[1];
            if (e->f0 == 0x38 || e->f0 == 0x39) {
                b->fE4 = b->fE4 - e->f7 / 2 - 1;
                if (b->fE4 < 0) {
                    b->fE4 = 0;
                }
            }
        }
    }
    if (D_8020FE80_func_800A9F58.f58 == 1 || D_8020FE80_func_800A9F58.f58 == 3) {
        goto end;
    }
    b->fE4 += (D_8020917C_func_800A9F58 < 4 ? 0 : D_8020917C_func_800A9F58 < 10 ? 1 : 2);
    if (b->fE4 >= 8) {
        b->fE4 = 7;
    }
end:
    v = i;
    return;
}
