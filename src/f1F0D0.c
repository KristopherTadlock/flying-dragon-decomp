#include "types.h"
#include "structs.h"
#include "globals.h"

extern int D_8020C03C_func_800B44D0;
extern int D_80122488_func_800B44D0;
void func_80096450_func_800B44D0();
void func_800AE02C_func_800B44D0();
void func_800AADA8_func_800B44D0();
void func_800B44D0(void) {
    func_80096450_func_800B44D0();
    func_800AE02C_func_800B44D0();
    if (D_8020C03C_func_800B44D0 & 0x80) {
        if (D_80122488_func_800B44D0 & 1) {
            func_800AADA8_func_800B44D0();
        }
    }
}

typedef struct { char pad[0x30]; short f30; char pad2[0x142]; int f174; char pad3[0x314]; short f48C; char pad4[0xF6]; } S_func_800B4528;
extern S_func_800B4528 D_8020B780_func_800B4528[];
extern S_func_800B4528 D_8020BBDC_func_800B4528[];
extern int D_8020C038_func_800B4528;
extern int D_8020FED8_func_800B4528;
extern int D_8020C104_func_800B4528;
extern int D_8020C2E4_func_800B4528;
extern int D_8020C080_func_800B4528;
extern int D_8020C084_func_800B4528;
extern int D_8020C088_func_800B4528;
extern int D_8020C08C_func_800B4528;
extern int D_8020C0F4_func_800B4528;
extern int D_8020FED4_func_800B4528;
extern int D_8020C0C0_func_800B4528;
extern int D_8020C2DC_func_800B4528;
extern int D_8020C2E0_func_800B4528;
extern int D_8020C27C_func_800B4528;
extern unsigned char D_8020AF4B_func_800B4528;
extern unsigned char D_8020B247_func_800B4528;
void func_800B7DBC_func_800B4528();
void func_800B8B6C_func_800B4528();
void func_800B6688_func_800B4528();
void func_800B6898_func_800B4528();
void func_800B4C64_func_800B4528();
void func_800B4810_func_800B4528();
void func_800B7DFC_func_800B4528();
void func_800B7A08();
void func_800B7994_func_800B4528();
void func_800B4ADC_func_800B4528();
void func_800B4BBC_func_800B4528();
void func_800B4FB8_func_800B4528();
void func_800B4F0C_func_800B4528();
void func_800B6460_func_800B4528();
void func_800B51B4_func_800B4528();
void func_800B4528(void) {
    S_func_800B4528 *p;
    if (D_8020C038_func_800B4528 != 0) p = D_8020BBDC_func_800B4528; else p = D_8020B780_func_800B4528;
    if (D_8020FED8_func_800B4528 == 1 && D_8020C104_func_800B4528 == 0) {
        func_800B7DBC_func_800B4528();
        if (D_8020C2E4_func_800B4528 != 0) {
            if (D_8020C2E4_func_800B4528 == 2) {
                D_8020C2E4_func_800B4528 = 0;
            } else {
            D_8020C084_func_800B4528 = 0x41;
            D_8020C088_func_800B4528 = 0;
            D_8020C08C_func_800B4528 = 3;
            if (D_8020FED4_func_800B4528 != 0) D_8020C0F4_func_800B4528 = 0x1E; else D_8020C0F4_func_800B4528 = 0x3C;
                func_800B8B6C_func_800B4528();
                goto other;
            }
        } else {
            D_8020C080_func_800B4528 = 1;
        }
        D_8020C0C0_func_800B4528 = 0;
        D_8020C2DC_func_800B4528 = 0;
        D_8020C2E0_func_800B4528 = 0;
        func_800B6688_func_800B4528();
        func_800B6898_func_800B4528(0);
        func_800B6898_func_800B4528(1);
        D_8020C27C_func_800B4528 = 0;
        func_800B4C64_func_800B4528();
        D_8020B780_func_800B4528[0].f48C = 0xC8;
        D_8020B780_func_800B4528[0].f30 = D_8020B780_func_800B4528[0].f48C;
        func_800B4810_func_800B4528();
        if (D_8020C080_func_800B4528 == 1) func_800B7DFC_func_800B4528(D_8020C0C0_func_800B4528 + 1);
        if (D_8020C080_func_800B4528 == 2) func_800B7A08(0x1A, 0x10, 2, p->f174);
        func_800B7994_func_800B4528();
        return;
    }
other:
    func_800B4ADC_func_800B4528();
    func_800B6688_func_800B4528();
    func_800B6898_func_800B4528(0);
    func_800B6898_func_800B4528(1);
    func_800B4BBC_func_800B4528();
    func_800B4C64_func_800B4528();
    func_800B4FB8_func_800B4528(1);
    func_800B4F0C_func_800B4528();
    func_800B6460_func_800B4528();
    if (!(D_8020AF4B_func_800B4528 & 0x40)) func_800B51B4_func_800B4528(0);
    if (!(D_8020B247_func_800B4528 & 0x40)) func_800B51B4_func_800B4528(1);
}

extern int D_8020C104_func_800B4750;
extern int D_8020C2E4_func_800B4750;
extern int D_8020FED8_func_800B4750;
void func_800B4810_func_800B4750(void);
void func_800B4ADC_func_800B4750(void);
void func_800B4FB8_func_800B4750(int);
void func_800B51B4_func_800B4750(int);
void func_800B6460_func_800B4750(void);
void func_800B6898_func_800B4750(int);
void func_800B8A2C_func_800B4750(void);
void func_800B4750(void) {
    if (D_8020FED8_func_800B4750 == 1 && D_8020C104_func_800B4750 == 0) {
        if (D_8020C2E4_func_800B4750 != 0) {
            func_800B8A2C_func_800B4750();
        } else {
            func_800B6898_func_800B4750(0);
            func_800B6898_func_800B4750(1);
            func_800B4810_func_800B4750();
            return;
        }
    }
    func_800B6898_func_800B4750(0);
    func_800B6898_func_800B4750(1);
    func_800B4ADC_func_800B4750();
    func_800B4FB8_func_800B4750(0);
    func_800B6460_func_800B4750();
    if (D_8020C104_func_800B4750 == 0) {
        func_800B51B4_func_800B4750(0);
        func_800B51B4_func_800B4750(1);
    }
}

