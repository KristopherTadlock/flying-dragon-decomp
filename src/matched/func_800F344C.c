typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;
typedef struct { u8 pad[5]; u8 f5; u8 pad2[4]; s16 fA; u8 pad3[0x24]; s16 f30; u8 pad4[0x71]; u8 fA3; u8 pad5[0x258]; } Q;
typedef struct { u8 pad[0x30]; s16 f30; u8 pad2[0xA]; u8 f3C; u8 pad3[0x3E]; s8 f7B; u8 pad4[0xE8]; s32 f164; u8 pad5[8]; s32 f170; u8 pad5b[0x1C]; s32 f190; u8 pad6[0x10]; u8 f1A4; u8 f1A5; u8 pad7[0x2B6]; } P;
typedef struct { u8 pad[0x54]; s32 f54; s32 f58; u8 pad2[0x10]; s32 f6C; s32 f70; u8 pad3[0xE8]; s32 f15C; u8 pad4[4]; s32 f164; s32 f168; u8 pad5[4]; s32 f170; } FE;
typedef struct { u8 pad[4]; s32 f4; u8 pad2[0x2B8]; u8 f2C0; u8 pad3[0x17]; } R;
typedef struct { u8 pad[0xF8]; s8 *fF8; u8 pad2[0x74]; } S;
extern s32 D_8012249C;
extern R *D_801224C0;
extern f32 D_80136A00;
extern f32 D_80136A04;
extern f32 D_80136A08;
extern Q D_8020AEA8[];
extern S D_8020B4A0[];
extern P D_8020B780[];
extern P D_8020BBDC;
extern s32 D_8020C038;
extern s32 D_8020C07C;
extern s32 D_8020C104;
extern u8 D_8020C26B;
extern s32 D_8020C274;
extern s32 D_8020C294;
extern s32 D_8020C298;
extern s32 D_8020C2C8;
extern s32 D_8020C2CC;
extern s32 D_8020C2D0;
extern s32 D_8020C2D4;
extern s32 D_8020C2D8;
extern s32 D_8020C304;
extern f32 D_8020C308;
extern FE D_8020FE80;
extern void func_800D7EBC(P *);
extern void func_800F3054(s32, s32);
extern void func_800F3130(s32);
extern void func_800F3300(s32, s32);
extern void func_80115F60(s32, s32);
void func_800F344C(void) {
    func_80115F60(D_8020B780[0].f3C, D_8020B780[1].f3C);
    D_8020C304 = 0;
    D_8020C26B = 0;
    switch (D_8020FE80.f70) {
    case 0:
        D_8020C308 = 1.0f;
        break;
    case 1:
        D_8020C308 = D_80136A00;
        break;
    case 2:
        D_8020C308 = D_80136A04;
        break;
    case 3:
        D_8020C308 = D_80136A08;
        break;
    }
    if (D_8012249C == 0) {
        D_8020C2C8 = 0;
    } else {
        D_8020C2C8 = 1;
    }
    D_8020C2CC = 0;
    D_8020C2D0 = 0;
    D_8020C2D4 = 0;
    D_8020C2D8 = 0;
    D_8020AEA8[0].fA3 &= 0x3F;
    D_8020AEA8[1].fA3 &= 0x3F;
    D_801224C0[1].f2C0 = 0;
    D_801224C0[0].f2C0 = D_801224C0[1].f2C0;
    D_8020AEA8[1].f30 = 0;
    D_8020AEA8[0].f30 = D_8020AEA8[1].f30;
    D_8020B780[0].f7B = *(D_801224C0[0].f4 + D_8020B4A0[0].fF8);
    D_8020B780[1].f7B = *(D_801224C0[1].f4 + D_8020B4A0[1].fF8);
    D_8020AEA8[0].f5 = D_8020AEA8[1].f5 = 0;
    if ((D_8020FE80.f58 == 1) && (D_8020C104 == 0)) {
        if (D_8020C038 == 0) {
            D_8020C274 = 2;
        } else {
            D_8020C274 = 1;
        }
    } else if ((D_8020FE80.f54 != 0) && (D_8020FE80.f6C == 0)) {
        D_8020C274 = 3;
    }
    if (D_8020C274 & 1) {
        D_8020AEA8[0].fA3 |= 0x40;
    }
    if (D_8020C274 & 2) {
        D_8020AEA8[1].fA3 |= 0x40;
    }
    D_8020C07C = 0;
    if ((D_801224C0[0].f4 == 0x11) && (D_8020AEA8[0].fA3 & 0x40)) {
        D_8020B780[0].f7B = 0x36;
    }
    if ((D_801224C0[1].f4 == 0x11) && (D_8020AEA8[1].fA3 & 0x40)) {
        D_8020B780[1].f7B = 0x36;
    }
    if ((D_8020FE80.f58 == 1) && (D_8020C104 == 0) && (D_8020AEA8[0].fA3 & 0x40)) {
        D_8020B780[0].f164 = 0;
    }
    if ((D_8020FE80.f58 == 1) && (D_8020C104 == 0) && (D_8020AEA8[1].fA3 & 0x40)) {
        D_8020B780[1].f164 = 0;
    }
    if ((D_8020FE80.f58 != 1) || (D_8020C104 != 0)) {
        if ((D_8020B780[0].f190 != 0) && (D_8020B780[0].f190 < 5)) {
            D_8020AEA8[0].fA3 |= 0xC0;
        }
        if ((D_8020B780[1].f190 != 0) && (D_8020B780[1].f190 < 5)) {
            D_8020AEA8[1].fA3 |= 0xC0;
        }
        if (D_8020FE80.f58 == 7) {
            if (D_8020AEA8[0].fA3 & 0x40) {
                D_8020AEA8[0].fA3 |= 0x80;
            }
            if (D_8020AEA8[1].fA3 & 0x40) {
                D_8020AEA8[1].fA3 |= 0x80;
            }
        }
    }
    if ((D_8020FE80.f54 != 0) && (D_8020FE80.f58 == 2)) {
        if (((D_8020AEA8[0].fA3 & 0xC0) == 0xC0) || !(D_8020AEA8[0].fA3 & 0x40)) {
            func_800F3300(0, D_8020FE80.f15C);
        } else if (((D_8020AEA8[0].fA3 & 0xC0) == 0x40) && (D_8020FE80.f164 != 0)) {
            func_800F3054(0, D_8020FE80.f15C);
        }
        if (((D_8020AEA8[1].fA3 & 0xC0) == 0xC0) || !(D_8020AEA8[1].fA3 & 0x40)) {
            func_800F3300(1, D_8020FE80.f168);
        } else if (((D_8020AEA8[1].fA3 & 0xC0) == 0x40) && (D_8020FE80.f170 != 0)) {
            func_800F3054(1, D_8020FE80.f168);
        }
        if (D_8020C294 != 0) {
            *(s32 *)((char *)&D_8020B780[D_8020C294] - 0x2C) = D_8020C298 + 1;
            func_800F3130(D_8020C294 - 1);
        }
    }
    if (D_8020FE80.f54 != 0) {
        if ((((D_8020AEA8[0].fA3 & 0xC0) == 0xC0) || !(D_8020AEA8[0].fA3 & 0x40)) && (D_8020FE80.f164 != 0)) {
            func_800D7EBC(&D_8020B780[0]);
            D_8020B780[0].f1A4 = D_8020B780[0].f1A5;
        }
        if ((((D_8020AEA8[1].fA3 & 0xC0) == 0xC0) || !(D_8020AEA8[1].fA3 & 0x40)) && (D_8020FE80.f170 != 0)) {
            func_800D7EBC(&D_8020BBDC);
            D_8020B780[1].f1A4 = D_8020B780[1].f1A5;
        }
    }
    if (D_8020FE80.f58 == 2) {
        if ((D_8020AEA8[0].fA3 & 0xC0) == 0x40) {
            D_8020B780[0].f30 = 0xC8;
            D_8020AEA8[0].fA = 0xC8;
            D_8020B780[0].f170 = 0xC8;
        }
        if ((D_8020AEA8[1].fA3 & 0xC0) == 0x40) {
            D_8020B780[1].f30 = 0xC8;
            D_8020AEA8[1].fA = 0xC8;
            D_8020B780[1].f170 = 0xC8;
        }
    }
}
