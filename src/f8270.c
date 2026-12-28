#include "common.h"

#pragma GLOBAL_ASM("asm/nonmatchings/f8270/func_8009D670.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f8270/func_8009D6C4.s")


typedef struct { f32 x; f32 y; f32 z; } Vec_func_8009F7AC;
typedef struct { int m[4][4]; } Mtx_func_8009F7AC;
typedef struct { Vec_func_8009F7AC unk0; f32 unkC; f32 unk10; f32 unk14; Vec_func_8009F7AC unk18; int unk24; Mtx_func_8009F7AC unk28; } S_func_8009F7AC;
typedef struct { int unk0; int unk4; } Gfx_func_8009F7AC;
extern Gfx_func_8009F7AC *D_801696C8_func_8009F7AC;
void func_80103310_func_8009F7AC(f32 [4][4], f32, f32, f32);
void func_801033B0_func_8009F7AC(f32 [4][4], f32, f32, f32);
void func_80102750_func_8009F7AC(f32 [4][4], f32, f32, f32, f32);
void func_801029E0_func_8009F7AC(f32 [4][4], f32 [4][4], f32 [4][4]);
void func_80103720_func_8009F7AC(f32 [4][4], Mtx_func_8009F7AC *);
int func_8009F7AC(S_func_8009F7AC *arg0, int arg1, int arg2, int arg3) {
    f32 sp178[4][4];
    f32 sp138[4][4];
    f32 spF8[4][4];
    f32 spB8[4][4];
    f32 sp78[4][4];
    f32 sp38[4][4];
    int dummy;
    Mtx_func_8009F7AC *sp28;
    Gfx_func_8009F7AC *g;
    func_80103310_func_8009F7AC(sp138, arg0->unk0.x, arg0->unk0.y, arg0->unk0.z);
    func_801033B0_func_8009F7AC(sp178, arg0->unk18.x, arg0->unk18.y, arg0->unk18.z);
    func_80102750_func_8009F7AC(spF8, arg0->unkC, 1.0f, 0.0f, 0.0f);
    func_80102750_func_8009F7AC(spB8, arg0->unk10, 0.0f, 1.0f, 0.0f);
    func_80102750_func_8009F7AC(sp78, arg0->unk14, 0.0f, 0.0f, 1.0f);
    if (arg3 != 0) {
        func_801029E0_func_8009F7AC(sp78, spB8, sp38);
        func_801029E0_func_8009F7AC(sp38, spF8, sp38);
    } else {
        func_801029E0_func_8009F7AC(sp78, spF8, sp38);
        func_801029E0_func_8009F7AC(sp38, spB8, sp38);
    }
    func_801029E0_func_8009F7AC(sp178, sp38, sp38);
    func_801029E0_func_8009F7AC(sp38, sp138, sp38);
    sp28 = &arg0->unk28;
    func_80103720_func_8009F7AC(sp38, sp28);
    g = D_801696C8_func_8009F7AC; D_801696C8_func_8009F7AC = g + 1; g->unk0 = 0x01020040; g->unk4 = (int)sp28;
    if (arg2 != 0) {
        g = D_801696C8_func_8009F7AC; D_801696C8_func_8009F7AC = g + 1; g->unk0 = 0x06000000; g->unk4 = arg2 + 0x80000000;
    }
    g = D_801696C8_func_8009F7AC++; g->unk0 = 0x06000000; g->unk4 = arg1 + 0x80000000;
    if (arg2) {}
}

typedef struct {
    short x;
    short y;
    short z;
    short a;
    short b;
    short c;
    unsigned char d;
    unsigned char e;
    unsigned char f;
    unsigned char g;
} S_func_8009F958;
void func_8009F958(S_func_8009F958 *s, short x, short y, short z, unsigned char d, unsigned char e, unsigned char f, unsigned char g) {
    s->x = x;
    s->y = y;
    s->z = z;
    s->a = 0;
    s->b = 0;
    s->c = 0;
    s->d = d;
    s->e = e;
    s->f = f;
    s->g = g;
}

void func_8009F9A0(void) {
}