typedef struct { char pad[0x45C]; } Obj_func_800B4810;
typedef struct { char pad[0x2FC]; } Obj2_func_800B4810;
#define I(p,o) (*(int*)((char*)(p)+(o)))
#define S(p,o) (*(short*)((char*)(p)+(o)))
#define B(p,o) (*(unsigned char*)((char*)(p)+(o)))
extern Obj_func_800B4810 D_8020B780_func_800B4810[];
extern Obj2_func_800B4810 D_8020AEA8_func_800B4810[];
extern int D_8020C038_func_800B4810;
extern int D_8020C080_func_800B4810;
extern int D_8020C2DC_func_800B4810;
extern int D_8020C2E4_func_800B4810;
extern void func_800B7A08_func_800B4810(int,int,int,int);
void func_800B4810(void) {
    char pad[16];
    Obj_func_800B4810 *p;
    Obj_func_800B4810 *q;
    Obj2_func_800B4810 *s;
    Obj2_func_800B4810 *r;
    int v;
    int other;
    int i;
    int j;
    int k;
    Obj_func_800B4810 *t;
    if (D_8020C038_func_800B4810 != 0) v = 0; else v = 1;
    other = v ^ 1;
    if (D_8020C2DC_func_800B4810 == 2) {
        p = &D_8020B780_func_800B4810[other];
        s = &D_8020AEA8_func_800B4810[other];
        q = &D_8020B780_func_800B4810[v];
        r = &D_8020AEA8_func_800B4810[v];
    } else {
        p = &D_8020B780_func_800B4810[v];
        s = &D_8020AEA8_func_800B4810[v];
        q = &D_8020B780_func_800B4810[other];
        r = &D_8020AEA8_func_800B4810[other];
    }
    if ((D_8020C080_func_800B4810 == 1 || D_8020C080_func_800B4810 == 2 || D_8020C080_func_800B4810 == 3) &&
        (D_8020C2DC_func_800B4810 == 1 || D_8020C2DC_func_800B4810 == 2)) {
        func_800B7A08_func_800B4810(6, 0x13, 3, I(p,0x98));
        func_800B7A08_func_800B4810(8, 0x13, 3, I(p,0x9C));
        i = 0;
        if (B(p,0xF0) < 6) j = 0; else j = B(p,0xF0) - 5;
        k = j * 4;
        t = (Obj_func_800B4810*)((char*)p + k);
        do {
            if (i == 0 && k == 0) func_800B7A08_func_800B4810(4, i + 0x13, 3, I(t,0xA0));
            else func_800B7A08_func_800B4810(4, i + 0x14, 2, I(t,0xA0));
            i += 3;
            k += 4;
            t = (Obj_func_800B4810*)((char*)t + 4);
        } while (i != 0xF);
    }
    if (D_8020C080_func_800B4810 != 1 || D_8020C2DC_func_800B4810 != 0) {
        S(q,0x32) = 0xC8;
        S(p,0x32) = S(q,0x32);
    } else {
        if ((S(p,0x14)==0 || S(p,0x14)==0x16 || S(p,0x14)==0x12 || S(p,0x14)==0xC) && !(B(p,0x25)&0x20))
            S(p,0x32) = 0xC8;
        if ((S(q,0x14)==0 || S(q,0x14)==0x16 || S(q,0x14)==0x12 || S(q,0x14)==0xC) && !(B(q,0x25)&0x20))
            S(q,0x32) = 0xC8;
    }
    if (D_8020C2E4_func_800B4810 != 0) {
        S(p,0x30) = 0xC8;
        S(q,0x30) = 0xC8;
    }
    S(r,0xC) = 0;
    S(s,0xC) = 0;
}

extern int func_800F8840_func_800B4ADC(void);
extern void func_800B3CD0_func_800B4ADC(int, int, int, int, int);
extern void func_800B6CDC_func_800B4ADC(void);
extern int D_8020FF74_func_800B4ADC;
extern int D_8020FED8_func_800B4ADC;
extern int D_8020C104_func_800B4ADC;
extern int D_8020C05C_func_800B4ADC;
extern int D_8012A950_func_800B4ADC[];
extern int D_8016B514_func_800B4ADC;
void func_800B4ADC(void) {
    int v;
    int a;
    if (func_800F8840_func_800B4ADC() != 0) {
        v = 0;
    } else {
        v = D_8020FF74_func_800B4ADC;
    }
    if ((D_8020FED8_func_800B4ADC == 1) && (D_8020C104_func_800B4ADC == 0)) {
        v = 0;
    }
    if (v != 0) {
        a = D_8012A950_func_800B4ADC[v] - D_8020C05C_func_800B4ADC / 60;
        if (a < 0) {
            a = 0;
        }
        func_800B3CD0_func_800B4ADC(1, 9, 2, a, 3);
    } else {
        func_800B3CD0_func_800B4ADC(1, 9, 2, -1, 3);
    }
    if (D_8016B514_func_800B4ADC != 0) {
        func_800B6CDC_func_800B4ADC();
    }
}


extern int D_8013FA0C_func_800B4BBC;
extern u8 D_8020B7BC_func_800B4BBC;
extern u8 D_8020BC18_func_800B4BBC;
void func_800B3F88_func_800B4BBC(int, int, int);
int func_800B4048(u8);
void func_800B4BBC(void) {
    int y;
    int a2;
    int a3;
    if (D_8013FA0C_func_800B4BBC == 0) a3 = 3; else a3 = 2;
    a2 = D_8020B7BC_func_800B4BBC;
    if (a2 == 20) a2 = 8;
    if (a2 < 20) func_800B3F88_func_800B4BBC(a3, 1, a2);
    a2 = D_8020BC18_func_800B4BBC;
    if (a2 == 20) a2 = 8;
    if (a2 < 20) {
        y = func_800B4048(D_8020BC18_func_800B4BBC);
        func_800B3F88_func_800B4BBC(a3, 19 - y, a2);
    }
}









struct A_func_800B4C64 { char pad58[0x58]; s32 f58; char padF8[0x9C]; s32 fF8; };
struct E_func_800B4C64 { char pad[8]; };
struct C_func_800B4C64 { s32 f0; s32 f4; };
extern struct A_func_800B4C64 D_8020FE80_func_800B4C64;
extern s32 D_8013FA0C_func_800B4C64;
extern s32 D_8020C27C_func_800B4C64;
extern s32 D_8016B500_func_800B4C64;
extern struct E_func_800B4C64 D_8012A964_func_800B4C64[];
extern struct E_func_800B4C64 D_8012A984_func_800B4C64[];
extern struct E_func_800B4C64 D_8012A9A4_func_800B4C64[];
extern struct E_func_800B4C64 D_8012A9D4_func_800B4C64[];
extern struct E_func_800B4C64 D_8012AA04_func_800B4C64[];
extern struct E_func_800B4C64 D_8012AA34_func_800B4C64[];
extern s32 D_8020AAA4_func_800B4C64;
extern s32 D_8020AAA8_func_800B4C64;
extern struct C_func_800B4C64 D_8020C068_func_800B4C64;
void func_800ADB80_func_800B4C64();
void func_800ADBC8_func_800B4C64();
void func_800B4C64(void) {
    s32 i;
    s32 n;
    s32 lim;
    if (D_8020FE80_func_800B4C64.f58 != 5) {
        if (D_8013FA0C_func_800B4C64 == 0) {
            n = D_8020FE80_func_800B4C64.fF8;
            lim = D_8020C27C_func_800B4C64 & 0xF;
            for (i = 0; i < lim; i++) {
                func_800ADB80_func_800B4C64(&D_8016B500_func_800B4C64, 7 - i, 2, 0x3D);
            }
            for (; i < n; i++) {
                func_800ADB80_func_800B4C64(&D_8016B500_func_800B4C64, 7 - i, 2, 0x3E);
            }
            lim = (D_8020C27C_func_800B4C64 >> 4) & 0xF;
            for (i = 0; i < lim; i++) {
                func_800ADB80_func_800B4C64(&D_8016B500_func_800B4C64, i + 12, 2, 0x3D);
            }
            for (; i < n; i++) {
                func_800ADB80_func_800B4C64(&D_8016B500_func_800B4C64, i + 12, 2, 0x3E);
            }
        } else {
            lim = D_8020C27C_func_800B4C64;
            func_800ADBC8_func_800B4C64(&D_8016B500_func_800B4C64, 5, 2, &D_8012A964_func_800B4C64[lim & 0xF]);
            lim = D_8020C27C_func_800B4C64;
            func_800ADBC8_func_800B4C64(&D_8016B500_func_800B4C64, 12, 2, &D_8012A984_func_800B4C64[(lim >> 4) & 0xF]);
        }
    } else {
        if (D_8013FA0C_func_800B4C64 == 0) {
            lim = D_8020AAA4_func_800B4C64 - D_8020C068_func_800B4C64.f4;
            func_800ADBC8_func_800B4C64(&D_8016B500_func_800B4C64, 5, 2, &D_8012A9A4_func_800B4C64[lim]);
            lim = D_8020AAA8_func_800B4C64 - D_8020C068_func_800B4C64.f0;
            func_800ADBC8_func_800B4C64(&D_8016B500_func_800B4C64, 12, 2, &D_8012A9D4_func_800B4C64[lim]);
        } else {
            lim = D_8020AAA4_func_800B4C64 - D_8020C068_func_800B4C64.f4;
            func_800ADBC8_func_800B4C64(&D_8016B500_func_800B4C64, 6, 2, &D_8012AA04_func_800B4C64[lim]);
            lim = D_8020AAA8_func_800B4C64 - D_8020C068_func_800B4C64.f0;
            func_800ADBC8_func_800B4C64(&D_8016B500_func_800B4C64, 11, 2, &D_8012AA34_func_800B4C64[lim]);
        }
    }
}










