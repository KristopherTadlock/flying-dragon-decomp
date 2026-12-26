#include "common.h"

#pragma GLOBAL_ASM("asm/nonmatchings/f11CA0/func_800A70A0.s")



extern int D_8020C288;
void func_8009B2A4_func_800A72D8(int, int);
void func_800A72D8(void) {
    if (D_8020C288 == 0xFF) {
        return;
    }
    if (D_8020C288 == 0) {
        func_8009B2A4_func_800A72D8(1, 0x5C);
    } else {
        func_8009B2A4_func_800A72D8(1, 0x5B);
    }
}

extern int D_8020C104;
extern int D_8020FED8;
void func_8009B2A4_func_800A7324(int, int);
void func_800A739C_func_800A7324(void);
void func_800C0258_func_800A7324(void);
void func_800C027C_func_800A7324(void);
void func_800F9E58_func_800A7324(void);
void func_800A7324(void) {
    func_800F9E58_func_800A7324();
    if (D_8020FED8 == 1 && D_8020C104 == 0) {
        func_8009B2A4_func_800A7324(1, 3);
    } else {
        func_8009B2A4_func_800A7324(1, 0);
    }
    func_800A739C_func_800A7324();
    func_800C0258_func_800A7324();
    func_800C027C_func_800A7324();
}

extern unsigned char D_801293D8[];
extern unsigned char D_8020AEA8[];
void func_800A739C(void) {
    D_8020AEA8[0xA8] = D_801293D8[8];
    D_8020AEA8[0x3A4] = D_801293D8[9];
}

#pragma GLOBAL_ASM("asm/nonmatchings/f11CA0/func_800A73C0.s")

extern int D_8020C104_func_800A75B4;extern int D_8013F974;void func_800A75B4(void){int y=D_8013F974;int x=D_8020C104_func_800A75B4;if(x!=0&&x<0xff&&(y&0x10001000))D_8020C104_func_800A75B4=0xff;}

#pragma GLOBAL_ASM("asm/nonmatchings/f11CA0/func_800A75F4.s")

extern int D_8020ADC4;
void func_800A76F0(void) { D_8020ADC4++; }

#pragma GLOBAL_ASM("asm/nonmatchings/f11CA0/func_800A7708.s")


extern char *D_801224C0;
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
    func_80100EDC_func_800A8830(D_801224C0);
    func_80100EDC_func_800A8830(D_801224C0 + 0x2d8);
    func_800F5480_func_800A8830(0);
    func_800F5480_func_800A8830(1);
}

#pragma GLOBAL_ASM("asm/nonmatchings/f11CA0/func_800A889C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f11CA0/func_800A89E4.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f11CA0/func_800A8BB8.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f11CA0/func_800A8DA8.s")