void func_80122300_func_8009F9A8(void);
void func_800AE8FC_func_8009F9A8(void);
void func_8009FAA4_func_8009F9A8(int, void *);
void func_800967CC_func_8009F9A8(int, int, int);
void func_800AE02C_func_8009F9A8(void);
void func_80098A80(void *, int);
void func_800ACB18_func_8009F9A8(int, int, int);
void func_8009FD04_func_8009F9A8(void);
extern int D_8016B1D0_func_8009F9A8;
extern int D_8016B1B8_func_8009F9A8;
extern int D_8016B1E8_func_8009F9A8;
extern int D_8016B200_func_8009F9A8;
extern int *D_8016B1E0_func_8009F9A8;
extern int D_80127564_func_8009F9A8[][2];
extern int D_8020FED4_func_8009F9A8;
extern int D_8016B24C_func_8009F9A8;
extern char D_80122474_func_8009F9A8;
extern char D_80122470_func_8009F9A8;
extern char D_8012246C_func_8009F9A8;
extern int D_80123134_func_8009F9A8;
void func_8009F9A8(int arg0) {
    int temp;
    func_80122300_func_8009F9A8();
    func_800AE8FC_func_8009F9A8();
    func_8009FAA4_func_8009F9A8(0, &D_8016B1D0_func_8009F9A8);
    if (arg0 != 0) {
        temp = D_80127564_func_8009F9A8[arg0][1] - D_80127564_func_8009F9A8[arg0][0];
        func_800967CC_func_8009F9A8(D_80127564_func_8009F9A8[arg0][0], *D_8016B1E0_func_8009F9A8, temp);
    }
    func_8009FAA4_func_8009F9A8(D_8020FED4_func_8009F9A8 + 4, &D_8016B1B8_func_8009F9A8);
    func_8009FAA4_func_8009F9A8(8, &D_8016B1E8_func_8009F9A8);
    func_8009FAA4_func_8009F9A8(9, &D_8016B200_func_8009F9A8);
    D_8016B24C_func_8009F9A8 = 0;
    D_8012246C_func_8009F9A8 = D_80122470_func_8009F9A8 = D_80122474_func_8009F9A8 = 0;
    func_800AE02C_func_8009F9A8();
    func_80098A80((void *)func_8009FD04_func_8009F9A8, 0);
    D_80123134_func_8009F9A8 = 1;
    func_800ACB18_func_8009F9A8(0xBB8, 0x64, 0);
}

typedef struct { int unk0; int unk4; } S_func_8009FAA4;
extern S_func_8009FAA4 D_80127564_func_8009FAA4[];
extern int D_80122420_func_8009FAA4;
extern int D_80122424_func_8009FAA4;
int func_800967CC_func_8009FAA4(int, int, int);
void func_800ACBFC_func_8009FAA4(int, int, int, int, int, int, int, int, int, int);
int func_8009FAA4(int arg0, int arg1) {
    int temp;
    temp = func_800967CC_func_8009FAA4(D_80127564_func_8009FAA4[arg0].unk0, 0, D_80127564_func_8009FAA4[arg0].unk4 - D_80127564_func_8009FAA4[arg0].unk0);
    func_800ACBFC_func_8009FAA4(arg1, temp, 0, 0, D_80122420_func_8009FAA4, D_80122424_func_8009FAA4, 0, 0, 0x400, 0x400);
    return temp;
}

void func_801036B4_func_8009FB30(void *, float, float, float, float, float, float, float);
void func_80103298_func_8009FB30(void *, float, float, float, float, float, float, float, float, float);
void func_801038A8_func_8009FB30();
extern char D_8016B250_func_8009FB30;
extern char D_8016B290_func_8009FB30;
extern char D_8016B2D0_func_8009FB30;
extern char D_16B2D0;
extern char D_127658;
struct G_func_8009FB30 { int w0; int w1; };
extern struct G_func_8009FB30 *D_801696C8_func_8009FB30;
extern unsigned char D_8016B218_func_8009FB30[];
extern int D_8016B24C_func_8009FB30;
void func_8009FB30(void) {
    struct G_func_8009FB30 *g;
    unsigned char *p;
    int i;
    func_801036B4_func_8009FB30(&D_8016B250_func_8009FB30, 0.0f, 320.0f, 0.0f, 240.0f, -1.0f, 10.0f, 1.0f);
    func_80103298_func_8009FB30(&D_8016B290_func_8009FB30, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f);
    g = D_801696C8_func_8009FB30++; g->w0 = 0x01030040; g->w1 = (int)&D_8016B250_func_8009FB30;
    g = D_801696C8_func_8009FB30++; g->w0 = 0x01010040; g->w1 = (int)&D_8016B290_func_8009FB30;
    func_801038A8_func_8009FB30(&D_8016B2D0_func_8009FB30);
    g = D_801696C8_func_8009FB30++; g->w0 = 0x01020040; g->w1 = (int)&D_16B2D0;
    g = D_801696C8_func_8009FB30++; g->w0 = 0x06000000; g->w1 = (int)&D_127658;
    p = D_8016B218_func_8009FB30;
    i = 0;
    if (D_8016B24C_func_8009FB30 > 0) {
        do {
            g = D_801696C8_func_8009FB30++;
            i += 2;
            p += 2;
            g->w0 = 0xB5000000;
            g->w1 = (((p[-2] * 2) & 0xFF) << 16) | (((p[-1] * 2) & 0xFF) << 8) | 2;
        } while (i < D_8016B24C_func_8009FB30);
    }
    g = D_801696C8_func_8009FB30++;
    g->w1 = 0;
    g->w0 = 0xE7000000;
}