void func_800B3CD0_func_800B4F0C();
void func_800B3F88_func_800B4F0C();
extern s32 D_8013FA0C_func_800B4F0C;
extern s32 D_8020C104_func_800B4F0C;
extern s32 D_8020FED8_func_800B4F0C;
extern s32 D_8020FFF8_func_800B4F0C;
void func_800B4F0C(void) {
    if (D_8020C104_func_800B4F0C == 0 && D_8020FED8_func_800B4F0C == 2) {
        if (D_8013FA0C_func_800B4F0C == 0) {
            func_800B3F88_func_800B4F0C(0xD, 1, 0x19);
            func_800B3CD0_func_800B4F0C(0xD, 4, 2, D_8020FFF8_func_800B4F0C, 2);
        } else {
            func_800B3F88_func_800B4F0C(0xD, 8, 0x1B);
            func_800B3CD0_func_800B4F0C(0xD, 0xB, 1, D_8020FFF8_func_800B4F0C, 2);
        }
    }
}

       
extern s32 D_8013FA0C_func_800B4FB8; extern char D_8016B500_func_800B4FB8[]; extern s32 D_8020C03C_func_800B4FB8; extern s32 D_8020C060_func_800B4FB8; extern s32 D_8020C104_func_800B4FB8; extern s32 D_8020FED8_func_800B4FB8;
void func_800B3CD0_func_800B4FB8(s32, s32, s32, s32, s32);
void func_800ADB80_func_800B4FB8(char *, s32, s32, u16);
void func_800B4FB8(s32 arg0) {
    s32 x;
    s32 y;
    s32 v;
    s32 c1;
    s32 c2;
    if (D_8020C104_func_800B4FB8 == 0 && D_8020FED8_func_800B4FB8 == 2 && (D_8013FA0C_func_800B4FB8 == 0 || (D_8020C03C_func_800B4FB8 & 0x80))) {
        if (D_8013FA0C_func_800B4FB8 == 0) {
            c1 = 0x3A;
            c2 = 0x3B;
            y = 0xD;
            x = 0xB;
        } else {
            c1 = 0x5F;
            c2 = 0x5E;
            y = 9;
            x = 6;
        }
        v = D_8020C060_func_800B4FB8 / 3600;
        func_800B3CD0_func_800B4FB8(y, x, 2, v, 1);
        x += 2;
        if (arg0 != 0) {
            func_800ADB80_func_800B4FB8(D_8016B500_func_800B4FB8, x, y, c1);
        }
        x += 1;
        v = (D_8020C060_func_800B4FB8 / 60) % 60;
        func_800B3CD0_func_800B4FB8(y, x, 2, v, 1);
        x += 2;
        if (arg0 != 0) {
            func_800ADB80_func_800B4FB8(D_8016B500_func_800B4FB8, x, y, c2);
        }
        x += 1;
        v = (D_8020C060_func_800B4FB8 % 60) * 0xA6 / 100;
        if (v >= 0x61) {
            v = 0x63;
        }
        func_800B3CD0_func_800B4FB8(y, x, 2, v, 1);
    }
}

void func_800B51B4(int arg0) {
}

#pragma GLOBAL_ASM("asm/nonmatchings/f1F0D0/func_800B51BC.s")

typedef struct { char pad2[2]; u8 unk2; char pad30[0x30 - 4]; s16 unk30; } SB7_func_800B5A34;
typedef struct { char pad10[0x10]; s32 unk10; } S500_func_800B5A34;
typedef struct { s16 unk0; char pad8[6]; s16 unk8; } SAB8_func_800B5A34;
typedef struct { u16 unk0; char padA[8]; u16 unkA; } SACC_func_800B5A34;
extern char D_8020B780_func_800B5A34[];
extern S500_func_800B5A34 D_8016B500_func_800B5A34;
extern SAB8_func_800B5A34 D_8012AAB8_func_800B5A34;
extern SACC_func_800B5A34 D_8012AACC_func_800B5A34;
extern char D_8016B3D0_func_800B5A34;
extern s32 D_80122488_func_800B5A34;
extern s32 D_80122490_func_800B5A34;
extern s32 D_8013F97C_func_800B5A34;
extern s32 D_8013F984_func_800B5A34;
extern s32 D_8013FA0C_func_800B5A34;
extern s32 D_8016B514_func_800B5A34;
extern s32 D_8016B528_func_800B5A34;
extern s32 D_8020C038_func_800B5A34;
extern s32 D_8020C03C_func_800B5A34;
extern s32 D_8020C040_func_800B5A34;
extern s32 D_8020C05C_func_800B5A34;
extern s32 D_8020C060_func_800B5A34;
extern s32 D_8020C070_func_800B5A34;
extern s32 D_8020C104_func_800B5A34;
extern s32 D_8020FED4_func_800B5A34;
extern s32 D_8020FED8_func_800B5A34;
void func_800B51BC_func_800B5A34(s32, s32 *);
void func_800B713C_func_800B5A34(void);
void func_800B3F88_func_800B5A34(s32, s32, s32);
void func_800B405C_func_800B5A34(s32, s32, s32);
void func_800B4304_func_800B5A34(s32, s32);
void func_800B4FB8_func_800B5A34(s32);
void func_800B44D0_func_800B5A34(s32);
void func_800ADBC8_func_800B5A34(void *, s32, s32, void *);
void func_800ADAC4_func_800B5A34(void *, s32, s32, s32, s32, s32);
void func_80098AF0_func_800B5A34(s32);
void func_800A9384_func_800B5A34(void);
void func_800ACA94_func_800B5A34(void);
void func_800ABA5C_func_800B5A34(void);
void func_80098E8C_func_800B5A34(void);
void func_8009BB2C_func_800B5A34(s32, s32, f32, f32);
void func_800AE02C_func_800B5A34(void);
void func_80115F10_func_800B5A34(void *, s32);

