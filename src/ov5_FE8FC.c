#include "common.h"

       
extern void func_803B01FC_func_803AE8EC(s32, s32);
s32 func_803AE8EC(s32 arg0) {
    func_803B01FC_func_803AE8EC(arg0, 0x5D28);
    return 0;
}









typedef struct Dest_func_803AE910 {
    s32 f0;
    u16 f4[6];
} Dest_func_803AE910;
extern u8 D_803B0280_func_803AE910[][6];
void func_803AE910(Dest_func_803AE910 *dest) {
    s32 i;
    s32 j;
    for (i = 0; i < 10; i++, dest++) {
        dest->f0 = 0x5879F;
        for (j = 0; j < 6; j++) {
            dest->f4[j] = D_803B0280_func_803AE910[i][j];
        }
    }
}

       
struct S_func_803AE988 { s16 a; s16 b; s16 c; s16 d; u8 pad[0x54]; };
extern u8 D_803B0280_func_803AE988[];
void func_803AE988(struct S_func_803AE988 *arg0) {
    s32 i;
    for (i = 0; i < 0x15; i++, arg0++) {
    if (&D_803B0280_func_803AE988) {}
        arg0->a = i;
        arg0->d = 0;
        arg0->c = 0;
        arg0->b = 0;
    }
}

       

struct B16_func_803AEA04 { u8 b[16]; };
struct S_func_803AEA04 {
    u8 pad0[0x54];
    s32 f54; s32 f58; s32 f5C; s32 f60; s32 f64; s32 f68; s32 f6C;
    u8 pad1[0x94-0x70];
    u8 f94[18];
    u8 pad2[0xF0-0xA6];
    s32 fF0; s32 fF4; s32 fF8; s32 fFC;
    u8 pad3[0x15C-0x100];
    s32 f15C; s32 f160; s32 f164; s32 f168; s32 f16C; s32 f170; s32 f174; s32 f178;
};
extern u8 D_803B02BC_func_803AEA04[];

