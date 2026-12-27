#include "common.h"

#pragma GLOBAL_ASM("asm/nonmatchings/f2908C/func_800BE48C.s")

extern int *D_80209204_func_800BED18;
extern int D_8020C038_func_800BED18;
struct A_func_800BED18 { unsigned char b[6]; };
struct B_func_800BED18 { unsigned short s[9]; };
struct S_func_800BED18 { char pad[0x3F58]; struct A_func_800BED18 a[2][11]; char pad2[0x272]; struct B_func_800BED18 b[2][100]; };
extern struct S_func_800BED18 D_8020FE80_func_800BED18;
void func_800BED18(int arg0) {
    int x;
    x = D_8020FE80_func_800BED18.a[D_8020C038_func_800BED18][*D_80209204_func_800BED18].b[0];
    if (x != 0xFF) {
        D_8020FE80_func_800BED18.b[D_8020C038_func_800BED18][x].s[0] = 0xFF;
        D_8020FE80_func_800BED18.a[D_8020C038_func_800BED18][*D_80209204_func_800BED18].b[0] = 0xFF;
    }
    x = D_8020FE80_func_800BED18.a[D_8020C038_func_800BED18][*D_80209204_func_800BED18].b[1];
    if (x != 0xFF) {
        D_8020FE80_func_800BED18.b[D_8020C038_func_800BED18][x].s[0] = 0xFF;
        D_8020FE80_func_800BED18.a[D_8020C038_func_800BED18][*D_80209204_func_800BED18].b[1] = 0xFF;
    }
    x = D_8020FE80_func_800BED18.a[D_8020C038_func_800BED18][*D_80209204_func_800BED18].b[2];
    if (x != 0xFF) {
        D_8020FE80_func_800BED18.b[D_8020C038_func_800BED18][x].s[0] = 0xFF;
        D_8020FE80_func_800BED18.a[D_8020C038_func_800BED18][*D_80209204_func_800BED18].b[2] = 0xFF;
    }
    x = D_8020FE80_func_800BED18.a[D_8020C038_func_800BED18][*D_80209204_func_800BED18].b[3];
    if (x != 0xFF) {
        D_8020FE80_func_800BED18.b[D_8020C038_func_800BED18][x].s[0] = 0xFF;
        D_8020FE80_func_800BED18.a[D_8020C038_func_800BED18][*D_80209204_func_800BED18].b[3] = 0xFF;
    }
}




typedef struct { u8 f[4]; u16 unk4; } C_func_800BEED0;
typedef struct { u16 f[9]; } A_func_800BEED0;
typedef struct { u16 f[7]; } B_func_800BEED0;
typedef struct { char pad[0x3F8E]; C_func_800BEED0 c[2][11]; char pad2[0x424E - 0x4012]; A_func_800BEED0 a[2][100]; B_func_800BEED0 b[2][100]; } S_func_800BEED0;
extern S_func_800BEED0 D_8020FE80_func_800BEED0;
extern s32 D_8020C038_func_800BEED0;
void func_800BEED0(u8 arg0) {
    s32 i;
    s32 j;
    if (arg0 < 100) {
        for (i = 0; i < 100; i++) {
            if (D_8020FE80_func_800BEED0.a[D_8020C038_func_800BEED0][i].f[0] == arg0) {
                D_8020FE80_func_800BEED0.a[D_8020C038_func_800BEED0][i].f[0] = 0xFF;
                for (j = 0; j < 11; j++) {
                    if (D_8020FE80_func_800BEED0.c[D_8020C038_func_800BEED0][j].f[0] == i) {
                        D_8020FE80_func_800BEED0.c[D_8020C038_func_800BEED0][j].f[0] = 0xFF;
                    }
                    if (D_8020FE80_func_800BEED0.c[D_8020C038_func_800BEED0][j].f[1] == i) {
                        D_8020FE80_func_800BEED0.c[D_8020C038_func_800BEED0][j].f[1] = 0xFF;
                    }
                    if (D_8020FE80_func_800BEED0.c[D_8020C038_func_800BEED0][j].f[2] == i) {
                        D_8020FE80_func_800BEED0.c[D_8020C038_func_800BEED0][j].f[2] = 0xFF;
                    }
                    if (D_8020FE80_func_800BEED0.c[D_8020C038_func_800BEED0][j].f[3] == i) {
                        D_8020FE80_func_800BEED0.c[D_8020C038_func_800BEED0][j].f[3] = 0xFF;
                    }
                }
                return;
            }
        }
    } else {
        for (i = 0; i < 100; i++) {
            if (D_8020FE80_func_800BEED0.b[D_8020C038_func_800BEED0][i].f[0] == arg0) {
                D_8020FE80_func_800BEED0.b[D_8020C038_func_800BEED0][i].f[0] = 0xFF;
                break;
            }
        }
    }
}