void func_800B5A34(s32 arg0) {
    s32 var_s3;
    s32 sp60;
    s32 sp5C;
    s32 sp58;
    s32 sp54;
    s32 buttons;
    s32 sp4C;
    SB7_func_800B5A34 *temp_v0;
    if (arg0 != 0) {
        sp60 = D_8013F984_func_800B5A34;
    } else {
        sp60 = D_8013F97C_func_800B5A34;
    }
    if (D_8020C070_func_800B5A34 == 0) {
        temp_v0 = (SB7_func_800B5A34 *)(D_8020B780_func_800B5A34 + arg0 * 0x45C);
        if ((temp_v0->unk2 != 0) && (temp_v0->unk30 != 0)) {
            func_800B51BC_func_800B5A34(arg0, &sp60);
            if (sp60 & 0x1000) {
                sp4C = D_8016B514_func_800B5A34;
                if ((D_8016B500_func_800B5A34.unk10 != 0) && ((D_8020FED8_func_800B5A34 != 1) || (D_8020C104_func_800B5A34 != 0))) {
                    D_8016B514_func_800B5A34 = 1;
                }
                D_8020C038_func_800B5A34 = arg0;
                D_8020C040_func_800B5A34 = 0;
                D_8020C03C_func_800B5A34 |= 0x80;
                sp5C = buttons = D_80122488_func_800B5A34;
                sp58 = D_8020C05C_func_800B5A34;
                sp54 = D_8020C060_func_800B5A34;
                D_80122490_func_800B5A34 = 2;
                if ((D_8020FED8_func_800B5A34 == 1) && (D_8020C104_func_800B5A34 == 0)) {
                    var_s3 = 0;
                    func_800B713C_func_800B5A34();
                } else {
                    var_s3 = 0;
                    do {
                        buttons = D_80122488_func_800B5A34;
                        if (buttons & 8) {
                            if (D_8013FA0C_func_800B5A34 == 0) {
                                func_800B3F88_func_800B5A34(9, 8, 0x14);
                            } else {
                                func_800B3F88_func_800B5A34(7, 9, 0x1A);
                            }
                        } else if (D_8013FA0C_func_800B5A34 == 0) {
                            func_800B405C_func_800B5A34(9, 8, 4);
                        } else {
                            func_800B405C_func_800B5A34(7, 8, 4);
                        }
                        if (D_8013FA0C_func_800B5A34 != 0) {
                            if (D_8020FED8_func_800B5A34 == 2) {
                                func_800B3F88_func_800B5A34(8, 5, 0x1C);
                                func_800B4FB8_func_800B5A34(1);
                            }
                            if (D_8016B528_func_800B5A34 != 0) {
                                func_800B4304_func_800B5A34(0, 0xFF00);
                                func_800B4304_func_800B5A34(1, 0xFF00);
                            }
                        }
                        func_800B44D0_func_800B5A34(0);
                        if (arg0 != 0) {
                            sp60 = D_8013F984_func_800B5A34;
                        } else {
                            sp60 = D_8013F97C_func_800B5A34;
                        }
                        if (sp60 & 0x4000) {
                                        break;
                        }
                        if (sp60 & 0x9000) {
                            goto loop_out;
                        }
                        if (sp60 & 0x300) {
                            var_s3 = (var_s3 + 1) & 1;
                        }
                        D_8012AACC_func_800B5A34.unkA = 0;
                        D_8012AACC_func_800B5A34.unk0 = 0;
                        D_8012AAB8_func_800B5A34.unk8 = 0;
                        D_8012AAB8_func_800B5A34.unk0 = 0;
                        if (var_s3 == 0) {
                            D_8012AAB8_func_800B5A34.unk0 = 0xC;
                            D_8012AACC_func_800B5A34.unk0 = 1;
                        } else {
                            D_8012AAB8_func_800B5A34.unk8 = 0xC;
                            D_8012AACC_func_800B5A34.unkA = 1;
                        }
                        if (D_8013FA0C_func_800B5A34 == 0) {
                            func_800ADBC8_func_800B5A34(&D_8016B500_func_800B5A34, 6, 6, &D_8012AAB8_func_800B5A34);
                        } else {
                            func_800ADBC8_func_800B5A34(&D_8016B500_func_800B5A34, 5, 5, &D_8012AACC_func_800B5A34);
                        }
                    } while (1);
                    loop_out0:
                    var_s3 = 0;
                    goto loop_out;
                    loop_out:
                    func_800ADAC4_func_800B5A34(&D_8016B500_func_800B5A34, 4, 5, 0xC, 5, 0xFFFF);
                }
                if (var_s3 != 0) {
                    func_80098AF0_func_800B5A34(0);
                    func_800A9384_func_800B5A34();
                    D_8020C038_func_800B5A34 = arg0;
                    D_80122490_func_800B5A34 = 0;
                    D_8020C03C_func_800B5A34 &= 0x7F;
                    func_800ACA94_func_800B5A34();
                    func_800ABA5C_func_800B5A34();
                    func_80098E8C_func_800B5A34();
                    if (D_8020FED4_func_800B5A34 == 0) {
                        func_8009BB2C_func_800B5A34(0, 0, 1.0f, 1.0f);
                    }
                    func_800AE02C_func_800B5A34();
                    func_80115F10_func_800B5A34(&D_8016B3D0_func_800B5A34, -1);
                }
                D_8016B514_func_800B5A34 = sp4C;
                D_80122488_func_800B5A34 = sp5C;
                D_8020C05C_func_800B5A34 = sp58;
                D_8020C060_func_800B5A34 = sp54;
                D_80122490_func_800B5A34 = 0;
                D_8020C03C_func_800B5A34 &= 0x7F;
            }
        }
    }
}

      

void func_800C0720_func_800B5EA4();
struct S_func_800B5EA4 { char pad[0xC]; s32 unkC; };
struct S_func_800B5EA4 *func_800C08AC();
void func_800B44D0_func_800B5EA4();
s32 func_800C10D8();
void func_800C07EC_func_800B5EA4();
void func_800B5EA4(void) {
    struct S_func_800B5EA4 *p;
    func_800C0720_func_800B5EA4(1);
    p = func_800C08AC();
    p->unkC = 10;
    func_800B44D0_func_800B5EA4(1);
    do {
        func_800B44D0_func_800B5EA4(1);
    } while (func_800C10D8(p) != 0);
    func_800C07EC_func_800B5EA4(1);
}

int func_800C0720_func_800B5F08();
int func_800C08AC_func_800B5F08();
int func_800B44D0_func_800B5F08();
int func_800C1AF0();
int func_800C07EC_func_800B5F08();
void func_800B5F08(void) {
    int s0;
    func_800C0720_func_800B5F08(4);
    s0 = func_800C08AC_func_800B5F08();
    do {
        func_800B44D0_func_800B5F08(1);
    } while (func_800C1AF0(s0));
    func_800C07EC_func_800B5F08(4);
}

      