void func_803AEA04(struct S_func_803AEA04 *arg0) {
    arg0->f58 = 2;
    arg0->f5C = 0;
    arg0->f60 = 0;
    arg0->f54 = 1;
    arg0->f64 = 0;
    arg0->f68 = 0;
    arg0->f6C = 1;
    { u8 *dst = arg0->f94; s32 i; for (i = 0; i < 18; i++) *dst++ = D_803B02BC_func_803AEA04[i]; }

    arg0->fFC = 0;
    arg0->fF0 = 4;
    arg0->fF4 = 2;
    arg0->fF8 = 2;
    if (arg0->f54 == 0) { arg0->f15C = 0; } else { arg0->f15C = 9; }
    arg0->f160 = 0;
    arg0->f164 = 0;
    if (arg0->f54 == 0) { arg0->f168 = 0; } else { arg0->f168 = 9; }
    arg0->f16C = 1;
    arg0->f170 = 0;
    arg0->f174 = 0;
    arg0->f178 = 0;
}

       
typedef struct {
    char pad0[0xA8];
    s32 fA8[2]; s32 fB0[2]; s32 fB8[2]; s32 fC0[2]; s32 fC8[2]; s32 fD0[2];
    char padD8[0x10];
    s32 fE8[2];
    char padF0[0x10];
    s32 f100[2];
    char pad108[0xC];
    u8 b114[2][2][9];
    u8 b138[2][2][9];
} S_func_803AEAE4;
extern u8 D_803B02D0_func_803AEAE4[];
void func_803AEAE4(S_func_803AEAE4 *p, s32 a1, s32 a2) {
    s32 i;
    s32 k;
    u8 v;
    p->fB0[a1] = 0;
    p->fB8[a1] = 0;
    p->fC0[a1] = 1;
    p->fC8[a1] = 1;
    p->fD0[a1] = 0;
    p->fE8[a1] = 200;
    for (i = 0; i < 2; i++) {
        for (k = 0; k < 9; k++) {
            v = D_803B02D0_func_803AEAE4[k];
            p->b138[i][a1][k] = v;
            p->b114[i][a1][k] = v;
        }
    }
    p->fA8[a1] = 0;
    if (a2 == 2) {
        p->f100[a1] = 1;
    } else {
        p->f100[a1] = 0;
    }
}

       
typedef struct Pair_func_803AEBBC { u8 f0; u8 f1; } Pair_func_803AEBBC;
typedef struct Dest_func_803AEBBC { u16 f0; u8 pad[16]; } Dest_func_803AEBBC;
typedef struct E_func_803AEBBC { u16 f0; u8 pad[12]; } E_func_803AEBBC;
typedef struct S_func_803AEBBC {
    u8 pad0[0x2E5E];
    u16 a[2][11][100];
    u8 b[2][11][6];
    Pair_func_803AEBBC c[2][11][5];
    Pair_func_803AEBBC d1[2][11][4];
    Pair_func_803AEBBC d2[2][11][4];
    Dest_func_803AEBBC dest[2][100];
    E_func_803AEBBC e[2][100];
    u8 f[2][11][15];
} S_func_803AEBBC;
void func_803AEBBC(S_func_803AEBBC *s, s32 idx) {
    u32 i;
    u32 j; u32 n;
    for (i = 0; i < 11; i++) {
        s->b[idx][i][5] = 0xFF; s->b[idx][i][4] = 0xFF; s->b[idx][i][3] = 0xFF;
        s->b[idx][i][2] = 0xFF; s->b[idx][i][1] = 0xFF; s->b[idx][i][0] = 0xFF;
    }
    for (i = 0; i < 11; i++) {
        j = 0; while (1) { s->a[idx][i][j] = 0; j++; if (j >= 100) break; }
n = 5; j = 0; while (1) { s->c[idx][i][j].f0 = 0xFF; j++; if (j >= n) break; }
        s->d1[idx][i][1].f0 = 0xFF; s->d2[idx][i][1].f0 = 0xFF;
        s->d1[idx][i][2].f0 = 0xFF; s->d2[idx][i][2].f0 = 0xFF;
        s->d1[idx][i][3].f0 = 0xFF; s->d2[idx][i][3].f0 = 0xFF;
        s->d1[idx][i][0].f0 = 0xFF; s->d2[idx][i][0].f0 = 0xFF;
    }
    for (i = 0; i < 100; i++) s->dest[idx][i].f0 = 0xFF;
    i = 0; while (1) { s->e[idx][i].f0 = 0xFF; i++; if (i >= 100) break; }
    for (i = 0; i < 11; i++) for (j = 0; j < 15; j++) s->f[idx][i][j] = 0xFF;
}

     
typedef struct Pair_func_803AED9C { u8 f0; u8 f1; } Pair_func_803AED9C;
typedef struct C5C_func_803AED9C { s32 w[23]; } C5C_func_803AED9C;
typedef struct CC4_func_803AED9C { s32 w[49]; } CC4_func_803AED9C;
typedef struct C18_func_803AED9C { u16 e; u8 pad[16]; } C18_func_803AED9C;
typedef struct C14_func_803AED9C { u16 d; u8 pad[12]; } C14_func_803AED9C;
typedef struct E8_func_803AED9C { u8 b[8]; } E8_func_803AED9C;
typedef struct B6_func_803AED9C { u8 b[6]; } B6_func_803AED9C;
typedef struct W4_func_803AED9C { s32 w[4]; } W4_func_803AED9C;
typedef struct W1_func_803AED9C { s32 w; } W1_func_803AED9C;
typedef struct S_func_803AED9C {
    u8 pad0[0x14];
    u8 f14[2][32];
    s32 f54; s32 f58; s32 f5C; s32 f60; s32 f64; s32 f68; s32 f6C;
    u8 pad70[0x94-0x70];
    u8 f94[18];
    s32 fA8[2]; s32 fB0[2]; s32 fB8[2]; s32 fC0[2]; s32 fC8[2]; s32 fD0[2];
    u8 padD8[0xE8-0xD8];
    s32 fE8[2];
    s32 fF0; s32 fF4; s32 fF8; s32 fFC;
    s32 f100[2];
    u8 pad108[0x114-0x108];
    u8 b114[2][2][9];
    u8 b138[2][2][9];
    s32 f15C; s32 f160; s32 f164; s32 f168; s32 f16C; s32 f170; s32 f174; s32 f178;
    C5C_func_803AED9C e17C[2][21];
    W4_func_803AED9C e1094[2][10];
    u16 f11D4[2][6];
    u16 f11EC[2];
    CC4_func_803AED9C e11F0[2][2][9];
    E8_func_803AED9C e2D80[2][11];
    u8 e2E30[2][11];
    u8 e2E46[2][11];
    u8 f2E5C[2];
    u16 a[2][11][100];
    B6_func_803AED9C b[2][11];
    Pair_func_803AED9C c[2][11][5];
    Pair_func_803AED9C d1[2][11][4];
    Pair_func_803AED9C d2[2][11][4];
    C18_func_803AED9C dest[2][100];
    C14_func_803AED9C e[2][100];
    u8 f[2][11][15];
    s32 f5C98[2][7];
    s32 f5CD0[2][7];
    W1_func_803AED9C f5D08[2];
    u16 f5D10[2];
    u16 f5D14[2][4];
    u16 f5D24[2];
} S_func_803AED9C;
typedef struct Buf_func_803AED9C {
    u8 pad0[0x14];
    u8 f14[32];
    s32 f34; s32 f38; s32 f3C; s32 f40; s32 f44; s32 f48;
    u8 f4C[18];
    s32 f60; s32 f64; s32 f68; s32 f6C; s32 f70; s32 f74;
    u8 pad78[0x80-0x78];
    s32 f80; s32 f84; s32 f88; s32 f8C; s32 f90; s32 f94;
    u8 pad98[0xA4-0x98];
    u8 bA4[2][9];
    u8 bB6[2][9];
    s32 fC8; s32 fCC; s32 fD0; s32 fD4; s32 fD8; s32 fDC; s32 fE0; s32 fE4;
    u16 fE8[6];
    u16 fF4;
    u8 padF6[0xF8-0xF6];
    C5C_func_803AED9C eF8[21];
    W4_func_803AED9C e884[10];
    CC4_func_803AED9C e924[9];
    CC4_func_803AED9C e1008[9];
    u8 e16EC[11];
    u8 e16F7[11];
    u8 f1702;
    E8_func_803AED9C e1703[11];
    u8 pad175B[0x175C-0x175B];
    u16 a[11][100];
    B6_func_803AED9C b[11];
    Pair_func_803AED9C c[11][5];
    Pair_func_803AED9C d1[11][4];
    Pair_func_803AED9C d2[11][4];
    C18_func_803AED9C dest[100];
    C14_func_803AED9C e[100];
    u8 f[11][15];
    u8 pad2E79[3];
    s32 f2E7C[7];
    s32 f2E98[7];
    W1_func_803AED9C f2EB4;
    u8 pad2EB8[0x2EE0-0x2EB8];
    u16 f2EE0;
    u16 f2EE2[4];
    u16 f2EEA;
} Buf_func_803AED9C;
void func_803B01FC_func_803AED9C(u8 *, s32);
void func_803B01D4_func_803AED9C(s32 *, s32);
s32 func_803B0154_func_803AED9C(s32 *, s32);