extern int D_80209178_func_800BF08C;
extern int D_8020918C_func_800BF08C;
int func_800BB768(int, int);
int func_800B95F0_func_800BF08C(int, int);
int func_800BF08C(int a0) {
    int x;
    if (D_80209178_func_800BF08C == 0) {
        return 0xFF;
    }
    x = D_80209178_func_800BF08C - 1;
    if (D_8020918C_func_800BF08C == 2) {
        if (func_800BB768(a0, x) >= 9) {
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
extern u8 D_80212CDC_func_800BF100[];
extern int D_8012CC78_func_800BF100[][4];
int func_800BF100(void) {
    int x;
    int y;
    if (D_8020918C_func_800BF100 == 2) {
        return D_80212CDC_func_800BF100[D_8020C038_func_800BF100];
    }
    y = D_80209178_func_800BF100 - 1;
    x = D_8012CC78_func_800BF100[D_8020918C_func_800BF100][y];
    x = x - ((D_802091AC_func_800BF100 - D_8020916C_func_800BF100) * 10 * x) / 100;
    if (x < 0) {
        x = 1;
    }
    return x;
}









struct F_func_800BF1A4 { char pad[0x174]; s32 unk174; s32 unk178; };
struct G_func_800BF1A4 { char pad[0x3C]; u8 unk3C; };
struct S_func_800BF1A4 { u8 unk0; u8 unk1; u8 unk2; };
extern s32 D_8020917C_func_800BF1A4;
extern s32 D_802091C8_func_800BF1A4;
extern s32 D_802091D0_func_800BF1A4;
extern s32 D_802091D4_func_800BF1A4;
extern s32 D_802091D8_func_800BF1A4;
extern s32 D_802091DC_func_800BF1A4;
extern s32 D_802091E0_func_800BF1A4;
extern s32 D_802091E4_func_800BF1A4;
extern s32 D_802091E8_func_800BF1A4;
extern u8 D_802091EC_func_800BF1A4[];
extern u8 D_802091F0_func_800BF1A4[];
extern s32 *D_80209210_func_800BF1A4;
extern s32 *D_80209214_func_800BF1A4;
extern s32 *D_80209218_func_800BF1A4;
extern struct G_func_800BF1A4 *D_80209220_func_800BF1A4;
extern s32 D_8020AD48_func_800BF1A4[];
extern s32 D_8020C038_func_800BF1A4;
extern s32 D_8020C07C_func_800BF1A4;
extern s32 D_8020C274_func_800BF1A4;
extern struct F_func_800BF1A4 D_8020FE80_func_800BF1A4;
void func_8009B2A4_func_800BF1A4(s32, s32);
void func_800A1CF4_func_800BF1A4(struct F_func_800BF1A4 *);
void func_800BC21C_func_800BF1A4(s32, struct S_func_800BF1A4 *);
void func_800C0258_func_800BF1A4(void);
void func_800C027C_func_800BF1A4(void);
void func_800BF1A4(void) {
    struct S_func_800BF1A4 sp24;
    if (D_802091E8_func_800BF1A4 == 1) {
        func_800BC21C_func_800BF1A4(D_802091D8_func_800BF1A4, &sp24);
    } else {
        func_800BC21C_func_800BF1A4(D_802091C8_func_800BF1A4, &sp24);
    }
    *D_80209210_func_800BF1A4 = D_802091DC_func_800BF1A4 = sp24.unk0;
    *D_80209214_func_800BF1A4 = D_802091E0_func_800BF1A4 = sp24.unk1;
    *D_80209218_func_800BF1A4 = D_802091E4_func_800BF1A4 = sp24.unk2;
    D_8020FE80_func_800BF1A4.unk174 = *D_80209210_func_800BF1A4;
    D_8020FE80_func_800BF1A4.unk178 = D_802091C8_func_800BF1A4 + 1;
    D_8020AD48_func_800BF1A4[D_8020C038_func_800BF1A4 == 0 ? 1 : 0] = 0;
    if (D_8020C038_func_800BF1A4 == 0) {
        func_800C027C_func_800BF1A4();
    } else {
        func_800C0258_func_800BF1A4();
    }
    D_8020C07C_func_800BF1A4 = 0;
    if (D_8020C038_func_800BF1A4 == 0) {
        D_8020C274_func_800BF1A4 = 2;
    } else {
        D_8020C274_func_800BF1A4 = 1;
    }
    D_80209220_func_800BF1A4->unk3C = *D_80209210_func_800BF1A4;
    func_800A1CF4_func_800BF1A4(&D_8020FE80_func_800BF1A4);
    D_8020917C_func_800BF1A4 = D_802091C8_func_800BF1A4 + 1;
    if (D_802091C8_func_800BF1A4 == D_802091D0_func_800BF1A4) {
        if (D_802091E8_func_800BF1A4 == 1) {
            D_8020917C_func_800BF1A4 = 0x52;
        }
        if (D_802091E8_func_800BF1A4 == 0) {
            D_8020917C_func_800BF1A4 = 0x51;
            D_802091F0_func_800BF1A4[0] = *D_80209210_func_800BF1A4;
            D_802091F0_func_800BF1A4[1] = *D_80209214_func_800BF1A4;
            D_802091F0_func_800BF1A4[2] = *D_80209218_func_800BF1A4;
        }
    }
    if (D_802091C8_func_800BF1A4 == D_802091D4_func_800BF1A4) {
        D_8020917C_func_800BF1A4 = 0x50;
        D_802091EC_func_800BF1A4[0] = *D_80209210_func_800BF1A4;
        D_802091EC_func_800BF1A4[1] = *D_80209214_func_800BF1A4;
        D_802091EC_func_800BF1A4[2] = *D_80209218_func_800BF1A4;
    }
    func_8009B2A4_func_800BF1A4(1, 0x46);
}



extern s32 D_8020916C_func_800BF3E8;
extern s32 D_80209170_func_800BF3E8;
extern s32 D_80209174_func_800BF3E8;
extern s32 D_802091B4_func_800BF3E8;
extern s32 D_802091C0_func_800BF3E8;
extern char D_8020FE80_func_800BF3E8;
u8 func_800BB008(void);
void func_800CCBFC_func_800BF3E8(void);
void func_800BD030_func_800BF3E8(void);
void func_800A1CF4_func_800BF3E8(char *);
int func_800BF6D4_func_800BF3E8(void);
void func_800CB6A0_func_800BF3E8(s32, void *);
void func_800BF3E8(void) {
    u8 buf[24];
    u8 v;
    u8 saved;
    v = func_800BB008();
    if (v != 0xFF) {
        saved = D_80209170_func_800BF3E8;
        D_80209170_func_800BF3E8 = v;
        D_80209174_func_800BF3E8 = 0;
        func_800CCBFC_func_800BF3E8();
        func_800BD030_func_800BF3E8();
        func_800A1CF4_func_800BF3E8(&D_8020FE80_func_800BF3E8);
        v = func_800BF6D4_func_800BF3E8();
        D_80209170_func_800BF3E8 = saved;
    }
    if (D_802091C0_func_800BF3E8 != 0) {
        if (D_802091B4_func_800BF3E8 == D_8020916C_func_800BF3E8) {
            func_800CB6A0_func_800BF3E8(D_80209170_func_800BF3E8, buf);
            if (buf[5] == 1) {
                D_80209174_func_800BF3E8 = 0x64;
            } else if (buf[5] == 2) {
                D_80209174_func_800BF3E8 = 0x32;
            } else {
                D_80209174_func_800BF3E8 = 0;
            }
            func_800BD030_func_800BF3E8();
            func_800A1CF4_func_800BF3E8(&D_8020FE80_func_800BF3E8);
            func_800BF6D4_func_800BF3E8();
        } else {
            func_800CB6A0_func_800BF3E8(D_80209170_func_800BF3E8, buf);
            if (buf[5] == 1) {
                D_80209174_func_800BF3E8 = 0x32;
            } else if (buf[5] == 2) {
                D_80209174_func_800BF3E8 = 0x14;
            } else {
                D_80209174_func_800BF3E8 = 0;
            }
            func_800A1CF4_func_800BF3E8(&D_8020FE80_func_800BF3E8);
        }
    }
    D_802091C0_func_800BF3E8 = 0;
}

       
extern s32 D_8020C038_func_800BF550;
extern s32 D_8020FFDC_func_800BF550;
extern s32 D_8020FFE8_func_800BF550;
extern u8 D_8012CCA8_func_800BF550[];
extern s32 D_80209170_func_800BF550;
extern s32 D_80209174_func_800BF550;
s32 func_800BF63C_func_800BF550();
s32 func_800BE210();
void func_800BE2F8_func_800BF550();
void func_8009B2A4_func_800BF550();
s32 func_800BF550(void) {
    s32 x;
    s32 y;
    if (D_8020C038_func_800BF550 != 0) {
        x = D_8020FFE8_func_800BF550 - 9;
    } else {
        x = D_8020FFDC_func_800BF550 - 9;
    }
    y = func_800BF63C_func_800BF550(D_8020C038_func_800BF550, x);
    if (y <= 0) return 0;
    if (func_800BE210(D_8012CCA8_func_800BF550[y], x) != 0) return 0;
    D_80209170_func_800BF550 = D_8012CCA8_func_800BF550[y];
    D_80209174_func_800BF550 = 0;
    func_800BE2F8_func_800BF550(D_80209170_func_800BF550, x);
    if (D_8020C038_func_800BF550 == 0) {
        func_8009B2A4_func_800BF550(1, 0x4C);
    } else {
        func_8009B2A4_func_800BF550(1, 0x4D);
    }
    D_80209170_func_800BF550 = 0xFF;
    return 1;
}

extern unsigned short D_8020FE80_func_800BF63C[];
extern int D_8012CCB0_func_800BF63C[];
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
        if (sum >= D_8012CCB0_func_800BF63C[i]) {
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
extern int D_8020FFDC_func_800BF7A8;
extern int D_8020FFE8_func_800BF7A8;
extern int D_8012CCC4_func_800BF7A8[];
extern char D_80208290_func_800BF7A8[];
extern int D_80209184_func_800BF7A8;
extern int D_80209188_func_800BF7A8;
void func_800AB910_func_800BF7A8();
void func_80096450_func_800BF7A8();
void func_800AB9B4_func_800BF7A8();
void func_800C2270_func_800BF7A8();
void func_800BF7A8(void) {
    int v;
    if (D_8020C038_func_800BF7A8 == 0) {
        v = D_8020FFDC_func_800BF7A8;
    } else {
        v = D_8020FFE8_func_800BF7A8;
    }
    if (v == 0x14) {
        func_800AB910_func_800BF7A8(0x13);
    } else {
        func_800AB910_func_800BF7A8(D_8012CCC4_func_800BF7A8[v]);
    }
    func_80096450_func_800BF7A8(1);
    func_800AB9B4_func_800BF7A8();
    func_800C2270_func_800BF7A8(D_80208290_func_800BF7A8, 4, 4, 0xC014, 0xD);
    D_80209184_func_800BF7A8 = 0;
    D_80209188_func_800BF7A8 = 0x168;
}

extern int D_8013F974_func_800BF84C;
extern int D_80208290_func_800BF84C;
extern int D_80209184_func_800BF84C;
extern int D_80209188_func_800BF84C;
int func_800C2300(int *, int, int, int, int, int);
int func_800BF84C(void) {
    int r = 0;
    if (D_80209184_func_800BF84C == 0) {
        r = func_800C2300(&D_80208290_func_800BF84C, 4, 4, 2, 0xD, 0);
    }
    if (r != 0) {
        D_80209184_func_800BF84C = 1;
    }
    if (D_8013F974_func_800BF84C & 0x10001000) {
        return 1;
    }
    if (D_80209184_func_800BF84C != 0) {
        if (--D_80209188_func_800BF84C == 0) {
            return 1;
        }
    }
    return 0;
}

#pragma GLOBAL_ASM("asm/nonmatchings/f2908C/func_800BF908.s")

extern int D_8020C07C_func_800C0130;
extern int D_8020FFDC_func_800C0130;
extern int D_8020FFE8_func_800C0130;
extern int D_8020FFEC_func_800C0130;
void func_800F9E58_func_800C0130(void);
void func_8009B2A4_func_800C0130(int, int);
void func_800C0258_func_800C0130(void);
void func_800C027C_func_800C0130(void);
void func_800CCDF0_func_800C0130(int, int);
void func_800C0130(arg0) int arg0; {
    int a1;
    a1 = arg0 ? arg0 : 1;
    func_800F9E58_func_800C0130();
    func_8009B2A4_func_800C0130(1, a1);
    switch (arg0) {
    case 0:
        func_800C0258_func_800C0130();
        if (D_8020C07C_func_800C0130 == 0) {
            D_8020FFE8_func_800C0130 = 0;
            D_8020FFEC_func_800C0130 = 1;
        }
        func_800C027C_func_800C0130();
        break;
    case 1:
        func_800C0258_func_800C0130();
        func_800C027C_func_800C0130();
        break;
    case 2:
        func_800C027C_func_800C0130();
        func_800C0258_func_800C0130();
        break;
    }
    func_800CCDF0_func_800C0130(0, D_8020FFDC_func_800C0130);
    func_800CCDF0_func_800C0130(1, D_8020FFE8_func_800C0130);
}

extern int D_80209168_func_800C0220;
extern unsigned char D_80130794_func_800C0220[];
int func_800C0220(int arg0, int arg1) {
    if (arg0 == 8) {
        return 0x14;
    }
    return D_80130794_func_800C0220[D_80209168_func_800C0220 * 8 + arg0];
}

void func_800C02A0(int,int);
void func_800C0258(void){ func_800C02A0(0,0); }

void func_800C02A0_func_800C027C();
void func_800C027C(void) { func_800C02A0_func_800C027C(1, 1); }

#pragma GLOBAL_ASM("asm/nonmatchings/f2908C/func_800C02A0.s")


extern u8 D_8020AE88_func_800C0490;
extern u8 D_8020AE8C_func_800C0490;
extern int D_8020C278_func_800C0490;
int func_800C0490(int arg0) {
    u8 var;
    if (arg0 == 0) {
        var = D_8020AE88_func_800C0490;
    } else {
        var = D_8020AE8C_func_800C0490;
    }
    if ((var & 8) && (D_8020C278_func_800C0490 == 1)) {
        return 1;
    }
    return 0;
}