void func_800C0720_func_800B5F5C(); void func_800B44D0_func_800B5F5C(); void func_800C07EC_func_800B5F5C();
s32 func_800C08AC_func_800B5F5C(); s32 func_800C0BB8();
typedef struct { s32 a; s32 b; s32 c; s32 d; s32 e; } S_func_800B5F5C;
extern S_func_800B5F5C D_8016B518_func_800B5F5C; extern S_func_800B5F5C *D_80209298_func_800B5F5C; extern s32 D_8013F96C_func_800B5F5C;
void func_800B5F5C(void) {
    s32 x;
    func_800C0720_func_800B5F5C(2);
    D_8016B518_func_800B5F5C = *D_80209298_func_800B5F5C;
    func_800C0720_func_800B5F5C(0);
    x = func_800C08AC_func_800B5F5C();
    do { func_800B44D0_func_800B5F5C(1); } while (func_800C0BB8(x) != 0);
    func_800B44D0_func_800B5F5C(1);
    func_800C07EC_func_800B5F5C(0);
    D_8013F96C_func_800B5F5C = 1;
}


extern void func_800C0720_func_800B6000();
extern s32 func_800C08AC_func_800B6000();
extern s32 func_800C131C_func_800B6000();
extern void func_800B44D0_func_800B6000();
extern void func_800C07EC_func_800B6000();
void func_800B6000(void) {
    s32 v;
    func_800C0720_func_800B6000(1);
    v = func_800C08AC_func_800B6000();
    while (func_800C131C_func_800B6000(v) != 0) {
        func_800B44D0_func_800B6000(0);
    }
    func_800C07EC_func_800B6000(1);
}

void func_800C0720_func_800B6064();
void *func_800C08AC_func_800B6064();
int func_800C1870();
void func_800B44D0_func_800B6064();
void func_800C07EC_func_800B6064();
void func_800B6064(int a0) {
    void *s0;
    func_800C0720_func_800B6064(1);
    s0 = func_800C08AC_func_800B6064();
    while (func_800C1870(s0, a0) != 0) {
        func_800B44D0_func_800B6064(0);
    }
    func_800C07EC_func_800B6064(1);
}

typedef struct { char pad0[0x26]; unsigned short unk26; unsigned short unk28; } S_func_800B60D8;
extern S_func_800B60D8 D_8012AAE4_func_800B60D8;
extern int D_80208290_func_800B60D8;
void func_800AEA3C_func_800B60D8(int *, int, int, S_func_800B60D8 *);
void func_800B60D8(int a) {
    int q;
    D_8012AAE4_func_800B60D8.unk26 = 0xFFF9;
    D_8012AAE4_func_800B60D8.unk28 = 0xB3;
    if (a < 0x3E7) {
        q = a / 10;
        D_8012AAE4_func_800B60D8.unk26 = 0xFFFA;
        if (q != 0) {
            D_8012AAE4_func_800B60D8.unk26 = q + 0xA9;
        }
        D_8012AAE4_func_800B60D8.unk28 = a % 10 + 0xA9;
    }
    func_800AEA3C_func_800B60D8(&D_80208290_func_800B60D8, 0xA, 0x18, &D_8012AAE4_func_800B60D8);
}