#define NULL 0
#define M2C_FIELD(p,t,o) (*(t) ((char *) (p) + (o)))
int func_8009C1A8(); /* extern */
int func_8009C314_func_8009FD04();                     /* extern */
int func_8009CB00_func_8009FD04();                     /* extern */
int func_8009D438_func_8009FD04();              /* extern */
int func_8009FB30_func_8009FD04();                            /* extern */
void * func_800ACC84();             /* extern */
void * func_800ADEA8(); /* extern */
void * func_800AE19C();               /* extern */
void * func_800AE274();             /* extern */
void func_80103450_func_8009FD04();            /* extern */
int func_801045C0_func_8009FD04();                            /* extern */
extern u16 D_80122450_func_8009FD04;
extern s32 D_80123134_func_8009FD04;
extern s32 D_80129F28_func_8009FD04;
extern s32 D_80129F2C_func_8009FD04;
extern char D_80148E08_func_8009FD04[];
extern char D_801490C8_func_8009FD04[];
extern void *D_801696C8_func_8009FD04;
extern s32 D_801696CC_func_8009FD04;
extern char D_8016B1D0_func_8009FD04[];
extern s32 D_8016B24C_func_8009FD04;
extern char D_80208290_func_8009FD04[];
extern s32 D_802082A4_func_8009FD04;
extern char D_802082A8_func_8009FD04[];
extern s32 D_802082BC_func_8009FD04;
extern s16 D_80208330_func_8009FD04;
extern s16 D_80208332_func_8009FD04;
extern s16 D_80208334_func_8009FD04;
extern s16 D_80208336_func_8009FD04;
extern s16 D_80208338_func_8009FD04;
extern s16 D_8020833A_func_8009FD04;
extern s16 D_8020833C_func_8009FD04;
extern s16 D_8020833E_func_8009FD04;
extern s16 D_80208340_func_8009FD04;
extern s16 D_80208342_func_8009FD04;
extern s16 D_80208344_func_8009FD04;
extern s16 D_80208346_func_8009FD04;
extern s16 D_80208348_func_8009FD04;
extern s16 D_8020834A_func_8009FD04;
extern s16 D_8020834C_func_8009FD04;
extern s16 D_8020834E_func_8009FD04;
extern s16 D_80208350_func_8009FD04;
extern s16 D_80208352_func_8009FD04;
extern s16 D_80208354_func_8009FD04;
extern s16 D_80208356_func_8009FD04;