struct A_func_800A8E98 { char pad[0x104]; int unk104; char pad2[0x30]; int unk138; int unk13C; char pad3[0x138]; int unk278; int unk27C; char pad4[0x58]; };
extern int D_801224AC;
extern int D_801224B0;
extern struct S_func_800A8E98 { int unk0; int unk4; } D_801224B8;
extern struct A_func_800A8E98 *D_801224C0_func_800A8E98;
extern int D_8020C050;
extern int D_8020C09C;
extern int D_8020C0AC;
extern int D_8020C0B0;
extern int D_8020C0B4;
extern int D_8020C0B8;
extern int D_8020C184;
extern int D_8020C238;
extern int D_8020C250;
extern int D_8020C254;
extern int D_8020C2C0;
extern int D_8020C2CC;
extern int D_8020C2D0;
extern int D_8020C2D4;
extern void func_8009ACB8_func_800A8E98(void);
extern void func_800B2120_func_800A8E98(struct A_func_800A8E98 *);
extern void func_800B223C_func_800A8E98(struct A_func_800A8E98 *);
void func_800A8E98(void) {
    int i;
    D_8020C09C = 0;
    D_8020C0AC = 0;
    D_8020C0B0 = 0;
    D_8020C0B4 = 0;
    D_8020C0B8 = 0;
    D_8020C184 = 0;
    D_8020C238 = 0;
    D_8020C250 = 0;
    D_8020C254 = 0;
    D_8020C2C0 = 0;
    D_801224AC = 0;
    D_801224B0 = 0;
    D_801224B8.unk0 = 0;
    D_801224B8.unk4 = 0;
    D_8020C2CC = 0;
    D_8020C2D0 = 0;
    D_8020C2D4 = 0;
    D_8020C050 = 0;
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
extern S_func_800A8FE4 D_8020B780[];
extern int D_8020C288_func_800A8FE4;
extern int D_8020C280;
extern int D_8020FF78;
extern int D_8020C27C;
int func_800A8FE4(void) {
    int a2;
    int a1;
    func_800A9104_func_800A8FE4();
    if (D_8020B780[0].f30 == 0 && D_8020B780[1].f30 == D_8020B780[1].f170) {
        func_800B5F08_func_800A8FE4();
        a1 = 1;
    } else {
        a1 = 0;
    }
    func_800C62D4_func_800A8FE4(1, a1);
    if (D_8020B780[1].f30 == 0 && D_8020B780[0].f30 == D_8020B780[0].f170) {
        a2 = 1;
        func_800B5F08_func_800A8FE4();
    } else {
        a2 = 0;
    }
    func_800C62D4_func_800A8FE4(0, a2);
    func_800B4C64_func_800A8FE4();
    func_800B5EA4_func_800A8FE4();
    if (D_8020C288_func_800A8FE4 & 0x80) {
        if (D_8020C280 >= 0xA) {
            return 0;
        }
        return 1;
    }
    if (D_8020FF78 == (D_8020C27C & 0xF)) {
        return 0;
    }
    if (D_8020FF78 == ((D_8020C27C >> 4) & 0xF)) {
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

#pragma GLOBAL_ASM("asm/nonmatchings/f11CA0/func_800A91B8.s")

void func_800A1CF4_func_800A9384(void *);
struct T_func_800A9384 {
    int unk0;
    int unk4;
    char pad[0x2D4];
    int unk2DC;
};
extern struct T_func_800A9384 *D_801224C0_func_800A9384;
extern int D_8020C05C;
extern int D_8020C038;
extern char D_8020FE80[];
void func_800A9384(void) {
    int a1;
    int a2;
    int t;
    unsigned int v;
    a1 = D_801224C0_func_800A9384->unk4;
    a2 = D_801224C0_func_800A9384->unk2DC;
    if (*(int *)(D_8020FE80 + 0x58) == 2) {
        t = D_8020C05C / 60;
        if (D_8020C038 == 0) {
            v = *(unsigned int *)(D_8020FE80 + a1 * 0x5C + 0x1D4);
            v += t;
            if (v >= 0x57E40) {
                v = 0x57E3F;
            }
            *(unsigned int *)(D_8020FE80 + a1 * 0x5C + 0x1D4) = v;
        } else {
            v = *(unsigned int *)(D_8020FE80 + a2 * 0x5C + 0x960);
            v += t;
            if (v >= 0x57E40) {
                v = 0x57E3F;
            }
            *(unsigned int *)(D_8020FE80 + a2 * 0x5C + 0x960) = v;
        }
    }
    func_800A1CF4_func_800A9384(D_8020FE80);
}

#pragma GLOBAL_ASM("asm/nonmatchings/f11CA0/func_800A9470.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f11CA0/func_800A9630.s")

extern int D_8020C190[]; extern int D_8020C1D0[];
extern int D_8020C210; extern int D_8020C214; extern int D_8020C218; extern int D_8020C21C; extern int D_8020C220; extern int D_8020C224; extern int D_8020C228; extern int D_8020C22C; extern int D_8020C230; extern int D_8020C25C; extern short D_8020C260;
void func_800A985C(void){ int i; for(i=0;i<16;i++){ D_8020C1D0[i]=0; D_8020C190[i]=0; } D_8020C210=0; D_8020C214=0; D_8020C218=0; D_8020C21C=0; D_8020C220=0; D_8020C224=0; D_8020C228=0; D_8020C22C=0; D_8020C230=0; D_8020C25C=0; D_8020C260=0;
}

#pragma GLOBAL_ASM("asm/nonmatchings/f11CA0/func_800A98FC.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f11CA0/func_800A9998.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f11CA0/func_800A9A90.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f11CA0/func_800A9B20.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f11CA0/func_800A9DE8.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f11CA0/func_800A9F58.s")