void func_803AED9C(S_func_803AED9C *s, Buf_func_803AED9C *buf, s32 idx) {
    u32 i;
    u32 j;
    func_803B01FC_func_803AED9C((u8 *)buf, 0x2EEC);
    buf->f34 = s->f58;
    buf->f38 = s->f5C;
    buf->f3C = s->f60;
    buf->f60 = s->f54;
    buf->f40 = s->f64;
    buf->f44 = s->f68;
    buf->f48 = s->f6C;
    { u8 *dst = buf->f4C; u8 *src = s->f94; for (i = 0; i < 18; i++) *dst++ = *src++; }
    buf->f90 = s->fFC;
    buf->f84 = s->fF0;
    buf->f88 = s->fF4;
    buf->f8C = s->fF8;
    buf->fC8 = s->f15C;
    buf->fCC = s->f160;
    buf->fD0 = s->f164;
    buf->fD4 = s->f168;
    buf->fD8 = s->f16C;
    buf->fDC = s->f170;
    buf->fE0 = s->f174;
    buf->fE4 = s->f178;
    buf->f64 = s->fB0[idx];
    buf->f68 = s->fB8[idx];
    buf->f6C = s->fC0[idx];
    buf->f70 = s->fC8[idx];
    buf->f74 = s->fD0[idx];
    buf->f80 = s->fE8[idx];
    buf->f94 = s->f100[idx];
    for (j = 0; j < 2; j++) {
        for (i = 0; i < 9; i++) {
            buf->bA4[j][i] = s->b114[j][idx][i];
            buf->bB6[j][i] = s->b138[j][idx][i];
        }
    }
    for (i = 0; i < 32; i++) buf->f14[i] = s->f14[idx][i];
    for (i = 0; i < 6; i++) buf->fE8[i] = s->f11D4[idx][i];
    buf->fF4 = s->f11EC[idx];
    for (i = 0; i < 21; i++) buf->eF8[i] = s->e17C[idx][i];
    for (i = 0; i < 10; i++) buf->e884[i] = s->e1094[idx][i];
    for (i = 0; i < 9; i++) {
        buf->e924[i] = s->e11F0[idx][0][i];
        buf->e1008[i] = s->e11F0[idx][1][i];
    }
    for (i = 0; i < 11; i++) {
        buf->e16EC[i] = s->e2E30[idx][i];
        buf->e16F7[i] = s->e2E46[idx][i];
        buf->e1703[i] = s->e2D80[idx][i];
    }
    buf->f1702 = s->f2E5C[idx];
    for (i = 0; i < 11; i++) for (j = 0; j < 100; j++) buf->a[i][j] = s->a[idx][i][j];
    for (i = 0; i < 11; i++) buf->b[i] = s->b[idx][i];
    for (i = 0; i < 11; i++) {
        for (j = 0; j < 5; j++) buf->c[i][j] = s->c[idx][i][j];
        for (j = 0; j < 4; j++) {
            buf->d1[i][j] = s->d1[idx][i][j];
            buf->d2[i][j] = s->d2[idx][i][j];
        }
    }
    for (i = 0; i < 100; i++) buf->dest[i] = s->dest[idx][i];
    for (i = 0; i < 100; i++) buf->e[i] = s->e[idx][i];
    for (i = 0; i < 11; i++) {
        for (j = 0; j < 15; j++) {
            buf->f[i][j] = s->f[idx][i][j];
        }
    }
    for (i = 0; i < 7; i++) {
        buf->f2E7C[i] = s->f5C98[idx][i];
        buf->f2E98[i] = s->f5CD0[idx][i];
    }
    buf->f2EB4 = s->f5D08[idx];
    buf->f2EE0 = s->f5D10[idx];
    for (i = 0; i < 4; i++) buf->f2EE2[i] = s->f5D14[idx][i];
    buf->f2EEA = s->f5D24[idx];
    func_803B01D4_func_803AED9C((s32 *)buf, 0x2EEC);
}

     
typedef struct Pair_func_803AF6C8 { u8 f0; u8 f1; } Pair_func_803AF6C8;
typedef struct C5C_func_803AF6C8 { s32 w[23]; } C5C_func_803AF6C8;
typedef struct CC4_func_803AF6C8 { s32 w[49]; } CC4_func_803AF6C8;
typedef struct C18_func_803AF6C8 { u16 e; u8 pad[16]; } C18_func_803AF6C8;
typedef struct C14_func_803AF6C8 { u16 d; u8 pad[12]; } C14_func_803AF6C8;
typedef struct E8_func_803AF6C8 { u8 b[8]; } E8_func_803AF6C8;
typedef struct B6_func_803AF6C8 { u8 b[6]; } B6_func_803AF6C8;
typedef struct W4_func_803AF6C8 { s32 w[4]; } W4_func_803AF6C8;
typedef struct W1_func_803AF6C8 { s32 w; } W1_func_803AF6C8;
typedef struct S_func_803AF6C8 {
    u8 pad0[0x14];
    u8 f14[2][32];
    s32 f54; s32 f58; s32 f5C; s32 f60; s32 f64; s32 f68; s32 f6C;
    u8 pad70[0x94-0x70];
    u8 f94[18];
    s32 fA8[2]; s32 fB0[2]; s32 fB8[2]; s32 fC0[2]; s32 fC8[2]; s32 fD0[2];
    u8 padD8[0xE8-0xD8];
    s32 fE8[2];
    s32 fF0; s32 fF4; s32 fF8; s32 fFC;
    s32 f100[2];
    u8 pad108[0x114-0x108];
    u8 b114[2][2][9];
    u8 b138[2][2][9];
    s32 f15C; s32 f160; s32 f164; s32 f168; s32 f16C; s32 f170; s32 f174; s32 f178;
    C5C_func_803AF6C8 e17C[2][21];
    W4_func_803AF6C8 e1094[2][10];
    u16 f11D4[2][6];
    u16 f11EC[2];
    CC4_func_803AF6C8 e11F0[2][2][9];
    E8_func_803AF6C8 e2D80[2][11];
    u8 e2E30[2][11];
    u8 e2E46[2][11];
    u8 f2E5C[2];
    u16 a[2][11][100];
    B6_func_803AF6C8 b[2][11];
    Pair_func_803AF6C8 c[2][11][5];
    Pair_func_803AF6C8 d1[2][11][4];
    Pair_func_803AF6C8 d2[2][11][4];
    C18_func_803AF6C8 dest[2][100];
    C14_func_803AF6C8 e[2][100];
    u8 f[2][11][15];
    s32 f5C98[2][7];
    s32 f5CD0[2][7];
    W1_func_803AF6C8 f5D08[2];
    u16 f5D10[2];
    u16 f5D14[2][4];
    u16 f5D24[2];
} S_func_803AF6C8;
typedef struct Buf_func_803AF6C8 {
    u8 pad0[0x14];
    u8 f14[32];
    s32 f34; s32 f38; s32 f3C; s32 f40; s32 f44; s32 f48;
    u8 f4C[18];
    s32 f60; s32 f64; s32 f68; s32 f6C; s32 f70; s32 f74;
    u8 pad78[0x80-0x78];
    s32 f80; s32 f84; s32 f88; s32 f8C; s32 f90; s32 f94;
    u8 pad98[0xA4-0x98];
    u8 bA4[2][9];
    u8 bB6[2][9];
    s32 fC8; s32 fCC; s32 fD0; s32 fD4; s32 fD8; s32 fDC; s32 fE0; s32 fE4;
    u16 fE8[6];
    u16 fF4;
    u8 padF6[0xF8-0xF6];
    C5C_func_803AF6C8 eF8[21];
    W4_func_803AF6C8 e884[10];
    CC4_func_803AF6C8 e924[9];
    CC4_func_803AF6C8 e1008[9];
    u8 e16EC[11];
    u8 e16F7[11];
    u8 f1702;
    E8_func_803AF6C8 e1703[11];
    u8 pad175B[0x175C-0x175B];
    u16 a[11][100];
    B6_func_803AF6C8 b[11];
    Pair_func_803AF6C8 c[11][5];
    Pair_func_803AF6C8 d1[11][4];
    Pair_func_803AF6C8 d2[11][4];
    C18_func_803AF6C8 dest[100];
    C14_func_803AF6C8 e[100];
    u8 f[11][15];
    u8 pad2E79[3];
    s32 f2E7C[7];
    s32 f2E98[7];
    W1_func_803AF6C8 f2EB4;
    u8 pad2EB8[0x2EE0-0x2EB8];
    u16 f2EE0;
    u16 f2EE2[4];
    u16 f2EEA;
} Buf_func_803AF6C8;
void func_803B01FC_func_803AF6C8(u8 *, s32);
void func_803B01D4_func_803AF6C8(s32 *, s32);
s32 func_803B0154_func_803AF6C8(s32 *, s32);