void func_8009FD04(void) {
    char *sp44;
    char *temp_a1;
    char *temp_v0;
    char *temp_v1;

    func_80103450_func_8009FD04(0, 0xA);
    D_801696C8_func_8009FD04 = (D_801696CC_func_8009FD04 << 0xE) + D_801490C8_func_8009FD04;
    sp44 = (D_801696CC_func_8009FD04 * 0x58) + D_80148E08_func_8009FD04;
    func_8009CB00_func_8009FD04(3);
    if ((D_80129F28_func_8009FD04 != 0) && (D_8020833E_func_8009FD04 & 0xFC)) {
        D_801696C8_func_8009FD04 = func_800ADEA8(D_801696C8_func_8009FD04, D_80129F28_func_8009FD04, (s16) (D_80208330_func_8009FD04 * 4), (s16) (D_80208332_func_8009FD04 * 4), (s32) D_80208334_func_8009FD04, (s32) D_80208336_func_8009FD04, (s32) D_80208338_func_8009FD04, (s32) D_8020833A_func_8009FD04, (s32) D_8020833C_func_8009FD04, (s32) D_8020833E_func_8009FD04, (s32) D_80208340_func_8009FD04, (s32) D_80208342_func_8009FD04);
    }
    if ((D_80129F2C_func_8009FD04 != 0) && (D_80208352_func_8009FD04 & 0xFC)) {
        D_801696C8_func_8009FD04 = func_800ADEA8(D_801696C8_func_8009FD04, D_80129F2C_func_8009FD04, (s16) (D_80208344_func_8009FD04 * 4), (s16) (D_80208346_func_8009FD04 * 4), (s32) D_80208348_func_8009FD04, (s32) D_8020834A_func_8009FD04, (s32) D_8020834C_func_8009FD04, (s32) D_8020834E_func_8009FD04, (s32) D_80208350_func_8009FD04, (s32) D_80208352_func_8009FD04, (s32) D_80208354_func_8009FD04, (s32) D_80208356_func_8009FD04);
    }
    temp_v0 = func_800AE19C(D_801696C8_func_8009FD04, 1);
    D_801696C8_func_8009FD04 = temp_v0;
    temp_v0 = func_800ACC84(temp_v0, &D_8016B1D0_func_8009FD04);
    D_801696C8_func_8009FD04 = temp_v0;
    D_801696C8_func_8009FD04 = func_800AE19C(temp_v0, 0);
    temp_v0 = D_801696C8_func_8009FD04;
    D_801696C8_func_8009FD04 = temp_v0 + 8;
    M2C_FIELD(temp_v0, s32 *, 0) = 0xE9000000;
    M2C_FIELD(temp_v0, s32 *, 4) = 0;
    temp_v1 = D_801696C8_func_8009FD04;
    D_801696C8_func_8009FD04 = temp_v1 + 8;
    M2C_FIELD(temp_v1, s32 *, 4) = 0;
    M2C_FIELD(temp_v1, s32 *, 0) = 0xB8000000;
    func_801045C0_func_8009FD04();
    temp_a1 = (D_801696CC_func_8009FD04 << 0xE) + D_801490C8_func_8009FD04;
    func_8009C1A8(sp44, temp_a1, ((s32) ((char *) D_801696C8_func_8009FD04 - temp_a1) >> 3) * 8, 6, 0);
    if (D_8016B24C_func_8009FD04 != 0) {
        D_801696C8_func_8009FD04 = (D_801696CC_func_8009FD04 << 0xE) + D_801490C8_func_8009FD04;
        sp44 = (D_801696CC_func_8009FD04 * 0x58) + D_80148E08_func_8009FD04;
        func_8009C314_func_8009FD04(0);
        func_8009FB30_func_8009FD04();
        temp_v1 = D_801696C8_func_8009FD04;
        D_801696C8_func_8009FD04 = temp_v1 + 8;
        M2C_FIELD(temp_v1, s32 *, 4) = 0;
        M2C_FIELD(temp_v1, s32 *, 0) = 0xE9000000;
        temp_v1 = D_801696C8_func_8009FD04;
        D_801696C8_func_8009FD04 = temp_v1 + 8;
        M2C_FIELD(temp_v1, s32 *, 4) = 0;
        M2C_FIELD(temp_v1, s32 *, 0) = 0xB8000000;
        func_801045C0_func_8009FD04();
        temp_a1 = (D_801696CC_func_8009FD04 << 0xE) + D_801490C8_func_8009FD04;
        func_8009C1A8(sp44, temp_a1, ((s32) ((char *) D_801696C8_func_8009FD04 - temp_a1) >> 3) * 8, 4, 0);
    }
    D_801696C8_func_8009FD04 = (D_801696CC_func_8009FD04 << 0xE) + D_801490C8_func_8009FD04;
    sp44 = (D_801696CC_func_8009FD04 * 0x58) + D_80148E08_func_8009FD04;
    func_8009CB00_func_8009FD04(3);
    if (D_802082A4_func_8009FD04 != 0) {
        D_801696C8_func_8009FD04 = func_800AE274(D_801696C8_func_8009FD04, &D_80208290_func_8009FD04);
    }
    temp_v1 = D_801696C8_func_8009FD04;
    D_801696C8_func_8009FD04 = temp_v1 + 8;
    M2C_FIELD(temp_v1, s32 *, 4) = 0;
    M2C_FIELD(temp_v1, s32 *, 0) = 0xE9000000;
    temp_v1 = D_801696C8_func_8009FD04;
    D_801696C8_func_8009FD04 = temp_v1 + 8;
    M2C_FIELD(temp_v1, s32 *, 4) = 0;
    M2C_FIELD(temp_v1, s32 *, 0) = 0xB8000000;
    func_801045C0_func_8009FD04();
    temp_a1 = (D_801696CC_func_8009FD04 << 0xE) + D_801490C8_func_8009FD04;
    func_8009C1A8(sp44, temp_a1, ((s32) ((char *) D_801696C8_func_8009FD04 - temp_a1) >> 3) * 8, 6, 0);
    if (D_80122450_func_8009FD04 == 1) {
        func_8009D438_func_8009FD04(&D_80122450_func_8009FD04, 0);
    }
    if (D_802082BC_func_8009FD04 != 0) {
        D_801696C8_func_8009FD04 = (D_801696CC_func_8009FD04 << 0xE) + D_801490C8_func_8009FD04;
        sp44 = (D_801696CC_func_8009FD04 * 0x58) + D_80148E08_func_8009FD04;
        func_8009CB00_func_8009FD04(3);
        if ((D_80129F28_func_8009FD04 != 0) && !(D_8020833E_func_8009FD04 & 0xFC)) {
            D_801696C8_func_8009FD04 = func_800ADEA8(D_801696C8_func_8009FD04, D_80129F28_func_8009FD04, (s16) (D_80208330_func_8009FD04 * 4), (s16) (D_80208332_func_8009FD04 * 4), (s32) D_80208334_func_8009FD04, (s32) D_80208336_func_8009FD04, (s32) D_80208338_func_8009FD04, (s32) D_8020833A_func_8009FD04, (s32) D_8020833C_func_8009FD04, (s32) D_8020833E_func_8009FD04, (s32) D_80208340_func_8009FD04, (s32) D_80208342_func_8009FD04);
        }
        if ((D_80129F2C_func_8009FD04 != 0) && !(D_80208352_func_8009FD04 & 0xFC)) {
            D_801696C8_func_8009FD04 = func_800ADEA8(D_801696C8_func_8009FD04, D_80129F2C_func_8009FD04, (s16) (D_80208344_func_8009FD04 * 4), (s16) (D_80208346_func_8009FD04 * 4), (s32) D_80208348_func_8009FD04, (s32) D_8020834A_func_8009FD04, (s32) D_8020834C_func_8009FD04, (s32) D_8020834E_func_8009FD04, (s32) D_80208350_func_8009FD04, (s32) D_80208352_func_8009FD04, (s32) D_80208354_func_8009FD04, (s32) D_80208356_func_8009FD04);
        }
        if (D_802082BC_func_8009FD04 != 0) {
            D_801696C8_func_8009FD04 = func_800AE274(D_801696C8_func_8009FD04, &D_802082A8_func_8009FD04);
        }
        temp_v1 = D_801696C8_func_8009FD04;
        D_801696C8_func_8009FD04 = temp_v1 + 8;
        M2C_FIELD(temp_v1, s32 *, 4) = 0;
        M2C_FIELD(temp_v1, s32 *, 0) = 0xE9000000;
        temp_v1 = D_801696C8_func_8009FD04;
        D_801696C8_func_8009FD04 = temp_v1 + 8;
        M2C_FIELD(temp_v1, s32 *, 4) = 0;
        M2C_FIELD(temp_v1, s32 *, 0) = 0xB8000000;
        func_801045C0_func_8009FD04();
        temp_a1 = (D_801696CC_func_8009FD04 << 0xE) + D_801490C8_func_8009FD04;
        func_8009C1A8(sp44, temp_a1, ((s32) ((char *) D_801696C8_func_8009FD04 - temp_a1) >> 3) * 8, 6, 0);
    }
    func_8009D438_func_8009FD04(&D_80122450_func_8009FD04, 0x40);
    if (D_80123134_func_8009FD04 != 0) {
        func_80103450_func_8009FD04(0, 0x37);
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/f8270/func_800A0374.s")

extern int D_801276A0_func_800A056C[][2];
extern int D_80122420_func_800A056C;
extern int D_80122424_func_800A056C;
int func_800967CC_func_800A056C(int a0, int a1, int a2);
void func_800ACBFC_func_800A056C(int a0, int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9);
int func_800A056C(int a0, int a1) {
    int v;
    v = func_800967CC_func_800A056C(D_801276A0_func_800A056C[a0][0], 0, D_801276A0_func_800A056C[a0][1] - D_801276A0_func_800A056C[a0][0]);
    func_800ACBFC_func_800A056C(a1, v, 0, 0, D_80122420_func_800A056C, D_80122424_func_800A056C, 0, 0, 0x400, 0x400);
    return v;
}

  
typedef struct { s32 unk0; s32 unk4; } Gfx_func_800A05F8;
typedef struct { char pad[0x58]; } Small_func_800A05F8;
typedef struct { char pad[0x4000]; } Big_func_800A05F8;
typedef struct { char pad[8]; s16 unk8; } M328_func_800A05F8;
extern Small_func_800A05F8 D_80148E08_func_800A05F8[]; extern Big_func_800A05F8 D_801490C8_func_800A05F8[];
extern Gfx_func_800A05F8 *D_801696C8_func_800A05F8; extern s32 D_801696CC_func_800A05F8;
extern char D_8016B0B0_func_800A05F8[]; extern char D_8016B0F0_func_800A05F8[]; extern char D_8016B130_func_800A05F8[];
extern char D_16B130[];
extern char D_8016B310_func_800A05F8[]; extern M328_func_800A05F8 D_8016B328_func_800A05F8;
extern Gfx_func_800A05F8 *D_8016B370_func_800A05F8; extern Gfx_func_800A05F8 *D_8016B374_func_800A05F8;
extern int D_80122450_func_800A05F8; extern s32 D_80123134_func_800A05F8;
extern char D_8013F5A0_func_800A05F8[]; extern char D_8013F5A8_func_800A05F8[];
extern char D_80208290_func_800A05F8[]; extern s32 D_802082A4_func_800A05F8;
extern char D_802082A8_func_800A05F8[]; extern s32 D_802082BC_func_800A05F8;
void func_8009C1A8_func_800A05F8(void *, void *, s32, s32, s32);
void func_8009C314_func_800A05F8(s32);
void func_8009CB00_func_800A05F8(s32);
void func_8009D438_func_800A05F8(int *, s32);
Gfx_func_800A05F8 *func_800ACC84_func_800A05F8(Gfx_func_800A05F8 *, void *);
Gfx_func_800A05F8 *func_800AE19C_func_800A05F8(Gfx_func_800A05F8 *, s32);
Gfx_func_800A05F8 *func_800AE274_func_800A05F8(Gfx_func_800A05F8 *, void *);
void func_800C7E20_func_800A05F8(Gfx_func_800A05F8 **);
void func_80103298_func_800A05F8(void *, f32, f32, f32, f32, f32, f32, f32, f32, f32);
void func_80103450_func_800A05F8(s32, s32);
void func_801036B4_func_800A05F8(void *, f32, f32, f32, f32, f32, f32, f32);
void func_801038A8_func_800A05F8(void *);
void func_801045C0_func_800A05F8(void);
#define GFXW(a,b) { Gfx_func_800A05F8 *_g = D_801696C8_func_800A05F8++; _g->unk0 = (a); _g->unk4 = (b); }
void func_800A05F8(void) {
    void *p;
    Gfx_func_800A05F8 *q;
    func_80103450_func_800A05F8(0, 0xA);
    D_801696C8_func_800A05F8 = D_8016B374_func_800A05F8;
    p = &D_80148E08_func_800A05F8[D_801696CC_func_800A05F8];
    func_8009CB00_func_800A05F8(3);
    D_8016B328_func_800A05F8.unk8 += 2;
    D_801696C8_func_800A05F8 = func_800ACC84_func_800A05F8(D_801696C8_func_800A05F8, &D_8016B328_func_800A05F8);
    GFXW(0xE9000000, 0)
    GFXW(0xB8000000, 0)
    func_801045C0_func_800A05F8();
    func_8009C1A8_func_800A05F8(p, D_8016B374_func_800A05F8, (((int)D_801696C8_func_800A05F8 - (int)D_8016B374_func_800A05F8) >> 3) << 3, 6, 0);
    D_801696C8_func_800A05F8 = D_8016B370_func_800A05F8;
    p = &D_80148E08_func_800A05F8[D_801696CC_func_800A05F8];
    func_8009CB00_func_800A05F8(3);
    GFXW(0xFA000000, 0xD8)
    D_801696C8_func_800A05F8 = func_800ACC84_func_800A05F8(D_801696C8_func_800A05F8, &D_8016B310_func_800A05F8);
    GFXW(0xE9000000, 0)
    GFXW(0xB8000000, 0)
    func_801045C0_func_800A05F8();
    func_8009C1A8_func_800A05F8(p, D_8016B370_func_800A05F8, (((int)D_801696C8_func_800A05F8 - (int)D_8016B370_func_800A05F8) >> 3) << 3, 6, 0);
    D_801696C8_func_800A05F8 = (Gfx_func_800A05F8 *)&D_801490C8_func_800A05F8[D_801696CC_func_800A05F8];
    p = &D_80148E08_func_800A05F8[D_801696CC_func_800A05F8];
    func_8009C314_func_800A05F8(1);
    GFXW(0xBC000002, 0x80000040)
    GFXW(0x03860010, (int)&D_8013F5A8_func_800A05F8)
    GFXW(0x03880010, (int)&D_8013F5A0_func_800A05F8)
    func_801036B4_func_800A05F8(&D_8016B0B0_func_800A05F8, 0.0f, 320.0f, 0.0f, 240.0f, -1.0f, 10.0f, 1.0f);
    func_80103298_func_800A05F8(&D_8016B0F0_func_800A05F8, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f);
    GFXW(0x01030040, (int)&D_8016B0B0_func_800A05F8)
    GFXW(0x01010040, (int)&D_8016B0F0_func_800A05F8)
    func_801038A8_func_800A05F8(&D_8016B130_func_800A05F8);
    GFXW(0x01020040, (int)&D_16B130)
    func_800C7E20_func_800A05F8(&D_801696C8_func_800A05F8);
    { Gfx_func_800A05F8 *_g = D_801696C8_func_800A05F8++; _g->unk4 = 0; _g->unk0 = 0xE9000000; }
    GFXW(0xB8000000, 0)
    func_801045C0_func_800A05F8();
    q = (Gfx_func_800A05F8 *)&D_801490C8_func_800A05F8[D_801696CC_func_800A05F8];
    func_8009C1A8_func_800A05F8(p, q, (((int)D_801696C8_func_800A05F8 - (int)q) >> 3) << 3, 2, 0);
    D_801696C8_func_800A05F8 = (Gfx_func_800A05F8 *)&D_801490C8_func_800A05F8[D_801696CC_func_800A05F8];
    p = &D_80148E08_func_800A05F8[D_801696CC_func_800A05F8];
    func_8009CB00_func_800A05F8(3);
    if (D_802082BC_func_800A05F8 != 0) D_801696C8_func_800A05F8 = func_800AE274_func_800A05F8(D_801696C8_func_800A05F8, &D_802082A8_func_800A05F8);
    if (D_802082A4_func_800A05F8 != 0) D_801696C8_func_800A05F8 = func_800AE274_func_800A05F8(D_801696C8_func_800A05F8, &D_80208290_func_800A05F8);
    { Gfx_func_800A05F8 *_g = D_801696C8_func_800A05F8++; _g->unk4 = 0; _g->unk0 = 0xE9000000; }
    GFXW(0xB8000000, 0)
    func_801045C0_func_800A05F8();
    q = (Gfx_func_800A05F8 *)&D_801490C8_func_800A05F8[D_801696CC_func_800A05F8];
    func_8009C1A8_func_800A05F8(p, q, (((int)D_801696C8_func_800A05F8 - (int)q) >> 3) << 3, 6, 0);
    D_801696C8_func_800A05F8 = (Gfx_func_800A05F8 *)&D_801490C8_func_800A05F8[D_801696CC_func_800A05F8];
    p = &D_80148E08_func_800A05F8[D_801696CC_func_800A05F8];
    func_8009CB00_func_800A05F8(4);
    GFXW(0xFA000000, 0x7F)
    D_801696C8_func_800A05F8 = func_800AE19C_func_800A05F8(D_801696C8_func_800A05F8, 0);
    GFXW(0xE9000000, 0)
    GFXW(0xB8000000, 0)
    func_801045C0_func_800A05F8();
    q = (Gfx_func_800A05F8 *)&D_801490C8_func_800A05F8[D_801696CC_func_800A05F8];
    func_8009C1A8_func_800A05F8(p, q, (((int)D_801696C8_func_800A05F8 - (int)q) >> 3) << 3, 6, 0);
    func_8009D438_func_800A05F8(&D_80122450_func_800A05F8, 0x40);
    if (D_80123134_func_800A05F8 != 0) func_80103450_func_800A05F8(0, 0x37);
}

extern char D_0091EE20_func_800A0BC8[];
extern char D_00925C40_func_800A0BC8[];
extern int D_80122420_func_800A0BC8;
extern int D_80122424_func_800A0BC8;
extern char D_8016B170_func_800A0BC8[];
extern char D_8016B188_func_800A0BC8[];
extern char D_8016B1A0_func_800A0BC8[];
extern char D_8016B340_func_800A0BC8[];
extern char D_8016B358_func_800A0BC8[];
extern unsigned char D_8012246C_func_800A0BC8;
extern unsigned char D_80122470_func_800A0BC8;
extern unsigned char D_80122474_func_800A0BC8;
extern int D_80123134_func_800A0BC8;
int func_80122300_func_800A0BC8();
int func_800AE8FC_func_800A0BC8();
int func_800967CC_func_800A0BC8();
int func_800ACBFC_func_800A0BC8();
int func_800A056C_func_800A0BC8();
int func_800AE02C_func_800A0BC8();
int func_80098A80_func_800A0BC8();
int func_800ACB18_func_800A0BC8();
int func_800A0D60_func_800A0BC8();
void func_800A0BC8(void) {
    int v;
    func_80122300_func_800A0BC8();
    func_800AE8FC_func_800A0BC8(); v = func_800967CC_func_800A0BC8(D_0091EE20_func_800A0BC8, 0, D_00925C40_func_800A0BC8 - D_0091EE20_func_800A0BC8);
    func_800ACBFC_func_800A0BC8(D_8016B170_func_800A0BC8, v, 0, 0, D_80122420_func_800A0BC8, D_80122424_func_800A0BC8, 0, 0, 0x400, 0x400);
    func_800ACBFC_func_800A0BC8(D_8016B188_func_800A0BC8, v + 0x18, 0, 0, D_80122420_func_800A0BC8, D_80122424_func_800A0BC8, 0, 0, 0x400, 0x400);
    func_800ACBFC_func_800A0BC8(D_8016B1A0_func_800A0BC8, v + 0x30, 0, 0, D_80122420_func_800A0BC8, D_80122424_func_800A0BC8, 0, 0, 0x400, 0x400);
    func_800A056C_func_800A0BC8(0x1F, D_8016B340_func_800A0BC8);
    func_800A056C_func_800A0BC8(0x20, D_8016B358_func_800A0BC8);
    D_8012246C_func_800A0BC8 = D_80122470_func_800A0BC8 = D_80122474_func_800A0BC8 = 0;
    func_800AE02C_func_800A0BC8();
    func_80098A80_func_800A0BC8(func_800A0D60_func_800A0BC8, 0);
    D_80123134_func_800A0BC8 = 1;
    func_800ACB18_func_800A0BC8(0xFA0, 0xC8, 0);
}

extern int D_80122450_func_800A0D60;
extern int D_80123134_func_800A0D60;
typedef struct { char pad[0x58]; } Small_func_800A0D60;
typedef struct { char pad[0x4000]; } Big_func_800A0D60;
extern Small_func_800A0D60 D_80148E08_func_800A0D60[];
extern Big_func_800A0D60 D_801490C8_func_800A0D60[];
extern int *D_801696C8_func_800A0D60;
extern int D_801696CC_func_800A0D60;
extern int D_8016B170_func_800A0D60;
extern int D_8016B188_func_800A0D60;
extern int D_8016B1A0_func_800A0D60;
extern int D_80208290_func_800A0D60;
extern int D_802082A4_func_800A0D60;
extern int D_802082A8_func_800A0D60;
extern int D_802082BC_func_800A0D60;
extern void func_8009C1A8_func_800A0D60(int *, int *, int, int, int);
extern void func_8009CB00_func_800A0D60(int);
extern void func_8009D438_func_800A0D60(int *, int);
extern int *func_800ACC84_func_800A0D60(int *, int *);
extern int *func_800AE19C_func_800A0D60(int *, int);
extern int *func_800AE274_func_800A0D60(int *, int *);
extern void func_80103450_func_800A0D60(int, int);
extern void func_801045C0_func_800A0D60(void);
void func_800A0D60(void) {
    int *p;
    int *q;
    int *r;
    func_80103450_func_800A0D60(0, 0xA);
    D_801696C8_func_800A0D60 = (int *)&D_801490C8_func_800A0D60[D_801696CC_func_800A0D60];
    p = (int *)&D_80148E08_func_800A0D60[D_801696CC_func_800A0D60];
    func_8009CB00_func_800A0D60(3);
    D_801696C8_func_800A0D60 = func_800ACC84_func_800A0D60(D_801696C8_func_800A0D60, &D_8016B1A0_func_800A0D60);
    D_801696C8_func_800A0D60 = func_800ACC84_func_800A0D60(D_801696C8_func_800A0D60, &D_8016B188_func_800A0D60);
    r = D_801696C8_func_800A0D60;
    D_801696C8_func_800A0D60 = r + 2;
    r[0] = 0xE9000000;
    r[1] = 0;
    r = D_801696C8_func_800A0D60;
    D_801696C8_func_800A0D60 = r + 2;
    r[1] = 0;
    r[0] = 0xB8000000;
    func_801045C0_func_800A0D60();
    q = (int *)&D_801490C8_func_800A0D60[D_801696CC_func_800A0D60];
    func_8009C1A8_func_800A0D60(p, q, (((int)D_801696C8_func_800A0D60 - (int)q) >> 3) << 3, 6, 0);
    D_801696C8_func_800A0D60 = (int *)&D_801490C8_func_800A0D60[D_801696CC_func_800A0D60];
    p = (int *)&D_80148E08_func_800A0D60[D_801696CC_func_800A0D60];
    func_8009CB00_func_800A0D60(3);
    r = D_801696C8_func_800A0D60;
    D_801696C8_func_800A0D60 = r + 2;
    r[0] = 0xFA000000; r[1] = 0xD8;
    D_801696C8_func_800A0D60 = func_800ACC84_func_800A0D60(D_801696C8_func_800A0D60, &D_8016B170_func_800A0D60);
    r = D_801696C8_func_800A0D60;
    D_801696C8_func_800A0D60 = r + 2;
    r[0] = 0xE9000000;
    r[1] = 0;
    r = D_801696C8_func_800A0D60;
    D_801696C8_func_800A0D60 = r + 2;
    r[1] = 0;
    r[0] = 0xB8000000;
    func_801045C0_func_800A0D60();
    q = (int *)&D_801490C8_func_800A0D60[D_801696CC_func_800A0D60];
    func_8009C1A8_func_800A0D60(p, q, (((int)D_801696C8_func_800A0D60 - (int)q) >> 3) << 3, 6, 0);
    D_801696C8_func_800A0D60 = (int *)&D_801490C8_func_800A0D60[D_801696CC_func_800A0D60];
    p = (int *)&D_80148E08_func_800A0D60[D_801696CC_func_800A0D60];
    func_8009CB00_func_800A0D60(3);
    if (D_802082BC_func_800A0D60 != 0) D_801696C8_func_800A0D60 = func_800AE274_func_800A0D60(D_801696C8_func_800A0D60, &D_802082A8_func_800A0D60);
    if (D_802082A4_func_800A0D60 != 0) D_801696C8_func_800A0D60 = func_800AE274_func_800A0D60(D_801696C8_func_800A0D60, &D_80208290_func_800A0D60);
    func_8009CB00_func_800A0D60(4);
    r = D_801696C8_func_800A0D60;
    D_801696C8_func_800A0D60 = r + 2;
    r[0] = 0xFA000000; r[1] = 0x7F;
    D_801696C8_func_800A0D60 = func_800AE19C_func_800A0D60(D_801696C8_func_800A0D60, 0);
    r = D_801696C8_func_800A0D60;
    D_801696C8_func_800A0D60 = r + 2;
    r[0] = 0xE9000000;
    r[1] = 0;
    r = D_801696C8_func_800A0D60;
    D_801696C8_func_800A0D60 = r + 2;
    r[1] = 0;
    r[0] = 0xB8000000;
    func_801045C0_func_800A0D60();
    q = (int *)&D_801490C8_func_800A0D60[D_801696CC_func_800A0D60];
    func_8009C1A8_func_800A0D60(p, q, (((int)D_801696C8_func_800A0D60 - (int)q) >> 3) << 3, 6, 0);
    func_8009D438_func_800A0D60(&D_80122450_func_800A0D60, 0x40);
    if (D_80123134_func_800A0D60 != 0) func_80103450_func_800A0D60(0, 0x37);
}
