typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32;
typedef struct Pair { u8 f0; u8 f1; } Pair;
typedef struct C5C { s32 w[23]; } C5C;
typedef struct CC4 { s32 w[49]; } CC4;
typedef struct C18 { u16 e; u8 pad[16]; } C18;
typedef struct C14 { u16 d; u8 pad[12]; } C14;
typedef struct E8 { u8 b[8]; } E8;
typedef struct B6 { u8 b[6]; } B6;
typedef struct W4 { s32 w[4]; } W4;
typedef struct W1 { s32 w; } W1;
typedef struct S {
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
    C5C e17C[2][21];
    W4 e1094[2][10];
    u16 f11D4[2][6];
    u16 f11EC[2];
    CC4 e11F0[2][2][9];
    E8 e2D80[2][11];
    u8 e2E30[2][11];
    u8 e2E46[2][11];
    u8 f2E5C[2];
    u16 a[2][11][100];
    B6 b[2][11];
    Pair c[2][11][5];
    Pair d1[2][11][4];
    Pair d2[2][11][4];
    C18 dest[2][100];
    C14 e[2][100];
    u8 f[2][11][15];
    s32 f5C98[2][7];
    s32 f5CD0[2][7];
    W1 f5D08[2];
    u16 f5D10[2];
    u16 f5D14[2][4];
    u16 f5D24[2];
} S;
typedef struct Buf {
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
    C5C eF8[21];
    W4 e884[10];
    CC4 e924[9];
    CC4 e1008[9];
    u8 e16EC[11];
    u8 e16F7[11];
    u8 f1702;
    E8 e1703[11];
    u8 pad175B[0x175C-0x175B];
    u16 a[11][100];
    B6 b[11];
    Pair c[11][5];
    Pair d1[11][4];
    Pair d2[11][4];
    C18 dest[100];
    C14 e[100];
    u8 f[11][15];
    u8 pad2E79[3];
    s32 f2E7C[7];
    s32 f2E98[7];
    W1 f2EB4;
    u8 pad2EB8[0x2EE0-0x2EB8];
    u16 f2EE0;
    u16 f2EE2[4];
    u16 f2EEA;
} Buf;
void func_803B01FC(u8 *, s32);
void func_803B01D4(s32 *, s32);
s32 func_803B0154(s32 *, s32);


s32 func_803AF6C8(S *s, Buf *buf, s32 idx, s32 arg3) {
    u32 i;
    u32 j;
    if (func_803B0154((s32 *)buf, 0x2EEC) == 0) {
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
    func_803B01D4((s32 *)buf, 0x5D28);
    return 1;
}