struct Elem_func_800B61A4 { u16 f0; u8 pad[12]; };
struct Big_func_800B61A4 { u8 pad54[0x54]; s32 f54; s32 f58; u8 pad505E[0x5002]; struct Elem_func_800B61A4 arr[2][100]; };
struct P_func_800B61A4 { s32 f0; s32 f4; s32 f8; s32 fC; };
extern struct Big_func_800B61A4 D_8020FE80_func_800B61A4;
extern s32 D_8020C038_func_800B61A4;
extern s32 D_8020C064_func_800B61A4;
extern s32 D_8013F974_func_800B61A4;
extern s32 D_802082A4_func_800B61A4;
void func_8009BB2C_func_800B61A4(s32, s32, f32, f32);
s32 func_8009B2A4_func_800B61A4(s32, s32);
void func_800C0720_func_800B61A4();
s32 func_800AE8FC_func_800B61A4();
void func_800B60D8_func_800B61A4();
struct P_func_800B61A4 *func_800C08AC_func_800B61A4();
void func_800B44D0_func_800B61A4();
s32 func_800C1470();
void func_800AE9E4_func_800B61A4();
void func_800C07EC_func_800B61A4();
s32 func_800B61A4(s32 a0) {
    s32 t0;
    s32 mask1;
    s32 mask0;
    struct P_func_800B61A4 *p;
    s32 saved;
    s32 s3;
    s32 i;
    s32 s2;
    s2 = 0;
    if (D_8020FE80_func_800B61A4.f54 == 0) {
        func_8009BB2C_func_800B61A4(0, 0, 1.0f, 1.0f);
    }
    if (D_8020FE80_func_800B61A4.f58 == 3) {
        return func_8009B2A4_func_800B61A4(0, 0x13);
    }
    func_800C0720_func_800B61A4(1);
    s3 = 1;
    if (D_8020FE80_func_800B61A4.f58 == 2 && D_8020FE80_func_800B61A4.f54 == 1) {
        t0 = 3;
        for (i = 0; i < 100; i++) {
            if (D_8020FE80_func_800B61A4.arr[D_8020C038_func_800B61A4][i].f0 == 0x68) {
                t0 = 10;
            }
            if (D_8020FE80_func_800B61A4.arr[D_8020C038_func_800B61A4][i].f0 == 0x69) {
                t0 = 0x7CF;
                break;
            }
        }
        if (D_8020C064_func_800B61A4 >= t0) {
            s3 = 0;
        } else {
            saved = t0 - D_8020C064_func_800B61A4;
            func_800AE8FC_func_800B61A4();
            func_800B60D8_func_800B61A4(saved);
            D_802082A4_func_800B61A4 = 1;
        }
    }
    switch (a0) {
    case 0:
        mask1 = 0x10001000;
        mask0 = -1;
        break;
    case 1:
        mask1 = 0x1000;
        mask0 = 0xFFFF;
        break;
    case 2:
        mask1 = 0x10000000;
        mask0 = 0xFFFF0000;
        break;
    }
    p = func_800C08AC_func_800B61A4();
    p->fC = 10;
    do {
        func_800B44D0_func_800B61A4(1);
        if ((mask0 & D_8013F974_func_800B61A4) != 0 && p->fC != 0) {
            if (s3 != 0) {
                if ((mask1 & D_8013F974_func_800B61A4) != 0) {
                    p->f8 = 0;
                    p->f4++;
                    if (s2 == 0) {
                        s2++;
                        D_8020C064_func_800B61A4++;
                        if (D_8020C064_func_800B61A4 >= 0x3E8) {
                            D_8020C064_func_800B61A4 = 0x3E7;
                        }
                        if (D_8020FE80_func_800B61A4.f58 == 2 && D_8020FE80_func_800B61A4.f54 == 1) {
                            func_800B60D8_func_800B61A4(saved - 1);
                            func_800B44D0_func_800B61A4(1);
                        }
                    }
                } else if (p->fC < 8) {
                    p->f8 = 0;
                }
            }
        }
    } while (func_800C1470(p, s3) != 0);
    func_800AE9E4_func_800B61A4();
    func_800C07EC_func_800B61A4(1);
    return s2;
}

       
extern s32 D_80122488_func_800B6460;
extern s32 D_801224AC_func_800B6460;
extern s32 D_801224B0_func_800B6460;
extern s32 D_801224B8_func_800B6460;
extern s32 D_801224BC_func_800B6460;
extern s32 D_8013FA0C_func_800B6460;
void func_800B405C_func_800B6460(s32, s32, s32);
void func_800B3F88_func_800B6460(s32, s32, s32);
void func_800B6460(void) {
    s32 a1;
    s32 a3;
    s32 sp1C;
    s32 sp20;
    if (D_8013FA0C_func_800B6460 == 0) {
        sp1C = 4;
        func_800B405C_func_800B6460(4, 1, 5);
        func_800B405C_func_800B6460(4, 0xE, 5);
        if (D_801224B8_func_800B6460 != 0) {
            func_800B3F88_func_800B6460(4, 1, D_801224B8_func_800B6460 + 0x21);
        }
        if (D_801224BC_func_800B6460 != 0) {
            func_800B3F88_func_800B6460(4, 0xF, D_801224BC_func_800B6460 + 0x21);
        }
    } else {
        sp1C = 3;
        func_800B405C_func_800B6460(3, 1, 4);
        func_800B405C_func_800B6460(3, 0xF, 4);
        func_800B405C_func_800B6460(4, 1, 4);
        func_800B405C_func_800B6460(4, 0xF, 4);
        func_800B405C_func_800B6460(5, 1, 4);
        func_800B405C_func_800B6460(5, 0xF, 4);
        if (D_801224B8_func_800B6460 != 0) {
            func_800B3F88_func_800B6460(5, 1, D_801224B8_func_800B6460 + 0x21);
        }
        if (D_801224BC_func_800B6460 != 0) {
            func_800B3F88_func_800B6460(5, 0xF, D_801224BC_func_800B6460 + 0x21);
        }
    }
    a3 = 0;
    if (D_80122488_func_800B6460 & 2) {
        if (D_801224AC_func_800B6460 != 0) {
            a3 = 0x17;
            if (D_801224AC_func_800B6460 != 1) goto ac_else;
            a1 = 1;
            goto ac_done;
        ac_else:
            a1 = 0xE;
        ac_done: ;
        }
        if (D_801224B0_func_800B6460 != 0) {
            a3 = 0x18;
            if (D_801224B0_func_800B6460 == 1) {
                a1 = 1;
            } else {
                a1 = 0xE;
            }
        }
        if (a3 != 0) {
            if (D_8013FA0C_func_800B6460 == 0) {
                func_800B3F88_func_800B6460(sp1C, a1, a3);
            } else {
                if (a3 == 0x17) {
                    a3 = 0x1E;
                } else {
                    a3 = 0x20;
                }
                if (a1 == 1) {
                    a1 = 1;
                } else {
                    a1 = 0xF;
                }
                sp20 = a3;
                func_800B3F88_func_800B6460(sp1C, a1, a3);
                func_800B3F88_func_800B6460(sp1C + 1, a1, sp20 + 1);
            }
        }
    }
}

       
typedef struct { s16 a; s16 b; s16 c; s16 d; } Src_func_800B6688;
typedef struct { s16 f0; s16 f2; s16 f4; s16 f6; s16 f8; s16 fA; s8 fC; s8 fD; s8 fE; u8 fF; } Dst_func_800B6688;
extern Src_func_800B6688 D_8012AB10_func_800B6688[]; extern Dst_func_800B6688 D_80209070_func_800B6688[];
extern s32 D_8016B514_func_800B6688; extern s32 D_8013FA0C_func_800B6688; extern s32 D_80209060_func_800B6688; extern s32 D_80209064_func_800B6688; extern s32 D_8020AD40_func_800B6688;
void func_800B6688(void) {
 s32 i; Dst_func_800B6688 *p; Src_func_800B6688 *q;
 for (i = 0; i < 10; i++) { D_80209070_func_800B6688[i].f0 = 0; D_80209070_func_800B6688[i].fF = 0xF0; }
 if (D_8016B514_func_800B6688 != 0) {
  if (D_8013FA0C_func_800B6688 == 0) {
   D_80209060_func_800B6688 = 0x6E;
   q = &D_8012AB10_func_800B6688[0];
for (i = 0; i < 4; i++) {
 D_80209070_func_800B6688[i].f0 = 1; D_80209070_func_800B6688[i].f6 = 0x18; D_80209070_func_800B6688[i].f8 = 0; D_80209070_func_800B6688[i].fA = 0xE;
 D_80209070_func_800B6688[i].f4 = q[i].a ; D_80209070_func_800B6688[i].fC = q[i].b ; D_80209070_func_800B6688[i].fD = q[i].c ; D_80209070_func_800B6688[i].fE = q[i].d;
}
   D_80209064_func_800B6688 = 0x32;
   if (D_8020AD40_func_800B6688 == 0) { q = &D_8012AB10_func_800B6688[8];
for (i = 8; i < 10; i++) {
 D_80209070_func_800B6688[i].f0 = 1; D_80209070_func_800B6688[i].f6 = 0x27; D_80209070_func_800B6688[i].f8 = 0; D_80209070_func_800B6688[i].fA = 8;
 D_80209070_func_800B6688[i].f4 = q[i - 8].a ; D_80209070_func_800B6688[i].fC = q[i - 8].b ; D_80209070_func_800B6688[i].fD = q[i - 8].c ; D_80209070_func_800B6688[i].fE = q[i - 8].d;
} }
  } else {
   D_80209060_func_800B6688 = 0x6E;
   q = &D_8012AB10_func_800B6688[4];
for (i = 0; i < 4; i++) {
 D_80209070_func_800B6688[i].f0 = 1; D_80209070_func_800B6688[i].f6 = 0x16; D_80209070_func_800B6688[i].f8 = 0; D_80209070_func_800B6688[i].fA = 0xE;
 D_80209070_func_800B6688[i].f4 = q[i].a ; D_80209070_func_800B6688[i].fC = q[i].b ; D_80209070_func_800B6688[i].fD = q[i].c ; D_80209070_func_800B6688[i].fE = q[i].d;
}
   D_80209064_func_800B6688 = 0x3E;
   q = &D_8012AB10_func_800B6688[10];
for (i = 8; i < 10; i++) {
 D_80209070_func_800B6688[i].f0 = 1; D_80209070_func_800B6688[i].f6 = 0xDA; D_80209070_func_800B6688[i].f8 = 0; D_80209070_func_800B6688[i].fA = 7;
 D_80209070_func_800B6688[i].f4 = q[i - 8].a ; D_80209070_func_800B6688[i].fC = q[i - 8].b ; D_80209070_func_800B6688[i].fD = q[i - 8].c ; D_80209070_func_800B6688[i].fE = q[i - 8].d;
}
  }
 }
}