s32 func_803AF6C8(S_func_803AF6C8 *s, Buf_func_803AF6C8 *buf, s32 idx, s32 arg3) {
    u32 i;
    u32 j;
    if (func_803B0154_func_803AF6C8((s32 *)buf, 0x2EEC) == 0) {
        return 0;
    }
    if (arg3 != 0) {
        s->f58 = buf->f34;
        s->f54 = buf->f60;
        s->f5C = buf->f38;
        s->f60 = buf->f3C;
        s->f64 = buf->f40;
        s->f68 = buf->f44;
        s->f6C = buf->f48;
        s->fFC = buf->f90;
        s->fF0 = buf->f84;
        s->fF4 = buf->f88;
        s->fF8 = buf->f8C;
        s->f15C = buf->fC8;
        s->f160 = buf->fCC;
        s->f164 = buf->fD0;
        s->f168 = buf->fD4;
        s->f16C = buf->fD8;
        s->f170 = buf->fDC;
        s->f174 = buf->fE0;
        s->f178 = buf->fE4;
    }
    if (arg3 != 0 || s->f58 == 4 || s->f58 == 6) {
        s->fB0[idx] = buf->f64;
        s->fB8[idx] = buf->f68;
        s->fC0[idx] = buf->f6C;
        s->fC8[idx] = buf->f70;
        s->fD0[idx] = buf->f74;
        s->fE8[idx] = buf->f80;
        s->f100[idx] = buf->f94;
        { u8 *dst = s->f94; u8 *src = buf->f4C; for (i = 0; i < 18; i++) *dst++ = *src++; }
        for (j = 0; j < 2; j++) {
            for (i = 0; i < 9; i++) {
                s->b114[j][idx][i] = buf->bA4[j][i];
                s->b138[j][idx][i] = buf->bB6[j][i];
            }
        }
    }
    for (i = 0; i < 32; i++) s->f14[idx][i] = buf->f14[i];
    for (i = 0; i < 6; i++) s->f11D4[idx][i] = buf->fE8[i];
    s->f11EC[idx] = buf->fF4;
    for (i = 0; i < 21; i++) s->e17C[idx][i] = buf->eF8[i];
    for (i = 0; i < 10; i++) s->e1094[idx][i] = buf->e884[i];
    for (i = 0; i < 9; i++) {
        s->e11F0[idx][0][i] = buf->e924[i];
        s->e11F0[idx][1][i] = buf->e1008[i];
    }
    for (i = 0; i < 11; i++) {
        s->e2E30[idx][i] = buf->e16EC[i];
        s->e2E46[idx][i] = buf->e16F7[i];
        s->e2D80[idx][i] = buf->e1703[i];
    }
    s->f2E5C[idx] = buf->f1702;
    for (i = 0; i < 11; i++) for (j = 0; j < 100; j++) s->a[idx][i][j] = buf->a[i][j];
    for (i = 0; i < 11; i++) s->b[idx][i] = buf->b[i];
    for (i = 0; i < 11; i++) {
        for (j = 0; j < 5; j++) s->c[idx][i][j] = buf->c[i][j];
        for (j = 0; j < 4; j++) {
            s->d1[idx][i][j] = buf->d1[i][j];
            s->d2[idx][i][j] = buf->d2[i][j];
        }
    }
    for (i = 0; i < 100; i++) s->dest[idx][i] = buf->dest[i];
    for (i = 0; i < 100; i++) s->e[idx][i] = buf->e[i];
    for (i = 0; i < 11; i++) {
        for (j = 0; j < 15; j++) {
            s->f[idx][i][j] = buf->f[i][j];
        }
    }
    for (i = 0; i < 7; i++) {
        s->f5C98[idx][i] = buf->f2E7C[i];
        s->f5CD0[idx][i] = buf->f2E98[i];
    }
    s->f5D08[idx] = buf->f2EB4;
    s->f5D10[idx] = buf->f2EE0;
    for (i = 0; i < 4; i++) s->f5D14[idx][i] = buf->f2EE2[i];
    s->f5D24[idx] = buf->f2EEA;
    func_803B01D4_func_803AF6C8((s32 *)buf, 0x5D28);
    return 1;
}

       
u8 *func_803B008C(u8 *p, s32 n, u8 c) {
    s32 i;
    for (i = 0; i != n; i++) *p++ = c;
    return p;
}

       
s32 func_803B00E4(u8 *arg0, s32 arg1) {
    s32 i;
    s32 sum;
    arg0 += 4;
    arg1 -= 4;
    i = 0;
    sum = 0;
    for (; i != arg1; i++) {
        sum += *arg0++;
    }
    return sum;
}

       
extern s32 func_803B00E4_func_803B0154(s32*,s32); extern u8 D_803B0270_func_803B0154[];
s32 func_803B0154(s32 *p, s32 a1) {
 u8 *q;
 u8 *r;
 s32 i;
 for (i = 0, q = (u8 *)p + 4, r = D_803B0270_func_803B0154; i < 16; i++, q++, r++) {
  if (*q != *r) return 0;
 }
 if(func_803B00E4_func_803B0154(p,a1)!=*p)return 0;return 1;
}

       
extern s32 func_803B00E4_func_803B01D4(s32*,s32);
void func_803B01D4(s32*p,s32 a1){*p=func_803B00E4_func_803B01D4(p,a1);}
