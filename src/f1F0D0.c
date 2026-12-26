#include "common.h"

extern int D_8020C03C;
extern int D_80122488;
void func_80096450_func_800B44D0();
void func_800AE02C_func_800B44D0();
void func_800AADA8_func_800B44D0();
void func_800B44D0(void) {
    func_80096450_func_800B44D0();
    func_800AE02C_func_800B44D0();
    if (D_8020C03C & 0x80) {
        if (D_80122488 & 1) {
            func_800AADA8_func_800B44D0();
        }
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/f1F0D0/func_800B4528.s")

extern int D_8020C104;
extern int D_8020C2E4;
extern int D_8020FED8;
void func_800B4810_func_800B4750(void);
void func_800B4ADC_func_800B4750(void);
void func_800B4FB8_func_800B4750(int);
void func_800B51B4_func_800B4750(int);
void func_800B6460_func_800B4750(void);
void func_800B6898_func_800B4750(int);
void func_800B8A2C_func_800B4750(void);
void func_800B4750(void) {
    if (D_8020FED8 == 1 && D_8020C104 == 0) {
        if (D_8020C2E4 != 0) {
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
    if (D_8020C104 == 0) {
        func_800B51B4_func_800B4750(0);
        func_800B51B4_func_800B4750(1);
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/f1F0D0/func_800B4810.s")

extern int func_800F8840(void);
extern void func_800B3CD0_func_800B4ADC(int, int, int, int, int);
extern void func_800B6CDC_func_800B4ADC(void);
extern int D_8020FF74;
extern int D_8020FED8_func_800B4ADC;
extern int D_8020C104_func_800B4ADC;
extern int D_8020C05C;
extern int D_8012A950[];
extern int D_8016B514;
void func_800B4ADC(void) {
    int v;
    int a;
    if (func_800F8840() != 0) {
        v = 0;
    } else {
        v = D_8020FF74;
    }
    if ((D_8020FED8_func_800B4ADC == 1) && (D_8020C104_func_800B4ADC == 0)) {
        v = 0;
    }
    if (v != 0) {
        a = D_8012A950[v] - D_8020C05C / 60;
        if (a < 0) {
            a = 0;
        }
        func_800B3CD0_func_800B4ADC(1, 9, 2, a, 3);
    } else {
        func_800B3CD0_func_800B4ADC(1, 9, 2, -1, 3);
    }
    if (D_8016B514 != 0) {
        func_800B6CDC_func_800B4ADC();
    }
}


extern int D_8013FA0C;
extern u8 D_8020B7BC;
extern u8 D_8020BC18;
void func_800B3F88_func_800B4BBC(int, int, int);
int func_800B4048(u8);
void func_800B4BBC(void) {
    int y;
    int a2;
    int a3;
    if (D_8013FA0C == 0) a3 = 3; else a3 = 2;
    a2 = D_8020B7BC;
    if (a2 == 20) a2 = 8;
    if (a2 < 20) func_800B3F88_func_800B4BBC(a3, 1, a2);
    a2 = D_8020BC18;
    if (a2 == 20) a2 = 8;
    if (a2 < 20) {
        y = func_800B4048(D_8020BC18);
        func_800B3F88_func_800B4BBC(a3, 19 - y, a2);
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/f1F0D0/func_800B4C64.s")










void func_800B3CD0_func_800B4F0C();
void func_800B3F88_func_800B4F0C();
extern s32 D_8013FA0C_func_800B4F0C;
extern s32 D_8020C104_func_800B4F0C;
extern s32 D_8020FED8_func_800B4F0C;
extern s32 D_8020FFF8;
void func_800B4F0C(void) {
    if (D_8020C104_func_800B4F0C == 0 && D_8020FED8_func_800B4F0C == 2) {
        if (D_8013FA0C_func_800B4F0C == 0) {
            func_800B3F88_func_800B4F0C(0xD, 1, 0x19);
            func_800B3CD0_func_800B4F0C(0xD, 4, 2, D_8020FFF8, 2);
        } else {
            func_800B3F88_func_800B4F0C(0xD, 8, 0x1B);
            func_800B3CD0_func_800B4F0C(0xD, 0xB, 1, D_8020FFF8, 2);
        }
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/f1F0D0/func_800B4FB8.s")

void func_800B51B4(int arg0) {
}

#pragma GLOBAL_ASM("asm/nonmatchings/f1F0D0/func_800B51BC.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f1F0D0/func_800B5A34.s")

      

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
extern S_func_800B5F5C D_8016B518; extern S_func_800B5F5C *D_80209298; extern s32 D_8013F96C;
void func_800B5F5C(void) {
    s32 x;
    func_800C0720_func_800B5F5C(2);
    D_8016B518 = *D_80209298;
    func_800C0720_func_800B5F5C(0);
    x = func_800C08AC_func_800B5F5C();
    do { func_800B44D0_func_800B5F5C(1); } while (func_800C0BB8(x) != 0);
    func_800B44D0_func_800B5F5C(1);
    func_800C07EC_func_800B5F5C(0);
    D_8013F96C = 1;
}


extern void func_800C0720_func_800B6000();
extern s32 func_800C08AC_func_800B6000();
extern s32 func_800C131C();
extern void func_800B44D0_func_800B6000();
extern void func_800C07EC_func_800B6000();
void func_800B6000(void) {
    s32 v;
    func_800C0720_func_800B6000(1);
    v = func_800C08AC_func_800B6000();
    while (func_800C131C(v) != 0) {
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
extern S_func_800B60D8 D_8012AAE4;
extern int D_80208290;
void func_800AEA3C_func_800B60D8(int *, int, int, S_func_800B60D8 *);
void func_800B60D8(int a) {
    int q;
    D_8012AAE4.unk26 = 0xFFF9;
    D_8012AAE4.unk28 = 0xB3;
    if (a < 0x3E7) {
        q = a / 10;
        D_8012AAE4.unk26 = 0xFFFA;
        if (q != 0) {
            D_8012AAE4.unk26 = q + 0xA9;
        }
        D_8012AAE4.unk28 = a % 10 + 0xA9;
    }
    func_800AEA3C_func_800B60D8(&D_80208290, 0xA, 0x18, &D_8012AAE4);
}

#pragma GLOBAL_ASM("asm/nonmatchings/f1F0D0/func_800B61A4.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f1F0D0/func_800B6460.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f1F0D0/func_800B6688.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f1F0D0/func_800B6898.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f1F0D0/func_800B6CDC.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f1F0D0/func_800B7010.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f1F0D0/func_800B713C.s")


extern int D_8020C080;
extern char D_80208290_func_800B7994[];
extern char D_8012AE9C[];
extern int D_8020C2DC;
extern int D_8016B514_func_800B7994;
void func_800AEA3C_func_800B7994(char *, int, int, char *);
void func_800B6688_func_800B7994(void);
void func_800B6898_func_800B7994(int);
void func_800B7994(void) {
    if (D_8020C080 == 1 || D_8020C080 == 2) {
        func_800AEA3C_func_800B7994(D_80208290_func_800B7994, 4, 0x18, D_8012AE9C);
    }
    D_8020C2DC = 0;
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
extern s32 D_8020C038;
extern struct T_func_800B7C80 D_8020BBDC;
extern struct T_func_800B7C80 D_8020B780;
extern u16 D_8012AF9C[];
extern u16 D_8012AEC4[];
extern char D_80208290_func_800B7C80[];
void func_800AEA3C_func_800B7C80();
void func_800B7C80(void) {
    s32 i;
    u16 *p;
    u16 *q;
    u16 buf[0x14];
    struct T_func_800B7C80 *t;
    if (D_8020C038 != 0) {
        t = &D_8020BBDC;
    } else {
        t = &D_8020B780;
    }
    i = 0;
    p = buf;
    do {
        i += 1;
        *p = 0xFFF9;
        p += 1;
    } while (i < 0x13);
    *p = 0xFFFC;
    q = D_8012AF9C;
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
    func_800AEA3C_func_800B7C80(D_80208290_func_800B7C80, 0xC, 0xA, D_8012AEC4);
    if (t->f168 == 0) {
        func_800AEA3C_func_800B7C80(D_80208290_func_800B7C80, 0xC, 0x12, buf);
    }
}

extern int D_80208290_func_800B7DBC;
void func_800ADAC4_func_800B7DBC();
void func_800B7DBC(void) { func_800ADAC4_func_800B7DBC(&D_80208290_func_800B7DBC, 10, 10, 0x16, 0xE, 0xFFFF); }


typedef struct { unsigned short x[3]; } Row_func_800B7DFC;
typedef struct { char pad[0x54]; int x54; } G_func_800B7DFC;
extern G_func_800B7DFC D_8020FE80;
extern Row_func_800B7DFC D_8012B0C0[];
extern Row_func_800B7DFC D_8012B04C[];
extern int D_80208290_func_800B7DFC;
void func_800AEA3C_func_800B7DFC(int *, int, int, unsigned short *);
void func_800B7DFC(int arg0) {
    int i;
    unsigned short *p;
    unsigned short *src;
    unsigned short buf[16];
    if (D_8020FE80.x54 != 0) {
        src = D_8012B0C0[arg0].x;
    } else {
        src = D_8012B04C[arg0].x;
    }
    for (i = 0, p = buf; i < 14; i++) {
        *p++ = 0xFFFA;
    }
    *p = 0xFFFC;
    for (i = 0, p = buf; i < 3; i++, p++, src++) {
        if (*src == 0) break;
        *p = *src;
    }
    if (D_8020FE80.x54 != 0) {
        func_800AEA3C_func_800B7DFC(&D_80208290_func_800B7DFC, 10, 26, buf);
    } else {
        func_800AEA3C_func_800B7DFC(&D_80208290_func_800B7DFC, 10, 26, buf);
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/f1F0D0/func_800B7EE4.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f1F0D0/func_800B81E0.s")

      

extern s32 D_8020FED4;
extern u16 *D_8012B9E8[];
extern u16 *D_8012C0E0[];
u16 func_800B845C(s32 a,s32 b){ u16 r; if(D_8020FED4!=0){r=D_8012C0E0[a][b];}else{r=D_8012B9E8[a][b];} return r; }

extern unsigned short D_8012C2B8[];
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
    for (i = 0, p = buf, src = &D_8012C2B8[arg2]; i < 1; i++, p++, src++) {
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

#pragma GLOBAL_ASM("asm/nonmatchings/f1F0D0/func_800B8700.s")

extern char D_80208290_func_800B8864;
void func_800ADAC4_func_800B8864();
void func_800B8864(void) {
    func_800ADAC4_func_800B8864(&D_80208290_func_800B8864, 8, 8, 0x22, 2, 0xFFFF);
}

extern int D_8020C080_func_800B88A4;
extern int D_8020C2DC_func_800B88A4;
extern int D_80208290_func_800B88A4;
extern int D_8012AE5C;
extern int D_8012AE7C;
extern int D_8012C304;
extern int D_8012C30C;
extern int D_8012C2D4;
void func_800AEA3C_func_800B88A4(int *, int, int, int *);
void func_800B88A4(void) {
    if (D_8020C080_func_800B88A4 == 1) {
        func_800AEA3C_func_800B88A4(&D_80208290_func_800B88A4, 10, 2, &D_8012AE5C);
    }
    if (D_8020C080_func_800B88A4 == 2) {
        func_800AEA3C_func_800B88A4(&D_80208290_func_800B88A4, 10, 2, &D_8012AE7C);
    }
    if (D_8020C2DC_func_800B88A4 != 3) {
        if (D_8020C2DC_func_800B88A4 == 1) {
            func_800AEA3C_func_800B88A4(&D_80208290_func_800B88A4, 2, 2, &D_8012C304);
        }
        if (D_8020C2DC_func_800B88A4 == 2) {
            func_800AEA3C_func_800B88A4(&D_80208290_func_800B88A4, 2, 2, &D_8012C30C);
        }
        func_800AEA3C_func_800B88A4(&D_80208290_func_800B88A4, 4, 4, &D_8012C2D4);
    }
}










extern char D_80208290_func_800B8990;
void func_800ADAC4_func_800B8990();
void func_800B7A08_func_800B8990();
void func_800B8990(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 n;
    func_800ADAC4_func_800B8990(&D_80208290_func_800B8990, arg1, arg0, arg2, 2, 0xFFFF);
    if (arg3 < 0) {
        arg3 = 0;
    }
    if (arg3 < 10) {
        n = 1;
    } else if (arg3 < 100) {
        n = 2;
    } else {
        n = 3;
    }
    func_800B7A08_func_800B8990(arg0, arg1 + arg2 - n, n, arg3);
}

extern int D_8020C090; extern int D_8020C088; extern int D_8020C084; extern int D_8020C08C;
extern char D_80208290_func_800B8A2C[]; extern char D_8012C36C[]; extern char D_8012C378[]; extern char D_8012C384[]; extern char D_8012C390[];
void func_800B8990_func_800B8A2C(); void func_800AEA3C_func_800B8A2C();
void func_800B8A2C(void) {
    if (D_8020C090 < D_8020C088) D_8020C090 = D_8020C088;
    func_800B8990_func_800B8A2C(2, 0x13, 2, 0x42 - D_8020C084);
    func_800B8990_func_800B8A2C(2, 0x21, 3, D_8020C090);
    func_800B8990_func_800B8A2C(4, 0x21, 3, D_8020C088);
    switch (D_8020C08C) {
    case 0: func_800AEA3C_func_800B8A2C(D_80208290_func_800B8A2C, 6, 6, D_8012C36C); break;
    case 1: func_800AEA3C_func_800B8A2C(D_80208290_func_800B8A2C, 6, 6, D_8012C378); break;
    case 2: func_800AEA3C_func_800B8A2C(D_80208290_func_800B8A2C, 6, 6, D_8012C384); break;
    case 3: func_800AEA3C_func_800B8A2C(D_80208290_func_800B8A2C, 6, 6, D_8012C390); break;
    }
}

extern int D_80208290_func_800B8B6C;
extern int D_8012C314;
void func_800AEA3C_func_800B8B6C();
void func_800B8A2C_func_800B8B6C();
void func_800B8B6C(void) {
    func_800AEA3C_func_800B8B6C(&D_80208290_func_800B8B6C, 4, 2, &D_8012C314);
    func_800B8A2C_func_800B8B6C();
}

typedef struct { char pad[0xA]; short unkA; } S_func_800B8BA8;
extern S_func_800B8BA8 D_802082A8;
extern void func_800B44D0_func_800B8BA8(int);
extern void func_800AC384_func_800B8BA8(int);
void func_800B8BA8(void) {
    func_800B44D0_func_800B8BA8(0);
    D_802082A8.unkA += 0x10;
    func_800AC384_func_800B8BA8(0x1F);
}


struct S_func_800B8BE4 { char pad[0xA]; s16 unkA; };
extern struct S_func_800B8BE4 D_802082A8_func_800B8BE4;
void func_800B44D0_func_800B8BE4(int);
void func_800AC384_func_800B8BE4(int);
void func_800B8BE4(void) {
    func_800B44D0_func_800B8BE4(0);
    D_802082A8_func_800B8BE4.unkA = D_802082A8_func_800B8BE4.unkA - 0x10;
    func_800AC384_func_800B8BE4(0x1F);
}


struct Base_func_800B8C20 { char pad[0x15C]; u16 **unk15C; };
extern struct Base_func_800B8C20 D_8020B610;
extern struct Base_func_800B8C20 D_8020B4A0;
extern int D_8020C038_func_800B8C20;
extern char D_80208290_func_800B8C20;
extern char D_802082A8_func_800B8C20;
void func_800AEA3C_func_800B8C20(char *, int, int, u16 *);
int func_800B8C20(arg0, arg1, arg2)
    u16 arg0;
    int arg1;
    int arg2;
{
    struct Base_func_800B8C20 *base;
    u16 *src;
    u16 *p;
    int i;
    u16 buf[29];
    if (D_8020C038_func_800B8C20 != 0) {
        base = &D_8020B610;
    } else {
        base = &D_8020B4A0;
    }
    p = buf;
    for (i = 0; i < 28; i++) {
        *p++ = 0xFFF9;
    }
    *p = 0xFFFC;
    src = base->unk15C[arg0];
    p = buf;
    i = 0;
    do {
        u16 x;
        x = *src;
        i++;
        src++;
        p++;
        if (x == 0) {
            break;
        }
        p[-1] = x;
    } while (i != 26);
    if (arg2 != 0) {
        func_800AEA3C_func_800B8C20(&D_80208290_func_800B8C20, 6, arg1, buf);
    } else {
        func_800AEA3C_func_800B8C20(&D_802082A8_func_800B8C20, 6, arg1, buf);
    }
    return 0;
}

extern int D_802082A8_func_800B8D08;
void func_800ADAC4_func_800B8D08(int *, int, int, int, int, int);
void func_800B8D08(arg0, arg1)
int arg0;
int arg1;
{
    func_800ADAC4_func_800B8D08(&D_802082A8_func_800B8D08, 0, arg0, 0x28, 2, 0xFFFF);
    arg0 += 2;
    if (arg1 == 0) {
        if (arg0 == 0x1E) {
            arg0 = 0;
        }
        func_800ADAC4_func_800B8D08(&D_802082A8_func_800B8D08, 0, arg0, 0x28, 2, 0xFFFF);
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/f1F0D0/func_800B8D90.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f1F0D0/func_800B8F38.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f1F0D0/func_800B95F0.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f1F0D0/func_800B98A0.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f1F0D0/func_800B9998.s")

struct S_func_800B9C8C_func_800B9C8C { char pad[0x190]; int unk190; };
struct L_func_800B9C8C_func_800B9C8C { char pad[5]; unsigned char unk5; unsigned char unk6; char pad2[0x11]; };
void func_800CB6A0_func_800B9C8C(int, struct L_func_800B9C8C_func_800B9C8C *);
int func_800B9998(int);
void func_800B9C8C(struct S_func_800B9C8C_func_800B9C8C *arg0, unsigned char arg1, int arg2) {
    struct L_func_800B9C8C_func_800B9C8C sp;
    int i;
    for (i = 0; i != 0xC8; i++) {
        func_800CB6A0_func_800B9C8C(i, &sp);
        if (sp.unk5 == arg1 && arg2 == sp.unk6 && func_800B9998(i) != 0xFF) {
            ((char *)arg0)[arg0->unk190 * 2] = i;
            arg0->unk190 += 1;
        }
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/f1F0D0/func_800B9D54.s")

extern int D_80209234;
extern int D_802091C8;
extern int D_80209238[];
void func_800B9D90(void) {
    if (D_80209234 & 1) {
        D_80209238[D_802091C8] |= 1;
    }
    if (D_80209234 & 2) {
        D_80209238[D_802091C8] |= 2;
    }
    if (D_80209234 & 4) {
        D_80209238[D_802091C8] |= 4;
    }
    if (D_80209234 & 8) {
        D_80209238[D_802091C8] |= 8;
    }
    if (D_80209234 & 0x10) {
        D_80209238[D_802091C8] |= 0x10;
    }
    if (D_80209234 & 0x20) {
        D_80209238[D_802091C8] |= 0x20;
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/f1F0D0/func_800B9E84.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f1F0D0/func_800BA004.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f1F0D0/func_800BA130.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f1F0D0/func_800BAEC4.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f1F0D0/func_800BB008.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f1F0D0/func_800BB234.s")

int func_80098B28(void);
int func_800BB5EC(int a0) {
    int x = func_80098B28();
    int y = func_80098B28();
    x = (x + y) >> 8;
    if (a0 == 0) return 0;
    return x % a0;
}

void func_800BB65C(int n, unsigned char *a) {
    int i;
    int j;
    int min;
    unsigned char m;
    for (i = 0; i < n - 1; i++) {
        m = a[i];
        min = i;
        for (j = i + 1; j < n; j++) {
            if (a[j] < m) {
                m = a[j];
                min = j;
            }
        }
        a[min] = a[i];
        a[i] = m;
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/f1F0D0/func_800BB768.s")

extern unsigned char D_80209268[];
extern int D_80209278;
extern unsigned char D_8012C3AC[];
extern unsigned char D_8012C3B8[];
int func_800BAEC4(int);
void func_800BB8D8(void) {
    int i;
    for (i = 0; i < 0x10; i++) {
        D_80209268[i] = 0xFF;
    }
    if (func_800BAEC4(0x6E) == 0) {
        for (i = 0; i < 12; i++) {
            D_80209268[i] = D_8012C3AC[i];
        }
        D_80209278 = 8;
    } else {
        for (i = 0; i < 12; i++) {
            D_80209268[i] = D_8012C3B8[i];
        }
        D_80209278 = 9;
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/f1F0D0/func_800BB9C4.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f1F0D0/func_800BBB78.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f1F0D0/func_800BBFD8.s")

void func_800BB9C4_func_800BC174();
void func_800BBB78_func_800BC174();
void func_800BBFD8_func_800BC174();
extern int D_8020918C;
extern int D_8020C294;
extern int D_8020C298;
extern unsigned char D_80209280[];
void func_800BC174(void) {
    int i;
    D_8020C294 = 0;
    D_8020C298 = 0;
    for (i = 0; i < 16; i++) {
        D_80209280[i] = 9;
    }
    switch (D_8020918C) {
    case 0:
        func_800BB9C4_func_800BC174();
        break;
    case 1:
        func_800BBB78_func_800BC174();
        break;
    case 2:
        func_800BBFD8_func_800BC174();
        break;
    }
}



typedef struct { u8 unk0; u8 unk1; u8 unk2; } S_func_800BC21C;
extern u8 D_80209280_func_800BC21C[];
extern s32 *D_80209204;
extern s32 *D_80209208;
extern s32 *D_8020920C;
extern s32 D_8020C038_func_800BC21C;
extern s32 D_8020C294_func_800BC21C;
void func_800BC21C(s32 arg0, S_func_800BC21C *arg1) {
    arg1->unk0 = D_80209280_func_800BC21C[arg0] & 0x1F;
    if (D_80209280_func_800BC21C[arg0] & 0x80) {
        arg1->unk2 = 5;
    } else {
        arg1->unk2 = 0;
    }
    if (D_80209280_func_800BC21C[arg0] & 0x20) {
        arg1->unk2 = 7;
    } else {
        arg1->unk2 = arg1->unk2;
    }
    arg1->unk1 = 0;
    if (arg1->unk0 == *D_80209204) {
        arg1->unk1 = *D_80209208 ^ 1;
        if (arg1->unk2 == *D_8020920C) {
            if (arg1->unk2 == 5) {
                arg1->unk2 = 6;
            } else if (arg1->unk2 == 6) {
                arg1->unk2 = 5;
            } else if (arg1->unk2 == 7) {
                arg1->unk2 = 8;
            }
        }
    }
    if (arg1->unk0 == 0x11 && (D_80209280_func_800BC21C[arg0] & 0x40)) {
        D_8020C294_func_800BC21C = D_8020C038_func_800BC21C == 0 ? 2 : 1;
    }
}

extern unsigned char D_802091EC;
extern int D_8012C498[];
extern int D_8012C46C[];
extern char D_80208290_func_800BC344;
void func_800AB910_func_800BC344(int arg0);
void func_80096450_func_800BC344(int arg0);
void func_800AB9B4_func_800BC344(void);
void func_800C2270_func_800BC344(char *arg0, int arg1, int arg2, int arg3, int arg4);
void func_800BC344(void) {
    func_800AB910_func_800BC344(D_8012C498[D_802091EC]);
    func_80096450_func_800BC344(1);
    func_800AB9B4_func_800BC344();
    {
        int v;
        v = D_8012C46C[D_802091EC];
        func_800C2270_func_800BC344(&D_80208290_func_800BC344, 4, 0x14, v + 0xC000, 0xC);
    }
}

extern char D_80208290_func_800BC3C4[];
void func_800C2300_func_800BC3C4();
void func_800BC3C4(void) {
    func_800C2300_func_800BC3C4(D_80208290_func_800BC3C4, 4, 0x14, 2, 0xC, 0);
}

int func_800BB768();
int func_800AB910_func_800BC400();
int func_80096450_func_800BC400();
int func_800AB9B4_func_800BC400();
int func_800C2270_func_800BC400();
struct S_func_800BC400 { int a; int b; int c; };
extern struct S_func_800BC400 D_8012C3C4[];
extern int D_8012C4F0[];
extern int D_8012C4C4[];
extern char D_80208290_func_800BC400;
void func_800BC400(void) {
    int dummy;
    int x;
    int y;
    x = func_800BB768();
    func_800AB910_func_800BC400(D_8012C4F0[D_8012C3C4[x].a]);
    func_80096450_func_800BC400(1);
    func_800AB9B4_func_800BC400();
    y = D_8012C4C4[D_8012C3C4[x].a];
    func_800C2270_func_800BC400(&D_80208290_func_800BC400, 4, 0x14, y + 0xC000, 0xC);
}

extern int D_80208290_func_800BC4B0;
void func_800C2300_func_800BC4B0();
void func_800BC4B0(void) {
    func_800C2300_func_800BC4B0(&D_80208290_func_800BC4B0, 4, 0x14, 2, 0xC, 0);
}

extern char D_80208290_func_800BC4EC;
void func_800AB910_func_800BC4EC(int arg0);
void func_80096450_func_800BC4EC(int arg0);
void func_800AB9B4_func_800BC4EC(void);
void func_800C2270_func_800BC4EC(char *arg0, int arg1, int arg2, int arg3, int arg4);
void func_800BC4EC(void) {
    func_800AB910_func_800BC4EC(0x11);
    func_80096450_func_800BC4EC(1);
    func_800AB9B4_func_800BC4EC();
    func_800C2270_func_800BC4EC(&D_80208290_func_800BC4EC, 4, 0x14, 0xC013, 0xC);
}

extern int D_80208290_func_800BC53C;
void func_800C2300_func_800BC53C();
void func_800BC53C(void) { func_800C2300_func_800BC53C(&D_80208290_func_800BC53C, 4, 0x14, 2, 0xC, 0); }


extern int *D_80209204_func_800BC578;
extern int D_8012C574[];
extern int D_8020C294_func_800BC578;
extern int D_8012C51C[][11];
extern char D_80208290_func_800BC578[];
void func_800AB910_func_800BC578();
void func_80096450_func_800BC578();
void func_800AB9B4_func_800BC578();
void func_800C2270_func_800BC578();
void func_800BC578(void) {
    int v;
    int x;
    func_800AB910_func_800BC578(D_8012C574[*D_80209204_func_800BC578]);
    func_80096450_func_800BC578(1);
    func_800AB9B4_func_800BC578();
    if (D_8020C294_func_800BC578 == 0) {
        v = 0;
    } else {
        v = 1;
    }
    x = D_8012C51C[v][*D_80209204_func_800BC578];
    func_800C2270_func_800BC578(D_80208290_func_800BC578, 4, 0x14, x + 0xC000, 1);
}

extern int D_80208290_func_800BC630[];
void func_800C2300_func_800BC630(int *, int, int, int, int, int);
void func_800BC630(void) {
    func_800C2300_func_800BC630(D_80208290_func_800BC630, 4, 0x14, 2, 1, 0);
}

int func_800AB910_func_800BC66C(int);
void func_80096450_func_800BC66C(int);
void func_800AB9B4_func_800BC66C(void);
void func_800C2270_func_800BC66C(void *, int, int, int, int);
extern int D_8012C968[];
extern int D_8012C5A0[][11];
extern int D_80208290_func_800BC66C;
extern int *D_80209218;
extern int *D_80209210;
extern int *D_80209204_func_800BC66C;
extern int D_8020922C;
void func_800BC66C(void) {
    int v;
    int temp;
    func_800AB910_func_800BC66C(D_8012C968[*D_80209218]);
    func_80096450_func_800BC66C(1);
    func_800AB9B4_func_800BC66C();
    if (*D_80209218 == 0) {
        v = 0;
    } else {
        v = 11;
    }
    v += *D_80209210 - 9;
    temp = D_8012C5A0[v][*D_80209204_func_800BC66C];
    func_800C2270_func_800BC66C(&D_80208290_func_800BC66C, 4, 0x14, temp + 0xC000, 1);
    D_8020922C = 0;
}

extern char D_80208290_func_800BC740;
void func_800C2300_func_800BC740();
void func_800BC740(void) {
    func_800C2300_func_800BC740(&D_80208290_func_800BC740, 4, 0x14, 2, 1, 0);
}


extern int *D_80209218_func_800BC77C;
extern int *D_80209210_func_800BC77C;
extern int *D_80209204_func_800BC77C;
extern int D_8012CB78[];
extern int D_8012C994[][11];
extern char D_80208290_func_800BC77C;
extern int D_8020922C_func_800BC77C;
void func_800AB910_func_800BC77C(); void func_80096450_func_800BC77C(); void func_800AB9B4_func_800BC77C(); void func_800C2270_func_800BC77C();
void func_800BC77C(void) {
    int x;
    int v;
    func_800AB910_func_800BC77C(D_8012CB78[*D_80209218_func_800BC77C]);
    func_80096450_func_800BC77C(1);
    func_800AB9B4_func_800BC77C();
    x = *D_80209210_func_800BC77C - 9;
    v = D_8012C994[x][*D_80209204_func_800BC77C];
    func_800C2270_func_800BC77C(&D_80208290_func_800BC77C, 4, 0x14, v + 0xC000, 1);
    D_8020922C_func_800BC77C = 0;
}

extern int D_80208290_func_800BC830;
void func_800C2300_func_800BC830();
void func_800BC830(void){ func_800C2300_func_800BC830(&D_80208290_func_800BC830,4,0x14,2,1,0); }

extern int D_8020C038_func_800BC86C;
void func_8009B2A4_func_800BC86C();
void func_800BC86C(void) {
    if (D_8020C038_func_800BC86C == 0) {
        func_8009B2A4_func_800BC86C(1, 0x50);
        return;
    }
    func_8009B2A4_func_800BC86C(1, 0x51);
}

#pragma GLOBAL_ASM("asm/nonmatchings/f1F0D0/func_800BC8B0.s")

extern int D_80209170;
extern int D_8020C038_func_800BD030;
void func_8009B2A4_func_800BD030(int, int);
void func_800BD030(void) {
    if (D_80209170 < 200) {
        if (D_8020C038_func_800BD030 == 0) {
            func_8009B2A4_func_800BD030(1, 0x3C);
        } else {
            func_8009B2A4_func_800BD030(1, 0x3D);
        }
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/f1F0D0/func_800BD088.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f1F0D0/func_800BD388.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f1F0D0/func_800BD520.s")

struct A_func_800BD878{char pad[0x1A4]; unsigned char f1A4;};
extern int *D_80209210_func_800BD878; extern int D_8020C038_func_800BD878; extern int *D_80209204_func_800BD878; extern int D_80209168; extern struct A_func_800BD878 *D_80209220; extern struct A_func_800BD878 *D_8020921C; extern char D_8020FE80_func_800BD878;
void func_800C0130_func_800BD878(int); void func_800A1CF4_func_800BD878(char*);
void func_800BD878(void){ *D_80209210_func_800BD878=0xF; func_800C0130_func_800BD878(D_8020C038_func_800BD878==0?0:2); D_80209168=*D_80209204_func_800BD878; D_80209220->f1A4=1; D_8020921C->f1A4=D_80209220->f1A4; func_800A1CF4_func_800BD878(&D_8020FE80_func_800BD878); }

extern int D_802091A0;
extern int D_80209198;
int func_800BB768_func_800BD90C();
int func_800BD90C(void) {
    if (func_800BB768_func_800BD90C() >= 5 && D_802091A0 > 0) {
        D_80209198 = 0;
        D_802091A0 = 0;
        return 2;
    }
    if (D_80209198 > 0) {
        D_80209198 = 0;
        return 1;
    }
    return 0;
}

int func_8009B2A4_func_800BD980();
int func_800BD980(int arg0) { if (arg0 != 0) { return func_8009B2A4_func_800BD980(0, arg0 + 0x13, arg0); } return 1; }

typedef struct { int a; int b; int c; int d; } E_func_800BD9B8;
extern int D_80209190;
extern int D_8020919C;
extern int D_8020C038_func_800BD9B8;
extern int D_80209168_func_800BD9B8;
extern char D_8020FE80_func_800BD9B8[];
extern E_func_800BD9B8 D_8012CBC8[];
extern int D_802091D8;
extern int D_802091D4;
extern int D_802091D0;
extern int D_802091CC;
int func_800BDAB8_func_800BD9B8(void);
void func_800A1CF4_func_800BD9B8(char *);
void func_800BD9B8(int arg0) {
    int v;
    if (arg0 == 2) {
        D_80209190 = 6;
    } else {
        v = func_800BDAB8_func_800BD9B8();
        if (v == D_80209190) {
            D_8020919C++;
        } else {
            D_8020919C = 0;
        }
        D_80209190 = v;
    }
    (D_8020FE80_func_800BD9B8 + D_8020C038_func_800BD9B8 * 0x58 + D_80209168_func_800BD9B8 * 8)[0x2D39] = D_80209190;
    func_800A1CF4_func_800BD9B8(D_8020FE80_func_800BD9B8);
    D_802091D8 = D_8012CBC8[arg0].a;
    D_802091D4 = D_8012CBC8[arg0].b;
    D_802091D0 = D_8012CBC8[arg0].c;
    D_802091CC = D_8012CBC8[arg0].d;
}

extern int D_80209164;
extern int D_80209168_func_800BDAB8;
extern int D_80209194;
int func_80339D90();
int func_80339D50();
int func_800BDAB8(void) {
    int v0;
    int v1;
    v0 = func_80339D50(func_80339D90(D_80209164, D_80209168_func_800BDAB8 - 9));
    v1 = v0 + D_80209194;
    if (v1 < 0) {
        v1 = 0;
    }
    if (v1 >= 6) {
        v1 = 6;
    }
    return v1;
}

int func_8009B2A4_func_800BDB18();
int func_800BDB18(int a) { return func_8009B2A4_func_800BDB18(0, a + 9, a); }

void func_8009B2A4_func_800BDB40(); extern int D_8020C038_func_800BDB40;
void func_800BDB40(void){ if(D_8020C038_func_800BDB40==0){ func_8009B2A4_func_800BDB40(1,0x32); } else { func_8009B2A4_func_800BDB40(1,0x33); } }

#pragma GLOBAL_ASM("asm/nonmatchings/f1F0D0/func_800BDB84.s")

extern int D_802091AC;
extern int D_8020916C;
extern int D_802091B0;
void func_800BE0BC(void) {
    if (D_8020916C != D_802091AC) {
        D_802091B0 = 1;
    } else {
        D_802091B0 = 0;
    }
}

extern int D_8012CBF8[];
extern int D_8020C038_func_800BE0F4;
extern char D_8020FE80_func_800BE0F4[];
void func_800A1CF4_func_800BE0F4();
void func_800BE0F4(int arg0) {
    int idx;
    int v;
    int *p;
    if (arg0 == 0) {
        v = 1;
        idx = 0;
    } else {
        idx = arg0 / 32;
        v = D_8012CBF8[arg0 % 32];
    }
    p = (int *)(D_8020FE80_func_800BE0F4 + D_8020C038_func_800BE0F4 * 0x1C + idx * 4);
    p[0x5C98 / 4] |= v;
    func_800A1CF4_func_800BE0F4(D_8020FE80_func_800BE0F4, idx);
}

extern int D_8020C038_func_800BE188;
extern int D_8012CBF8_func_800BE188[];
struct S_func_800BE188 { int f[7]; };
extern struct S_func_800BE188 D_80215B18[];
int func_800BE188(int a0) {
    int v; int idx;
    if (a0 == 0) { v = 1; idx = 0; }
    else { idx = a0 / 32; v = D_8012CBF8_func_800BE188[a0 % 32]; }
    if (D_80215B18[D_8020C038_func_800BE188].f[idx] & v) return 1;
    return 0;
}

      
typedef struct { char pad[0x5B4E]; u8 unk[1][11][15]; } S_func_800BE210;
extern s32 D_8020C038_func_800BE210;
extern S_func_800BE210 D_8020FE80_func_800BE210;
s32 func_800BE210(s32 arg0, s32 arg1) {
    s32 i;
    for (i = 0; i < 0xF; i++) {
        if (D_8020FE80_func_800BE210.unk[D_8020C038_func_800BE210][arg1][i] == arg0) {
            return 1;
        }
    }
    return 0;
}

 

extern int D_8020C038_func_800BE2F8;
struct S_func_800BE2F8 { char pad[0x5b4e]; unsigned char arr[2][11][15]; };
extern struct S_func_800BE2F8 D_8020FE80_func_800BE2F8;
void func_800BE0F4_func_800BE2F8();
void func_800BE2F8(int arg0, int arg1) {
    int i;
    for (i = 0; i < 15; i++) {
        if (D_8020FE80_func_800BE2F8.arr[D_8020C038_func_800BE2F8][arg1][i] == 0xff || D_8020FE80_func_800BE2F8.arr[D_8020C038_func_800BE2F8][arg1][i] == arg0) break;
    }
    D_8020FE80_func_800BE2F8.arr[D_8020C038_func_800BE2F8][arg1][i] = arg0;
    func_800BE0F4_func_800BE2F8(arg0);
}

#pragma GLOBAL_ASM("asm/nonmatchings/f1F0D0/func_800BE384.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f1F0D0/func_800BE48C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f1F0D0/func_800BED18.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f1F0D0/func_800BEED0.s")

extern int D_80209178;
extern int D_8020918C_func_800BF08C;
int func_800BB768_func_800BF08C(int, int);
int func_800B95F0_func_800BF08C(int, int);
int func_800BF08C(int a0) {
    int x;
    if (D_80209178 == 0) {
        return 0xFF;
    }
    x = D_80209178 - 1;
    if (D_8020918C_func_800BF08C == 2) {
        if (func_800BB768_func_800BF08C(a0, x) >= 9) {
            return func_800B95F0_func_800BF08C(3, x);
        }
    }
    return func_800B95F0_func_800BF08C(D_8020918C_func_800BF08C, x);
}


extern int D_8020918C_func_800BF100;
extern int D_80209178_func_800BF100;
extern int D_802091AC_func_800BF100;
extern int D_8020916C_func_800BF100;
extern int D_8020C038_func_800BF100;
extern u8 D_80212CDC[];
extern int D_8012CC78[][4];
int func_800BF100(void) {
    int x;
    int y;
    if (D_8020918C_func_800BF100 == 2) {
        return D_80212CDC[D_8020C038_func_800BF100];
    }
    y = D_80209178_func_800BF100 - 1;
    x = D_8012CC78[D_8020918C_func_800BF100][y];
    x = x - ((D_802091AC_func_800BF100 - D_8020916C_func_800BF100) * 10 * x) / 100;
    if (x < 0) {
        x = 1;
    }
    return x;
}

#pragma GLOBAL_ASM("asm/nonmatchings/f1F0D0/func_800BF1A4.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f1F0D0/func_800BF3E8.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f1F0D0/func_800BF550.s")

extern unsigned short D_8020FE80_func_800BF63C[];
extern int D_8012CCB0[];
int func_800BF63C(int arg0, int arg1, unsigned short *arg2) {
    int sum;
    int i;
    arg2 = (unsigned short *)((char *)D_8020FE80_func_800BF63C + arg0 * 2200 + arg1 * 200);
    sum = 0;
    for (i = 0; i < 100; i++) {
        sum = arg2[0x2E5E / 2] + sum;
        arg2++;
    }
    for (i = 0; i < 5; i++) {
        if (sum >= D_8012CCB0[i]) {
            break;
        }
    }
    return 4 - i;
}

typedef struct { int arr[6]; int v; } Elem_func_800BF6D4;
typedef struct { char pad[0x5C98]; Elem_func_800BF6D4 elems[1]; } Big_func_800BF6D4;
extern Big_func_800BF6D4 D_8020FE80_func_800BF6D4;
extern int D_8020C038_func_800BF6D4;
extern int D_80209170_func_800BF6D4;
extern void func_800A1CF4_func_800BF6D4(Big_func_800BF6D4 *);
extern void func_8009B2A4_func_800BF6D4(int, int);
int func_800BF6D4(void) {
    int v = D_8020FE80_func_800BF6D4.elems[D_8020C038_func_800BF6D4].v;
    int i;
    if (v & 0x80000000) {
        return 0;
    }
    for (i = 0; i < 6; i++) {
        if (D_8020FE80_func_800BF6D4.elems[D_8020C038_func_800BF6D4].arr[i] != -1) {
            break;
        }
    }
    if ((i != 6) || (v != 0xFF)) {
        return 0;
    }
    D_8020FE80_func_800BF6D4.elems[D_8020C038_func_800BF6D4].v = v | 0x80000000;
    func_800A1CF4_func_800BF6D4(&D_8020FE80_func_800BF6D4);
    func_8009B2A4_func_800BF6D4(1, 0x5A);
    D_80209170_func_800BF6D4 = 0xFF;
    return 1;
}

extern int D_8020C038_func_800BF7A8;
extern int D_8020FFDC;
extern int D_8020FFE8;
extern int D_8012CCC4[];
extern char D_80208290_func_800BF7A8[];
extern int D_80209184;
extern int D_80209188;
void func_800AB910_func_800BF7A8();
void func_80096450_func_800BF7A8();
void func_800AB9B4_func_800BF7A8();
void func_800C2270_func_800BF7A8();
void func_800BF7A8(void) {
    int v;
    if (D_8020C038_func_800BF7A8 == 0) {
        v = D_8020FFDC;
    } else {
        v = D_8020FFE8;
    }
    if (v == 0x14) {
        func_800AB910_func_800BF7A8(0x13);
    } else {
        func_800AB910_func_800BF7A8(D_8012CCC4[v]);
    }
    func_80096450_func_800BF7A8(1);
    func_800AB9B4_func_800BF7A8();
    func_800C2270_func_800BF7A8(D_80208290_func_800BF7A8, 4, 4, 0xC014, 0xD);
    D_80209184 = 0;
    D_80209188 = 0x168;
}

extern int D_8013F974;
extern int D_80208290_func_800BF84C;
extern int D_80209184_func_800BF84C;
extern int D_80209188_func_800BF84C;
int func_800C2300_func_800BF84C(int *, int, int, int, int, int);
int func_800BF84C(void) {
    int r = 0;
    if (D_80209184_func_800BF84C == 0) {
        r = func_800C2300_func_800BF84C(&D_80208290_func_800BF84C, 4, 4, 2, 0xD, 0);
    }
    if (r != 0) {
        D_80209184_func_800BF84C = 1;
    }
    if (D_8013F974 & 0x10001000) {
        return 1;
    }
    if (D_80209184_func_800BF84C != 0) {
        if (--D_80209188_func_800BF84C == 0) {
            return 1;
        }
    }
    return 0;
}

#pragma GLOBAL_ASM("asm/nonmatchings/f1F0D0/func_800BF908.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f1F0D0/func_800C0130.s")

extern int D_80209168_func_800C0220;
extern unsigned char D_80130794[];
int func_800C0220(int arg0, int arg1) {
    if (arg0 == 8) {
        return 0x14;
    }
    return D_80130794[D_80209168_func_800C0220 * 8 + arg0];
}

void func_800C02A0(int,int);
void func_800C0258(void){ func_800C02A0(0,0); }

void func_800C02A0_func_800C027C();
void func_800C027C(void) { func_800C02A0_func_800C027C(1, 1); }

#pragma GLOBAL_ASM("asm/nonmatchings/f1F0D0/func_800C02A0.s")


extern u8 D_8020AE88;
extern u8 D_8020AE8C;
extern int D_8020C278;
int func_800C0490(int arg0) {
    u8 var;
    if (arg0 == 0) {
        var = D_8020AE88;
    } else {
        var = D_8020AE8C;
    }
    if ((var & 8) && (D_8020C278 == 1)) {
        return 1;
    }
    return 0;
}