#pragma GLOBAL_ASM("asm/nonmatchings/f1F0D0/func_800B6898.s")

      
typedef struct { char pad0[0x1A4]; u8 f1A4; u8 f1A5; char pad1A6[0x600-0x1A6]; u8 f600; u8 f601; } S_func_800B6CDC;
typedef struct { char data[12]; } T12_func_800B6CDC;
typedef struct { u16 f0; char data[12]; } T14_func_800B6CDC;
extern S_func_800B6CDC D_8020B780_func_800B6CDC;
extern T12_func_800B6CDC D_8012AB80_func_800B6CDC[]; extern T12_func_800B6CDC D_8012ABEC_func_800B6CDC[]; extern T12_func_800B6CDC D_8012AC58_func_800B6CDC[];
extern T14_func_800B6CDC D_8012ACC4_func_800B6CDC[]; extern T12_func_800B6CDC D_8012AD44_func_800B6CDC[]; extern T12_func_800B6CDC D_8012ADB0_func_800B6CDC[];
extern u16 D_8012AE1C_func_800B6CDC[];
extern s32 D_80122488_func_800B6CDC; extern s32 D_8013FA0C_func_800B6CDC; extern char D_8016B500_func_800B6CDC;
extern s32 D_8016B514_func_800B6CDC; extern s32 D_8016B528_func_800B6CDC;
extern s32 D_8020C104_func_800B6CDC; extern s32 D_8020C274_func_800B6CDC; extern s32 D_8020FED8_func_800B6CDC;
extern s32 D_8020FF38_func_800B6CDC; extern s32 D_8020FF3C_func_800B6CDC;
void func_800ADB80_func_800B6CDC(); void func_800ADBC8_func_800B6CDC(); void func_800AE02C_func_800B6CDC();
void func_800B3CD0_func_800B6CDC(); void func_800B43D8_func_800B6CDC(); void func_80103450_func_800B6CDC();
void func_800B6CDC(void) {
    s32 a;
    s32 b;
    s32 idx;
    if (D_8013FA0C_func_800B6CDC == 0) {
        return;
    }
    if (D_8016B514_func_800B6CDC == 0) {
        return;
    }
    if (D_8020FED8_func_800B6CDC == 1 && D_8020C104_func_800B6CDC == 0) {
        return;
    }
    a = D_8020B780_func_800B6CDC.f1A4;
    b = D_8020B780_func_800B6CDC.f1A5;
    func_800B3CD0_func_800B6CDC(0xD, 6, 1, a, 4);
    if (a == b && (a == 2 || a == 4 || a == 6)) {
        func_800ADBC8_func_800B6CDC(&D_8016B500_func_800B6CDC, 1, 0xD, &D_8012ABEC_func_800B6CDC[b]);
    } else {
        func_800ADBC8_func_800B6CDC(&D_8016B500_func_800B6CDC, 1, 0xD, &D_8012AC58_func_800B6CDC[b]);
        if (a != 0) {
            func_800ADBC8_func_800B6CDC(&D_8016B500_func_800B6CDC, 1, 0xD, &D_8012AB80_func_800B6CDC[a]);
        }
    }
    a = D_8020B780_func_800B6CDC.f600;
    b = D_8020B780_func_800B6CDC.f601;
    func_800B3CD0_func_800B6CDC(0xD, 0xD, 1, a, 4);
    if (a == b && (a == 2 || a == 4 || a == 6)) {
        func_800ADBC8_func_800B6CDC(&D_8016B500_func_800B6CDC, 0xE, 0xD, &D_8012AD44_func_800B6CDC[b]);
    } else {
        func_800ADBC8_func_800B6CDC(&D_8016B500_func_800B6CDC, 0xE, 0xD, &D_8012ADB0_func_800B6CDC[b]);
        if (a != 0) {
            { s32 x = D_8012ACC4_func_800B6CDC[a].f0 + 0xE; func_800ADBC8_func_800B6CDC(&D_8016B500_func_800B6CDC, x, 0xD, &D_8012ACC4_func_800B6CDC[a].data); }
        }
    }
    func_80103450_func_800B6CDC(0, 0xF);
    func_800AE02C_func_800B6CDC();
    if (D_8016B528_func_800B6CDC != 0) {
        func_800B43D8_func_800B6CDC(0, 0xFF00);
        func_800B43D8_func_800B6CDC(1, 0xFF00);
    }
    func_80103450_func_800B6CDC(0, 5);
    idx = D_8012AE1C_func_800B6CDC[0] + 1;
    if (D_8020FF38_func_800B6CDC > 0 && D_8020FF38_func_800B6CDC < 5 && !(D_8020C274_func_800B6CDC & 1)) {
        func_800ADB80_func_800B6CDC(&D_8016B500_func_800B6CDC, 8, 3, D_8012AE1C_func_800B6CDC[idx]);
    }
    if (D_8020FF3C_func_800B6CDC > 0 && D_8020FF3C_func_800B6CDC < 5 && !(D_8020C274_func_800B6CDC & 2)) {
        func_800ADB80_func_800B6CDC(&D_8016B500_func_800B6CDC, 0xB, 3, D_8012AE1C_func_800B6CDC[idx]);
    }
    if (!(D_80122488_func_800B6CDC & 7)) {
        D_8012AE1C_func_800B6CDC[0] = (D_8012AE1C_func_800B6CDC[0] + 1) & 3;
    }
}

int func_800A70A0_func_800B7010();
extern char D_8020AEA8_func_800B7010[];
extern char D_8020AEC8_func_800B7010[];
extern char D_8020AEAA_func_800B7010[];
extern char D_8020AEB2_func_800B7010[];
extern char D_8020B18E_func_800B7010;
extern char D_8020B18F_func_800B7010;
extern char D_8020B48A_func_800B7010;
extern char D_8020B48B_func_800B7010;
extern int D_8020C2E4_func_800B7010;
struct S_func_800B7010 { char pad[0x15C]; int a; int b; int c; int d; int e; int f; };
extern struct S_func_800B7010 D_8020FE80_func_800B7010;
void func_800B7010(void) {
    char *p;

int s1; int s2; int s3; int s4; p = D_8020AEA8_func_800B7010; do { p++; p[0x5C1] = -1; p[0x2C5] = -1; } while ((unsigned int)p < (unsigned int)D_8020AEC8_func_800B7010); D_8020B18E_func_800B7010 = -1; D_8020B18F_func_800B7010 = -1; D_8020B48A_func_800B7010 = -1; p = D_8020AEAA_func_800B7010; D_8020B48B_func_800B7010 = -1; while (1) { p += 4; p[0x5DF] = -1; p[0x2E3] = -1; p[0x5E0] = -1; p[0x2E4] = -1; p[0x5E1] = -1; p[0x2E5] = -1; p[0x5DE] = -1; p[0x2E2] = -1; if (p == D_8020AEB2_func_800B7010) break; } D_8020C2E4_func_800B7010 = 0;
do { if (D_8020C2E4_func_800B7010 == 3) { D_8020C2E4_func_800B7010 = 1; } s1 = D_8020FE80_func_800B7010.a; s2 = D_8020FE80_func_800B7010.d; s3 = D_8020FE80_func_800B7010.b; s4 = D_8020FE80_func_800B7010.e; func_800A70A0_func_800B7010(); D_8020FE80_func_800B7010.a = s1; D_8020FE80_func_800B7010.d = s2; D_8020FE80_func_800B7010.b = s3; D_8020FE80_func_800B7010.e = s4; } while (D_8020C2E4_func_800B7010 != 0); }

#pragma GLOBAL_ASM("asm/nonmatchings/f1F0D0/func_800B713C.s")


extern int D_8020C080_func_800B7994;
extern char D_80208290_func_800B7994[];
extern char D_8012AE9C_func_800B7994[];
extern int D_8020C2DC_func_800B7994;
extern int D_8016B514_func_800B7994;
void func_800AEA3C_func_800B7994(char *, int, int, char *);
void func_800B6688_func_800B7994(void);
void func_800B6898_func_800B7994(int);
void func_800B7994(void) {
    if (D_8020C080_func_800B7994 == 1 || D_8020C080_func_800B7994 == 2) {
        func_800AEA3C_func_800B7994(D_80208290_func_800B7994, 4, 0x18, D_8012AE9C_func_800B7994);
    }
    D_8020C2DC_func_800B7994 = 0;
    D_8016B514_func_800B7994 = 1;
    func_800B6688_func_800B7994();
    func_800B6898_func_800B7994(0);
    func_800B6898_func_800B7994(1);
}

#pragma GLOBAL_ASM("asm/nonmatchings/f1F0D0/func_800B7A08.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f1F0D0/func_800B7B1C.s")

extern int D_80208290_func_800B7C40;
void func_800ADAC4_func_800B7C40();
void func_800B7C40(void) {
    func_800ADAC4_func_800B7C40(&D_80208290_func_800B7C40, 4, 0x16, 0x14, 2, 0xFFFF);
}

      

struct T_func_800B7C80 { char pad[0x168]; s32 f168; };
extern s32 D_8020C038_func_800B7C80;
extern struct T_func_800B7C80 D_8020BBDC_func_800B7C80;
extern struct T_func_800B7C80 D_8020B780_func_800B7C80;
extern u16 D_8012AF9C_func_800B7C80[];
extern u16 D_8012AEC4_func_800B7C80[];
extern char D_80208290_func_800B7C80[];
void func_800AEA3C_func_800B7C80();
void func_800B7C80(void) {
    s32 i;
    u16 *p;
    u16 *q;
    u16 buf[0x14];
    struct T_func_800B7C80 *t;
    if (D_8020C038_func_800B7C80 != 0) {
        t = &D_8020BBDC_func_800B7C80;
    } else {
        t = &D_8020B780_func_800B7C80;
    }
    i = 0;
    p = buf;
    do {
        i += 1;
        *p = 0xFFF9;
        p += 1;
    } while (i < 0x13);
    *p = 0xFFFC;
    q = D_8012AF9C_func_800B7C80;
    p = buf;
    i = 0;
    do {
        *p = *q;
        i += 1;
        q += 1;
        p += 1;
    } while (i < 0x13);
    for (i = 0; i < 0x13; i++) {
        buf[i] |= 0x8000;
    }
    func_800AEA3C_func_800B7C80(D_80208290_func_800B7C80, 0xC, 0xA, D_8012AEC4_func_800B7C80);
    if (t->f168 == 0) {
        func_800AEA3C_func_800B7C80(D_80208290_func_800B7C80, 0xC, 0x12, buf);
    }
}

/* Converted wave171 w6 pilot: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */

void func_800ADAC4_func_800B7DBC();
void func_800B7DBC(void) { func_800ADAC4_func_800B7DBC(&D_80208290, 10, 10, 0x16, 0xE, 0xFFFF); }


typedef struct { unsigned short x[3]; } Row_func_800B7DFC;
typedef struct { char pad[0x54]; int x54; } G_func_800B7DFC;
extern G_func_800B7DFC D_8020FE80_func_800B7DFC;
extern Row_func_800B7DFC D_8012B0C0_func_800B7DFC[];
extern Row_func_800B7DFC D_8012B04C_func_800B7DFC[];
extern int D_80208290_func_800B7DFC;
void func_800AEA3C_func_800B7DFC(int *, int, int, unsigned short *);
void func_800B7DFC(int arg0) {
    int i;
    unsigned short *p;
    unsigned short *src;
    unsigned short buf[16];
    if (D_8020FE80_func_800B7DFC.x54 != 0) {
        src = D_8012B0C0_func_800B7DFC[arg0].x;
    } else {
        src = D_8012B04C_func_800B7DFC[arg0].x;
    }
    for (i = 0, p = buf; i < 14; i++) {
        *p++ = 0xFFFA;
    }
    *p = 0xFFFC;
    for (i = 0, p = buf; i < 3; i++, p++, src++) {
        if (*src == 0) break;
        *p = *src;
    }
    if (D_8020FE80_func_800B7DFC.x54 != 0) {
        func_800AEA3C_func_800B7DFC(&D_80208290_func_800B7DFC, 10, 26, buf);
    } else {
        func_800AEA3C_func_800B7DFC(&D_80208290_func_800B7DFC, 10, 26, buf);
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/f1F0D0/func_800B7EE4.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f1F0D0/func_800B81E0.s")

      

extern s32 D_8020FED4_func_800B845C;
extern u16 *D_8012B9E8_func_800B845C[];
extern u16 *D_8012C0E0_func_800B845C[];
u16 func_800B845C(s32 a,s32 b){ u16 r; if(D_8020FED4_func_800B845C!=0){r=D_8012C0E0_func_800B845C[a][b];}else{r=D_8012B9E8_func_800B845C[a][b];} return r; }

extern unsigned short D_8012C2B8_func_800B84AC[];
extern int D_80208290_func_800B84AC;
void func_800AEA3C_func_800B84AC(int *, int, int, unsigned short *);
void func_800B84AC(int arg0, int arg1, int arg2) {
    int i;
    unsigned short *p;
    unsigned short *src;
    unsigned short buf[16];
    for (i = 0, p = buf; i <= 0; i++) {
        *p++ = 0xFFFA;
    }
    *p = 0xFFFC;
    for (i = 0, p = buf, src = &D_8012C2B8_func_800B84AC[arg2]; i < 1; i++, p++, src++) {
        if (*src == 0) {
            break;
        }
        *p = *src;
    }
    func_800AEA3C_func_800B84AC(&D_80208290_func_800B84AC, arg0, arg1, buf);
}

extern int D_80208290_func_800B8540[];
void func_800ADAC4_func_800B8540(int *, int, int, int, int, int);
void func_800B8540(void) {
    func_800ADAC4_func_800B8540(D_80208290_func_800B8540, 2, 10, 20, 2, 0xFFFF);
}

extern char D_80208290_func_800B8580;
void func_800ADAC4_func_800B8580();
void func_800B8580(void) {
    func_800ADAC4_func_800B8580(&D_80208290_func_800B8580, 0x10, 0x18, 0x14, 2, 0xFFFF);
}

extern int D_80208290_func_800B85C0;
void func_800ADAC4_func_800B85C0();
void func_800B85C0(void){ func_800ADAC4_func_800B85C0(&D_80208290_func_800B85C0,0xa,0x1a,0x1a,2,0xffff); }

extern char D_80208290_func_800B8600[];
void func_800ADAC4_func_800B8600();
void func_800B8600(void) {
    func_800ADAC4_func_800B8600(D_80208290_func_800B8600, 0, 0x18, 0x28, 4, 0xFFFF);
}

extern int D_80208290_func_800B8640;
void func_800ADAC4_func_800B8640();
void func_800B8640(void) {
    func_800ADAC4_func_800B8640(&D_80208290_func_800B8640, 0, 0xE, 0x28, 0xA, 0xFFFF);
}

extern int D_80208290_func_800B8680;
void func_800ADAC4_func_800B8680();
void func_800B8680(void) { func_800ADAC4_func_800B8680(&D_80208290_func_800B8680, 0, 0, 0x28, 0xE, 0xFFFF); }

extern int D_80208290_func_800B86C0[];
void func_800ADAC4_func_800B86C0(int *, int, int, int, int, int);
void func_800B86C0(void) {
    func_800ADAC4_func_800B86C0(D_80208290_func_800B86C0, 3, 8, 36, 2, 0xFFFF);
}
