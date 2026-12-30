#include "common.h"









typedef struct { u8 b[6]; } Inner_func_803363B4;
typedef struct { Inner_func_803363B4 in[11]; } Outer_func_803363B4;
typedef struct { char pad[0x3F8E]; Outer_func_803363B4 out[1]; } Big_func_803363B4;
extern Big_func_803363B4 D_8020FE80_func_803363B4;
extern void gameUpdateStateChecksum_func_803363B4(Big_func_803363B4 *);

void func_803363B4(s32 arg0, s32 arg1) {
    s32 i;
    s32 j;
    for (i = 0; i < 4; i++) {
        for (j = 0; j < 11; j++) {
            switch (i) {
            case 0:
                if (arg1 == D_8020FE80_func_803363B4.out[arg0].in[j].b[0]) {
                    D_8020FE80_func_803363B4.out[arg0].in[j].b[0] = 0xFF;
                }
                break;
            case 1:
                if (arg1 == D_8020FE80_func_803363B4.out[arg0].in[j].b[1]) {
                    D_8020FE80_func_803363B4.out[arg0].in[j].b[1] = 0xFF;
                }
                break;
            case 2:
                if (arg1 == D_8020FE80_func_803363B4.out[arg0].in[j].b[2]) {
                    D_8020FE80_func_803363B4.out[arg0].in[j].b[2] = 0xFF;
                }
                break;
            case 3:
                if (arg1 == D_8020FE80_func_803363B4.out[arg0].in[j].b[3]) {
                    D_8020FE80_func_803363B4.out[arg0].in[j].b[3] = 0xFF;
                }
                break;
            }
        }
    }
    gameUpdateStateChecksum_func_803363B4(&D_8020FE80_func_803363B4);
}


extern s32 D_80355554_func_80336510[38];extern s32 D_803555EC_func_80336510[];
s32 func_80336510(s32 arg0){s32 i;for(i=0;i<38;i++){if(arg0==D_80355554_func_80336510[i]){arg0=D_803555EC_func_80336510[i];break;}}return arg0;}

#pragma GLOBAL_ASM("asm/nonmatchings/ov1_CA1B4/func_80336554.s")

       
extern s32 gameTextLayer0_func_8033719C[];
extern s32 D_8020FFDC_func_8033719C;
extern s32 D_8020FFE4_func_8033719C;
extern s32 D_8020FFE8_func_8033719C;
extern s32 D_8020FFF0_func_8033719C;
extern u16 D_80354CDA_func_8033719C[];
extern u16 D_80354D1C_func_8033719C[];
extern s32 D_8035EAF8_func_8033719C;
extern s32 D_8035EAFC_func_8033719C;
extern s32 D_8035EB00_func_8033719C;
extern s32 D_8035EB04_func_8033719C;
void gameDrawTextOrTiles_func_8033719C(s32 *, s32, s32, s32, s32, s32, s32);
void func_8031F22C_func_8033719C(s32, s32, s32, s32);
s32 func_80339D50_func_8033719C(s32);
s32 func_80339D90_func_8033719C(s32, s32);
void func_8033A140_func_8033719C(s32, s32);
s32 func_8033B49C_func_8033719C(s32, s32);
void func_8033719C(s32 arg0) {
    s32 var_v0;
    if (arg0 != 3) {
        func_8033A140_func_8033719C(0, D_8020FFDC_func_8033719C - 9);
    } else {
        func_8033A140_func_8033719C(0, D_8020FFE8_func_8033719C - 9);
    }
    if (arg0 != 3) {
        gameDrawTextOrTiles_func_8033719C(gameTextLayer0_func_8033719C, 3, 0xC, D_80354CDA_func_8033719C[D_8020FFDC_func_8033719C], 0, 0, 0);
    } else {
        gameDrawTextOrTiles_func_8033719C(gameTextLayer0_func_8033719C, 3, 0xC, D_80354CDA_func_8033719C[D_8020FFE8_func_8033719C], 0, 0, 0);
    }
    if (arg0 != 3) {
        if (func_8033B49C_func_8033719C(0, D_8020FFDC_func_8033719C - 9) != 0) {
            gameDrawTextOrTiles_func_8033719C(gameTextLayer0_func_8033719C, 3, 3, 0x6B4, 2, 2, 0x9000);
        } else if ((D_8020FFE4_func_8033719C == 7) || (D_8020FFE4_func_8033719C == 8)) {
            gameDrawTextOrTiles_func_8033719C(gameTextLayer0_func_8033719C, 3, 3, 0x6B4, 2, 2, 0x9000);
        }
    } else if (func_8033B49C_func_8033719C(0, D_8020FFE8_func_8033719C - 9) != 0) {
        gameDrawTextOrTiles_func_8033719C(gameTextLayer0_func_8033719C, 3, 3, 0x6B4, 2, 2, 0x9000);
    } else if ((D_8020FFF0_func_8033719C == 7) || (D_8020FFF0_func_8033719C == 8)) {
        gameDrawTextOrTiles_func_8033719C(gameTextLayer0_func_8033719C, 3, 3, 0x6B4, 2, 2, 0x9000);
    }
    gameDrawTextOrTiles_func_8033719C(gameTextLayer0_func_8033719C, 0xF, 0xC, 0xB5C, 4, 2, 0);
    if (arg0 != 3) {
        var_v0 = func_80339D90_func_8033719C(0, D_8020FFDC_func_8033719C - 9);
    } else {
        var_v0 = func_80339D90_func_8033719C(0, D_8020FFE8_func_8033719C - 9);
    }
    gameDrawTextOrTiles_func_8033719C(gameTextLayer0_func_8033719C, 0x13, 0xC, D_80354D1C_func_8033719C[func_80339D50_func_8033719C(var_v0)], 2, 2, 0);
    gameDrawTextOrTiles_func_8033719C(gameTextLayer0_func_8033719C, 0x15, 0xC, 0x226, 2, 2, 0);
    if (D_8035EAF8_func_8033719C != 0xFF) {
        gameDrawTextOrTiles_func_8033719C(gameTextLayer0_func_8033719C, 0x17, 0xC, D_8035EAF8_func_8033719C + 0xE000, 2, 1, 0);
    } else {
        gameDrawTextOrTiles_func_8033719C(gameTextLayer0_func_8033719C, 0x17, 0xC, 0x40A, 2, 2, 0);
    }
    gameDrawTextOrTiles_func_8033719C(gameTextLayer0_func_8033719C, 0x19, 0xC, 0x228, 2, 2, 0);
    if (D_8035EAFC_func_8033719C != 0xFF) {
        gameDrawTextOrTiles_func_8033719C(gameTextLayer0_func_8033719C, 0x1B, 0xC, D_8035EAFC_func_8033719C + 0xE000, 2, 1, 0);
    } else {
        gameDrawTextOrTiles_func_8033719C(gameTextLayer0_func_8033719C, 0x1B, 0xC, 0x40A, 2, 2, 0);
    }
    gameDrawTextOrTiles_func_8033719C(gameTextLayer0_func_8033719C, 0x1D, 0xC, 0x22A, 2, 2, 0);
    if (D_8035EB00_func_8033719C != 0xFF) {
        gameDrawTextOrTiles_func_8033719C(gameTextLayer0_func_8033719C, 0x1F, 0xC, D_8035EB00_func_8033719C + 0xE000, 2, 1, 0);
    } else {
        gameDrawTextOrTiles_func_8033719C(gameTextLayer0_func_8033719C, 0x1F, 0xC, 0x40A, 2, 2, 0);
    }
    gameDrawTextOrTiles_func_8033719C(gameTextLayer0_func_8033719C, 0x21, 0xC, 0x22C, 2, 2, 0);
    if (D_8035EB04_func_8033719C != 0xFF) {
        gameDrawTextOrTiles_func_8033719C(gameTextLayer0_func_8033719C, 0x23, 0xC, D_8035EB04_func_8033719C + 0xE000, 2, 1, 0);
    } else {
        gameDrawTextOrTiles_func_8033719C(gameTextLayer0_func_8033719C, 0x23, 0xC, 0x40A, 2, 2, 0);
    }
    if (arg0 != 3) {
        func_8031F22C_func_8033719C(2, D_8020FFDC_func_8033719C, 0, 0x87);
    } else {
        func_8031F22C_func_8033719C(2, D_8020FFE8_func_8033719C, 0, 0x87);
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/ov1_CA1B4/func_80337728.s")

       
extern s32 gameTextLayer0_func_80337DC8; extern s32 D_8020FFE8_func_80337DC8; extern s32 D_8020FFF0_func_80337DC8;
extern u16 D_80354CDA_func_80337DC8[]; extern u16 D_80354D1C_func_80337DC8[];
extern s32 D_8035EAF8_func_80337DC8; extern s32 D_8035EAFC_func_80337DC8; extern s32 D_8035EB00_func_80337DC8; extern s32 D_8035EB04_func_80337DC8;
void gameDrawTextOrTiles_func_80337DC8(s32 *, s32, s32, s32, s32, s32, s32);
void func_8031F22C_func_80337DC8(s32, s32, s32, s32);
s32 func_80339D50_func_80337DC8(s32); s32 func_80339D90_func_80337DC8(s32, s32);
void func_8033A140_func_80337DC8(s32, s32); s32 func_8033B49C_func_80337DC8(s32, s32);
void func_80337DC8(s32 arg0) {
    func_8033A140_func_80337DC8(1, D_8020FFE8_func_80337DC8 - 9);
    gameDrawTextOrTiles_func_80337DC8(&gameTextLayer0_func_80337DC8, 3, 0x10, D_80354CDA_func_80337DC8[D_8020FFE8_func_80337DC8], 0, 0, 0);
    if (func_8033B49C_func_80337DC8(1, D_8020FFE8_func_80337DC8 - 9) != 0) {
        gameDrawTextOrTiles_func_80337DC8(&gameTextLayer0_func_80337DC8, 3, 0x13, 0x6B4, 2, 2, 0x9000);
    } else if ((D_8020FFF0_func_80337DC8 == 7) || (D_8020FFF0_func_80337DC8 == 8)) {
        gameDrawTextOrTiles_func_80337DC8(&gameTextLayer0_func_80337DC8, 3, 0x13, 0x6B4, 2, 2, 0x9000);
    }
    gameDrawTextOrTiles_func_80337DC8(&gameTextLayer0_func_80337DC8, 0xF, 0x10, 0xB5C, 4, 2, 0);
    gameDrawTextOrTiles_func_80337DC8(&gameTextLayer0_func_80337DC8, 0x13, 0x10, D_80354D1C_func_80337DC8[func_80339D50_func_80337DC8(func_80339D90_func_80337DC8(1, D_8020FFE8_func_80337DC8 - 9))], 2, 2, 0);
    gameDrawTextOrTiles_func_80337DC8(&gameTextLayer0_func_80337DC8, 0x15, 0x10, 0x226, 2, 2, 0);
    if (D_8035EAF8_func_80337DC8 != 0xFF) {
        gameDrawTextOrTiles_func_80337DC8(&gameTextLayer0_func_80337DC8, 0x17, 0x10, D_8035EAF8_func_80337DC8 + 0xE000, 2, 1, 0);
    } else {
        gameDrawTextOrTiles_func_80337DC8(&gameTextLayer0_func_80337DC8, 0x17, 0x10, 0x40A, 2, 2, 0);
    }
    gameDrawTextOrTiles_func_80337DC8(&gameTextLayer0_func_80337DC8, 0x19, 0x10, 0x228, 2, 2, 0);
    if (D_8035EAFC_func_80337DC8 != 0xFF) {
        gameDrawTextOrTiles_func_80337DC8(&gameTextLayer0_func_80337DC8, 0x1B, 0x10, D_8035EAFC_func_80337DC8 + 0xE000, 2, 1, 0);
    } else {
        gameDrawTextOrTiles_func_80337DC8(&gameTextLayer0_func_80337DC8, 0x1B, 0x10, 0x40A, 2, 2, 0);
    }
    gameDrawTextOrTiles_func_80337DC8(&gameTextLayer0_func_80337DC8, 0x1D, 0x10, 0x22A, 2, 2, 0);
    if (D_8035EB00_func_80337DC8 != 0xFF) {
        gameDrawTextOrTiles_func_80337DC8(&gameTextLayer0_func_80337DC8, 0x1F, 0x10, D_8035EB00_func_80337DC8 + 0xE000, 2, 1, 0);
    } else {
        gameDrawTextOrTiles_func_80337DC8(&gameTextLayer0_func_80337DC8, 0x1F, 0x10, 0x40A, 2, 2, 0);
    }
    gameDrawTextOrTiles_func_80337DC8(&gameTextLayer0_func_80337DC8, 0x21, 0x10, 0x22C, 2, 2, 0);
    if (D_8035EB04_func_80337DC8 != 0xFF) {
        gameDrawTextOrTiles_func_80337DC8(&gameTextLayer0_func_80337DC8, 0x23, 0x10, D_8035EB04_func_80337DC8 + 0xE000, 2, 1, 0);
    } else {
        gameDrawTextOrTiles_func_80337DC8(&gameTextLayer0_func_80337DC8, 0x23, 0x10, 0x40A, 2, 2, 0);
    }
    if (arg0 == 1) {
        func_8031F22C_func_80337DC8(2, D_8020FFE8_func_80337DC8, 1, 0x88);
    } else {
        func_8031F22C_func_80337DC8(2, D_8020FFE8_func_80337DC8, 1, 8);
    }
}

       
typedef struct { u8 f[4]; char pad[2]; } Y_func_803381D8;
typedef struct { u16 unk0; char pad[16]; } A_func_803381D8;
typedef struct { char pad[0x168]; s32 unk168; char pad2[0x2E5E - 0x16C]; u16 x[2][11][100]; Y_func_803381D8 y[2][11]; char pad3[0x424E - 0x4012]; A_func_803381D8 a[2][100]; } Big_func_803381D8;
extern Big_func_803381D8 D_8020FE80_func_803381D8;
extern s32 gameTextLayer0_func_803381D8; extern s32 D_8020C038_func_803381D8;
extern s32 D_80353898_func_803381D8[]; extern u16 D_80354CC0_func_803381D8[];
void gameDrawTextOrTiles_func_803381D8(s32 *, s32, s32, s32, s32, s32, s32);
s32 func_80339D10_func_803381D8(u16);
void func_8033B6C4_func_803381D8(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
void func_8033B754_func_803381D8(s32);
void func_8033E2AC_func_803381D8(s32, s32, s32, s32);
void func_803381D8(void) {
    s32 v; s32 s; s32 pad; s32 saved;
    gameDrawTextOrTiles_func_803381D8(&gameTextLayer0_func_803381D8, 7, 0x13, 0x232, 2, 2, 0);
    gameDrawTextOrTiles_func_803381D8(&gameTextLayer0_func_803381D8, 7, 0x15, 0x22A, 2, 2, 0);
    gameDrawTextOrTiles_func_803381D8(&gameTextLayer0_func_803381D8, 7, 0x17, 0x230, 2, 2, 0);
    gameDrawTextOrTiles_func_803381D8(&gameTextLayer0_func_803381D8, 7, 0x19, 0x230, 2, 2, 0);
    gameDrawTextOrTiles_func_803381D8(&gameTextLayer0_func_803381D8, 6, 0x1B, 0x51E, 2, 2, 0);
    gameDrawTextOrTiles_func_803381D8(&gameTextLayer0_func_803381D8, 0x24, 0x1B, 0x520, 2, 2, 0);
    saved = D_8020C038_func_803381D8;
    D_8020C038_func_803381D8 = 1;
    v = D_8020FE80_func_803381D8.y[0][D_8020FE80_func_803381D8.unk168 + 2].f[0];
    if (v == 0xFF) {
        gameDrawTextOrTiles_func_803381D8(&gameTextLayer0_func_803381D8, 0xD, 19, 0x80F9, 0, 0, 0);
        func_8033B6C4_func_803381D8(44, 0x48, 152, 0x10, 0x10, D_80353898_func_803381D8[0], D_80353898_func_803381D8[1], D_80353898_func_803381D8[2], -0x100, 0x400, 0x400);
    } else {
        s = D_8020FE80_func_803381D8.a[1][v].unk0;
        gameDrawTextOrTiles_func_803381D8(&gameTextLayer0_func_803381D8, 0xD, 19, s + 0x8000, 0, 5, 0);
        gameDrawTextOrTiles_func_803381D8(&gameTextLayer0_func_803381D8, 0xB, 19, D_80354CC0_func_803381D8[func_80339D10_func_803381D8(D_8020FE80_func_803381D8.x[0][D_8020FE80_func_803381D8.unk168 + 2][s])], 2, 2, 0);
        func_8033E2AC_func_803381D8(s, 0x48, 152, 44);
    }
    v = D_8020FE80_func_803381D8.y[0][D_8020FE80_func_803381D8.unk168 + 2].f[1];
    if (v == 0xFF) {
        gameDrawTextOrTiles_func_803381D8(&gameTextLayer0_func_803381D8, 0xD, 21, 0x80F9, 0, 0, 0);
        func_8033B6C4_func_803381D8(45, 0x48, 168, 0x10, 0x10, D_80353898_func_803381D8[0], D_80353898_func_803381D8[1], D_80353898_func_803381D8[2], -0x100, 0x400, 0x400);
    } else {
        s = D_8020FE80_func_803381D8.a[1][v].unk0;
        gameDrawTextOrTiles_func_803381D8(&gameTextLayer0_func_803381D8, 0xD, 21, s + 0x8000, 0, 5, 0);
        gameDrawTextOrTiles_func_803381D8(&gameTextLayer0_func_803381D8, 0xB, 21, D_80354CC0_func_803381D8[func_80339D10_func_803381D8(D_8020FE80_func_803381D8.x[0][D_8020FE80_func_803381D8.unk168 + 2][s])], 2, 2, 0);
        func_8033E2AC_func_803381D8(s, 0x48, 168, 45);
    }
    v = D_8020FE80_func_803381D8.y[0][D_8020FE80_func_803381D8.unk168 + 2].f[2];
    if (v == 0xFF) {
        gameDrawTextOrTiles_func_803381D8(&gameTextLayer0_func_803381D8, 0xD, 23, 0x80F9, 0, 0, 0);
        func_8033B6C4_func_803381D8(46, 0x48, 184, 0x10, 0x10, D_80353898_func_803381D8[0], D_80353898_func_803381D8[1], D_80353898_func_803381D8[2], -0x100, 0x400, 0x400);
    } else {
        s = D_8020FE80_func_803381D8.a[1][v].unk0;
        gameDrawTextOrTiles_func_803381D8(&gameTextLayer0_func_803381D8, 0xD, 23, s + 0x8000, 0, 5, 0);
        gameDrawTextOrTiles_func_803381D8(&gameTextLayer0_func_803381D8, 0xB, 23, D_80354CC0_func_803381D8[func_80339D10_func_803381D8(D_8020FE80_func_803381D8.x[0][D_8020FE80_func_803381D8.unk168 + 2][s])], 2, 2, 0);
        func_8033E2AC_func_803381D8(s, 0x48, 184, 46);
    }
    v = D_8020FE80_func_803381D8.y[0][D_8020FE80_func_803381D8.unk168 + 2].f[3];
    if (v == 0xFF) {
        gameDrawTextOrTiles_func_803381D8(&gameTextLayer0_func_803381D8, 0xD, 25, 0x80F9, 0, 0, 0);
        func_8033B6C4_func_803381D8(47, 0x48, 200, 0x10, 0x10, D_80353898_func_803381D8[0], D_80353898_func_803381D8[1], D_80353898_func_803381D8[2], -0x100, 0x400, 0x400);
    } else {
        s = D_8020FE80_func_803381D8.a[1][v].unk0;
        gameDrawTextOrTiles_func_803381D8(&gameTextLayer0_func_803381D8, 0xD, 25, s + 0x8000, 0, 5, 0);
        gameDrawTextOrTiles_func_803381D8(&gameTextLayer0_func_803381D8, 0xB, 25, D_80354CC0_func_803381D8[func_80339D10_func_803381D8(D_8020FE80_func_803381D8.x[0][D_8020FE80_func_803381D8.unk168 + 2][s])], 2, 2, 0);
        func_8033E2AC_func_803381D8(s, 0x48, 200, 47);
    }
    D_8020C038_func_803381D8 = saved;
    func_8033B754_func_803381D8(1);
}


struct S_func_80338864 { char pad[0x15C]; s32 unk15C; char pad2[8]; s32 unk168; };
extern struct S_func_80338864 D_8020FE80_func_80338864;
void func_803308E8_func_80338864(s32, s32);
void func_80338864(s32 arg0) {
    switch (arg0) {
    case 0:
        func_803308E8_func_80338864(D_8020FE80_func_80338864.unk15C - 9, 0xFF);
        break;
    case 1:
        func_803308E8_func_80338864(0xFF, D_8020FE80_func_80338864.unk168 - 9);
        break;
    case 2:
        func_803308E8_func_80338864(D_8020FE80_func_80338864.unk15C - 9, D_8020FE80_func_80338864.unk168 - 9);
        break;
    case 3:
        func_803308E8_func_80338864(D_8020FE80_func_80338864.unk168 - 9, 0xFF);
        break;
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/ov1_CA1B4/func_8033891C.s")









extern s32 gameTextLayer0_func_80338B60;
extern s32 D_8035EB40_func_80338B60[];
extern void gameTilemapFillRect_func_80338B60(s32 *, s32, s32, s32, s32, s32);
extern void gameDrawTextOrTiles_func_80338B60(s32 *, s32, s32, s32, s32, s32, s32);
extern void func_8033B734_func_80338B60(s32);
extern void func_8033E048_func_80338B60(s32, s32, s32, s32);
void func_80338B60(s32 arg0) {
    s32 i;
    if (arg0 == 0) {
        gameTilemapFillRect_func_80338B60(&gameTextLayer0_func_80338B60, 6, 1, 0x24, 0xA, 0xFFFF);
    } else {
        gameTilemapFillRect_func_80338B60(&gameTextLayer0_func_80338B60, 6, 0x12, 0x24, 0xE, 0xFFFF);
    }
    for (i = 0; i < 4; i++) {
        func_8033B734_func_80338B60(arg0 * 4 + 0x28 + i);
    }
    if (arg0 == 0) {
        func_8033E048_func_80338B60(D_8035EB40_func_80338B60[arg0], 0x18, 0x18, 0x37);
    } else {
        func_8033E048_func_80338B60(D_8035EB40_func_80338B60[arg0], 0x18, 0x98, 0x38);
    }
    if (arg0 == 0) {
        gameDrawTextOrTiles_func_80338B60(&gameTextLayer0_func_80338B60, 0xD, 3, D_8035EB40_func_80338B60[arg0] + 0x8000, 0, 5, 0);
    } else {
        gameDrawTextOrTiles_func_80338B60(&gameTextLayer0_func_80338B60, 0xD, 0x13, D_8035EB40_func_80338B60[arg0] + 0x8000, 0, 5, 0);
    }
    if (D_8035EB40_func_80338B60[arg0] < 0x65) {
        if (arg0 == 0) {
            gameDrawTextOrTiles_func_80338B60(&gameTextLayer0_func_80338B60, 0xD, 5, D_8035EB40_func_80338B60[arg0] + 0x8000, 0, 9, 0);
        } else {
            gameDrawTextOrTiles_func_80338B60(&gameTextLayer0_func_80338B60, 0xD, 0x15, D_8035EB40_func_80338B60[arg0] + 0x8000, 0, 9, 0);
        }
    }
}

       
extern s32 gameTextLayer0_func_80338D50;
extern s32 D_8035EB40_func_80338D50[];
extern void gameTilemapFillRect_func_80338D50(s32 *, s32, s32, s32, s32, s32);
extern void gameDrawTextOrTiles_func_80338D50(s32 *, s32, s32, s32, s32, s32, s32);
extern void func_8033B734_func_80338D50(s32);
extern void func_8033E048_func_80338D50(s32, s32, s32, s32);
void func_80338D50(s32 arg0) {
    if (arg0 != 0) {
        gameTilemapFillRect_func_80338D50(&gameTextLayer0_func_80338D50, 6, 1, 0x24, 0xA, 0xFFFF);
    } else {
        gameTilemapFillRect_func_80338D50(&gameTextLayer0_func_80338D50, 6, 0x12, 0x24, 0xE, 0xFFFF);
    }
    func_8033B734_func_80338D50(0x37);
    if (D_8035EB40_func_80338D50[arg0] != 0xFF) {
        if (arg0 != 0) {
            func_8033E048_func_80338D50(D_8035EB40_func_80338D50[arg0], 0x18, 0x18, 0x37);
        } else {
            func_8033E048_func_80338D50(D_8035EB40_func_80338D50[arg0], 0x18, 0x98, 0x37);
        }
        if (arg0 != 0) {
            gameDrawTextOrTiles_func_80338D50(&gameTextLayer0_func_80338D50, 0xD, 3, D_8035EB40_func_80338D50[arg0] + 0x8000, 0, 5, 0);
        } else {
            gameDrawTextOrTiles_func_80338D50(&gameTextLayer0_func_80338D50, 0xD, 0x13, D_8035EB40_func_80338D50[arg0] + 0x8000, 0, 5, 0);
        }
        if (D_8035EB40_func_80338D50[arg0] < 0x65) {
            if (arg0 != 0) {
                gameDrawTextOrTiles_func_80338D50(&gameTextLayer0_func_80338D50, 0xD, 5, D_8035EB40_func_80338D50[arg0] + 0x8000, 0, 9, 0);
            } else {
                gameDrawTextOrTiles_func_80338D50(&gameTextLayer0_func_80338D50, 0xD, 0x15, D_8035EB40_func_80338D50[arg0] + 0x8000, 0, 9, 0);
            }
        }
    }
}









extern s32 gameTextLayer0_func_80338F38;
extern s32 D_8020FFDC_func_80338F38;
extern s32 D_8020FFE4_func_80338F38;
extern s32 D_8020FFE8_func_80338F38;
extern s32 D_8020FFF0_func_80338F38;
void gameTilemapFillRect_func_80338F38(s32 *, s32, s32, s32, s32, s32);
void func_8033B734_func_80338F38(s32);
void gameDrawTextOrTiles_func_80338F38(s32 *, s32, s32, s32, s32, s32, s32);
s32 func_8033B49C_func_80338F38(s32, s32);
void func_80335320_func_80338F38(s32, s32, s32, s32);
void func_80338F38(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (arg0 == 0) {
        gameTilemapFillRect_func_80338F38(&gameTextLayer0_func_80338F38, 0xD, 3, 0x1C, 8, 0xFFFF);
    } else {
        gameTilemapFillRect_func_80338F38(&gameTextLayer0_func_80338F38, 0xD, 0x13, 0x1C, 8, 0xFFFF);
    }
    if (arg0 == 0) {
        func_8033B734_func_80338F38(0x37);
    } else {
        func_8033B734_func_80338F38(0x38);
    }
    if (arg0 == 0) {
        gameDrawTextOrTiles_func_80338F38(&gameTextLayer0_func_80338F38, 7, 3, 0x232, 2, 2, 0);
        gameDrawTextOrTiles_func_80338F38(&gameTextLayer0_func_80338F38, 7, 5, 0x22A, 2, 2, 0);
        gameDrawTextOrTiles_func_80338F38(&gameTextLayer0_func_80338F38, 7, 7, 0x230, 2, 2, 0);
        gameDrawTextOrTiles_func_80338F38(&gameTextLayer0_func_80338F38, 7, 9, 0x230, 2, 2, 0);
        gameDrawTextOrTiles_func_80338F38(&gameTextLayer0_func_80338F38, 6, 1, 0x51E, 2, 2, 0);
        gameDrawTextOrTiles_func_80338F38(&gameTextLayer0_func_80338F38, 0x24, 1, 0x520, 2, 2, 0);
        if (arg3 != 3) {
            if (func_8033B49C_func_80338F38(0, D_8020FFDC_func_80338F38 - 9) != 0) {
                gameDrawTextOrTiles_func_80338F38(&gameTextLayer0_func_80338F38, 3, 3, 0x6B4, 2, 2, 0x9000);
            } else if (D_8020FFE4_func_80338F38 == 7 || D_8020FFE4_func_80338F38 == 8) {
                gameDrawTextOrTiles_func_80338F38(&gameTextLayer0_func_80338F38, 3, 3, 0x6B4, 2, 2, 0x9000);
            }
        } else if (func_8033B49C_func_80338F38(0, D_8020FFE8_func_80338F38 - 9) != 0) {
            gameDrawTextOrTiles_func_80338F38(&gameTextLayer0_func_80338F38, 3, 3, 0x6B4, 2, 2, 0x9000);
        } else if (D_8020FFF0_func_80338F38 == 7 || D_8020FFF0_func_80338F38 == 8) {
            gameDrawTextOrTiles_func_80338F38(&gameTextLayer0_func_80338F38, 3, 3, 0x6B4, 2, 2, 0x9000);
        }
    } else {
        gameDrawTextOrTiles_func_80338F38(&gameTextLayer0_func_80338F38, 7, 0x13, 0x232, 2, 2, 0);
        gameDrawTextOrTiles_func_80338F38(&gameTextLayer0_func_80338F38, 7, 0x15, 0x22A, 2, 2, 0);
        gameDrawTextOrTiles_func_80338F38(&gameTextLayer0_func_80338F38, 7, 0x17, 0x230, 2, 2, 0);
        gameDrawTextOrTiles_func_80338F38(&gameTextLayer0_func_80338F38, 7, 0x19, 0x230, 2, 2, 0);
        gameDrawTextOrTiles_func_80338F38(&gameTextLayer0_func_80338F38, 6, 0x1B, 0x51E, 2, 2, 0);
        gameDrawTextOrTiles_func_80338F38(&gameTextLayer0_func_80338F38, 0x24, 0x1B, 0x520, 2, 2, 0);
        if (func_8033B49C_func_80338F38(1, D_8020FFE8_func_80338F38 - 9) != 0) {
            gameDrawTextOrTiles_func_80338F38(&gameTextLayer0_func_80338F38, 3, 0x13, 0x6B4, 2, 2, 0x9000);
        } else if (D_8020FFF0_func_80338F38 == 7 || D_8020FFF0_func_80338F38 == 8) {
            gameDrawTextOrTiles_func_80338F38(&gameTextLayer0_func_80338F38, 3, 0x13, 0x6B4, 2, 2, 0x9000);
        }
    }
    if (arg0 == 0) {
        func_80335320_func_80338F38(arg0, 0, 1, arg2);
        func_80335320_func_80338F38(arg0, 1, 1, arg2);
        func_80335320_func_80338F38(arg0, 2, 1, arg2);
        func_80335320_func_80338F38(arg0, 3, 1, arg2);
        return;
    }
    func_80335320_func_80338F38(arg0, 0, 1, arg2);
    func_80335320_func_80338F38(arg0, 1, 1, arg2);
    func_80335320_func_80338F38(arg0, 2, 1, arg2);
    func_80335320_func_80338F38(arg0, 3, 1, arg2);
}









struct Big_func_80339488 { u8 pad[0x15C]; s32 unk15C; u8 pad2[8]; s32 unk168; };
extern struct Big_func_80339488 D_8020FE80_func_80339488;
extern s32 D_8035EBD0_func_80339488[];
extern u8 D_8035EC68_func_80339488[];
extern u8 D_8035ED30_func_80339488[];
extern u8 D_8035EE00_func_80339488[];
extern u16 D_80354D1C_func_80339488[];
extern s32 D_8035EAF8_func_80339488;
extern s32 D_8035EAFC_func_80339488;
extern s32 D_8035EB00_func_80339488;
extern s32 D_8035EB04_func_80339488;
extern char gameTextLayer0_func_80339488[];
void func_8033A944_func_80339488(s32, s32, s32, s32, s32, s32, s32);
s32 func_8033A01C_func_80339488(s32, s32, s32);
s32 func_80339D50_func_80339488(s32);
void gameDrawTextOrTiles_func_80339488(char *, s32, s32, s32, s32, s32, s32);
void func_80339488(s32 arg0) {
    s32 sum;
    s32 fp;
    s32 val0;
    s32 val1;
    s32 val2;
    s32 val3;
    s32 id0;
    s32 id1;
    s32 id2;
    s32 id3;
    if (arg0 != 3) {
        fp = D_8020FE80_func_80339488.unk15C - 9;
    } else {
        fp = D_8020FE80_func_80339488.unk168 - 9;
    }
    id0 = D_8035EC68_func_80339488[D_8035EBD0_func_80339488[0]];
    val0 = id0;
    if (id0 != 0xFF) {
        val0 = *(u16 *)((u8 *)&D_8020FE80_func_80339488 + id0 * 0x12 + 0x424E);
    }
    id1 = D_8035ED30_func_80339488[D_8035EBD0_func_80339488[1]];
    val1 = id1;
    if (id1 != 0xFF) {
        val1 = *(u16 *)((u8 *)&D_8020FE80_func_80339488 + id1 * 0x12 + 0x424E);
    }
    id2 = D_8035EE00_func_80339488[D_8035EBD0_func_80339488[2]];
    val2 = id2;
    if (id2 != 0xFF) {
        val2 = *(u16 *)((u8 *)&D_8020FE80_func_80339488 + id2 * 0x12 + 0x424E);
    }
    id3 = D_8035EE00_func_80339488[D_8035EBD0_func_80339488[3]];
    val3 = id3;
    if (id3 != 0xFF) {
        val3 = *(u16 *)((u8 *)&D_8020FE80_func_80339488 + id3 * 0x12 + 0x424E);
    }
    func_8033A944_func_80339488(0, fp, 0xFF, val0, val1, val2, val3);
    sum = func_8033A01C_func_80339488(0, fp, id0);
    sum = func_8033A01C_func_80339488(0, fp, id1) + sum;
    sum = func_8033A01C_func_80339488(0, fp, id2) + sum;
    sum = func_8033A01C_func_80339488(0, fp, id3) + sum;
    gameDrawTextOrTiles_func_80339488(gameTextLayer0_func_80339488, 0x13, 0xC, D_80354D1C_func_80339488[func_80339D50_func_80339488(sum)], 2, 2, 0);
    if (D_8035EAF8_func_80339488 != 0xFF) {
        gameDrawTextOrTiles_func_80339488(gameTextLayer0_func_80339488, 0x17, 0xC, D_8035EAF8_func_80339488 + 0xE000, 2, 1, 0);
    } else {
        gameDrawTextOrTiles_func_80339488(gameTextLayer0_func_80339488, 0x17, 0xC, 0x40A, 2, 2, 0);
    }
    if (D_8035EAFC_func_80339488 != 0xFF) {
        gameDrawTextOrTiles_func_80339488(gameTextLayer0_func_80339488, 0x1B, 0xC, D_8035EAFC_func_80339488 + 0xE000, 2, 1, 0);
    } else {
        gameDrawTextOrTiles_func_80339488(gameTextLayer0_func_80339488, 0x1B, 0xC, 0x40A, 2, 2, 0);
    }
    if (D_8035EB00_func_80339488 != 0xFF) {
        gameDrawTextOrTiles_func_80339488(gameTextLayer0_func_80339488, 0x1F, 0xC, D_8035EB00_func_80339488 + 0xE000, 2, 1, 0);
    } else {
        gameDrawTextOrTiles_func_80339488(gameTextLayer0_func_80339488, 0x1F, 0xC, 0x40A, 2, 2, 0);
    }
    if (D_8035EB04_func_80339488 != 0xFF) {
        gameDrawTextOrTiles_func_80339488(gameTextLayer0_func_80339488, 0x23, 0xC, D_8035EB04_func_80339488 + 0xE000, 2, 1, 0);
    } else {
        gameDrawTextOrTiles_func_80339488(gameTextLayer0_func_80339488, 0x23, 0xC, 0x40A, 2, 2, 0);
    }
}


typedef struct { char pad[0x10]; s32 f10; s32 f14; s32 f18; s32 f1C; } St_func_80339824;
typedef struct { char pad[0x168]; s32 f168; } Big_func_80339824;
extern St_func_80339824 D_8035EBD0_func_80339824;
extern Big_func_80339824 D_8020FE80_func_80339824;
extern s32 gameTextLayer0_func_80339824;
extern s32 D_8020FFE8_func_80339824;
extern u8 D_8035ECCC_func_80339824[];
extern u8 D_8035ED94_func_80339824[];
extern u8 D_8035EE00_func_80339824[];
extern u16 D_80354D1C_func_80339824[];
extern s32 D_8035EAF8_func_80339824;
extern s32 D_8035EAFC_func_80339824;
extern s32 D_8035EB00_func_80339824;
extern s32 D_8035EB04_func_80339824;
void gameDrawTextOrTiles_func_80339824(s32 *, s32, s32, s32, s32, s32, s32 *);
void func_8033A944_func_80339824(s32, s32, s32, s32, s32, s32, s32);
s32 func_8033A01C_func_80339824(s32, s32, s32);
s32 func_80339D50_func_80339824(s32);
void func_80339824(void) {
    s32 sum;
    s32 pad[4];
    s32 id0;
    s32 id1;
    s32 id2;
    s32 id3;
    s32 val0;
    s32 val1;
    s32 val2;
    s32 val3;
    id0 = D_8035ECCC_func_80339824[D_8035EBD0_func_80339824.f10];
    val0 = id0;
    if (id0 != 0xFF) {
        val0 = *(u16 *)((char *)&D_8020FE80_func_80339824 + id0 * 0x12 + 0x4956);
    }
    id1 = D_8035ED94_func_80339824[D_8035EBD0_func_80339824.f14];
    val1 = id1;
    if (id1 != 0xFF) {
        val1 = *(u16 *)((char *)&D_8020FE80_func_80339824 + id1 * 0x12 + 0x4956);
    }
    id2 = D_8035EE00_func_80339824[D_8035EBD0_func_80339824.f18 + 0x64];
    val2 = id2;
    if (id2 != 0xFF) {
        val2 = *(u16 *)((char *)&D_8020FE80_func_80339824 + id2 * 0x12 + 0x4956);
    }
    id3 = D_8035EE00_func_80339824[D_8035EBD0_func_80339824.f1C + 0x64];
    val3 = id3;
    if (id3 != 0xFF) {
        val3 = *(u16 *)((char *)&D_8020FE80_func_80339824 + id3 * 0x12 + 0x4956);
    }
    func_8033A944_func_80339824(1, D_8020FE80_func_80339824.f168 - 9, 0xFF, val0, val1, val2, val3);
    sum = func_8033A01C_func_80339824(1, D_8020FFE8_func_80339824 - 9, id0);
    sum = func_8033A01C_func_80339824(1, D_8020FFE8_func_80339824 - 9, id1) + sum;
    sum = func_8033A01C_func_80339824(1, D_8020FFE8_func_80339824 - 9, id2) + sum;
    sum = func_8033A01C_func_80339824(1, D_8020FFE8_func_80339824 - 9, id3) + sum;
    gameDrawTextOrTiles_func_80339824(&gameTextLayer0_func_80339824, 0x13, 0x10, D_80354D1C_func_80339824[func_80339D50_func_80339824(sum)], 2, 2, 0);
    if (D_8035EAF8_func_80339824 != 0xFF) {
        gameDrawTextOrTiles_func_80339824(&gameTextLayer0_func_80339824, 0x17, 0x10, D_8035EAF8_func_80339824 + 0xE000, 2, 1, 0);
    } else {
        gameDrawTextOrTiles_func_80339824(&gameTextLayer0_func_80339824, 0x17, 0x10, 0x40A, 2, 2, 0);
    }
    if (D_8035EAFC_func_80339824 != 0xFF) {
        gameDrawTextOrTiles_func_80339824(&gameTextLayer0_func_80339824, 0x1B, 0x10, D_8035EAFC_func_80339824 + 0xE000, 2, 1, 0);
    } else {
        gameDrawTextOrTiles_func_80339824(&gameTextLayer0_func_80339824, 0x1B, 0x10, 0x40A, 2, 2, 0);
    }
    if (D_8035EB00_func_80339824 != 0xFF) {
        gameDrawTextOrTiles_func_80339824(&gameTextLayer0_func_80339824, 0x1F, 0x10, D_8035EB00_func_80339824 + 0xE000, 2, 1, 0);
    } else {
        gameDrawTextOrTiles_func_80339824(&gameTextLayer0_func_80339824, 0x1F, 0x10, 0x40A, 2, 2, 0);
    }
    if (D_8035EB04_func_80339824 != 0xFF) {
        gameDrawTextOrTiles_func_80339824(&gameTextLayer0_func_80339824, 0x23, 0x10, D_8035EB04_func_80339824 + 0xE000, 2, 1, 0);
    } else {
        gameDrawTextOrTiles_func_80339824(&gameTextLayer0_func_80339824, 0x23, 0x10, 0x40A, 2, 2, 0);
    }
}











extern char D_8016B310_func_80339BC0[];
extern char D_80355684_func_80339BC0[];
extern char D_8035597C_func_80339BC0[];
extern char D_80355C74_func_80339BC0[];
extern char D_80355F6C_func_80339BC0[];
extern void gameDrawTilemapStream_func_80339BC0(char *, s32, s32, char *);
void func_80339BC0(s32 arg0) {
    s32 i;
    char *p;
    switch (arg0) {
    case 0:
        for (i = 0, p = D_80355684_func_80339BC0; i < 0xA; i++, p += 0x4C) {
            gameDrawTilemapStream_func_80339BC0(D_8016B310_func_80339BC0, 2, i + 2, p);
        }
        break;
    case 1:
        for (i = 0, p = D_8035597C_func_80339BC0; i < 0xA; i++, p += 0x4C) {
            gameDrawTilemapStream_func_80339BC0(D_8016B310_func_80339BC0, 2, i + 0x12, p);
        }
        break;
    case 2:
        for (i = 0, p = D_80355C74_func_80339BC0; i < 0xA; i++, p += 0x4C) {
            gameDrawTilemapStream_func_80339BC0(D_8016B310_func_80339BC0, 2, i + 2, p);
        }
        break;
    case 3:
        for (i = 0, p = D_80355F6C_func_80339BC0; i < 0xA; i++, p += 0x4C) {
            gameDrawTilemapStream_func_80339BC0(D_8016B310_func_80339BC0, 2, i + 0x12, p);
        }
        break;
    }
}

       
extern s32 D_80356264_func_80339D10[]; extern s32 D_80356290_func_80339D10[];
s32 func_80339D10(s32 a){s32 i; s32 n; s32 *p; s32 v; p=D_80356264_func_80339D10; n=0; i=0; while(1){ n++; if(a>=*p)break; p++; i+=4; if(n<11)continue; break; } v=*(s32*)((char*)D_80356290_func_80339D10+i); return v;}









extern s32 D_803562BC_func_80339D50[];
extern s32 D_803562D4_func_80339D50[];
s32 func_80339D50(s32 a0) {
    s32 i;
    for (i = 0; i < 6; i++) {
        if (a0 >= D_803562BC_func_80339D50[i]) {
            break;
        }
    }
    i = D_803562D4_func_80339D50[i];
    return i;
}

       

extern s32 func_80339E00_func_80339D90(s32, s32, s32);
s32 func_80339D90(s32 a0, s32 a1) {
    s32 s0;
    s0 = func_80339E00_func_80339D90(a0, a1, 0);
    s0 = func_80339E00_func_80339D90(a0, a1, 1) + s0;
    s0 = func_80339E00_func_80339D90(a0, a1, 2) + s0;
    s0 = func_80339E00_func_80339D90(a0, a1, 3) + s0;
    return s0;
}

       
extern u8 D_80213E0E_func_80339E00[][11][6];
extern u16 D_802140CE_func_80339E00[][100][9];
extern u16 D_80212CDE_func_80339E00[][11][100];
void func_800CB6A0_func_80339E00(s32, void *, s32);
s32 func_80339D10_func_80339E00(s32);
s32 func_80339E00(s32 arg0, s32 arg1, s32 arg2) {
    s32 ret; s32 v; struct { s32 unk0; u8 unk4; char pad[0x17]; } buf_func_80339E00; s16 add;
    ret = 0;
    switch (arg2) {
    case 0: ret = D_80213E0E_func_80339E00[arg0][arg1][0]; break;
    case 1: ret = D_80213E0E_func_80339E00[arg0][arg1][1]; break;
    case 2: ret = D_80213E0E_func_80339E00[arg0][arg1][2]; break;
    case 3: ret = D_80213E0E_func_80339E00[arg0][arg1][3]; break;
    }
    if (ret != 0xFF) {
        ret = D_802140CE_func_80339E00[arg0][ret][0];
        func_800CB6A0_func_80339E00(ret, &buf_func_80339E00, arg2);
        v = func_80339D10_func_80339E00(D_80212CDE_func_80339E00[arg0][arg1][ret]);
switch (buf_func_80339E00.unk4) {
        case 0: add = 8; break;
        case 1: add = 6; break;
        case 2: add = 4; break;
        case 3: add = 2; break;
        default: add = 0; break;
        } ret = v + add;
    } else {
        ret = 0;
    }
    return ret;
}









typedef struct { char unk0[4]; u8 unk4; char unk5[0x17]; } Local_func_8033A01C;
typedef struct { u16 unk0; char pad[16]; } Entry_func_8033A01C;
typedef struct { Entry_func_8033A01C entries[100]; } Player_func_8033A01C;
typedef struct { u16 unk0[100]; } Sub_func_8033A01C;
typedef struct { Sub_func_8033A01C sub[11]; } Big_func_8033A01C;
extern Player_func_8033A01C D_802140CE_func_8033A01C[];
extern Big_func_8033A01C D_80212CDE_func_8033A01C[];
extern void func_800CB6A0_func_8033A01C(s32, Local_func_8033A01C *);
extern s32 func_80339D10_func_8033A01C(s32);

s32 func_8033A01C(s32 arg0, s32 arg1, s32 arg2) {
    s32 ret;
    s32 add;
    Local_func_8033A01C local;
    if (arg2 != 0xFF) {
        ret = D_802140CE_func_8033A01C[arg0].entries[arg2].unk0;
        func_800CB6A0_func_8033A01C(ret, &local);
        ret = func_80339D10_func_8033A01C(D_80212CDE_func_8033A01C[arg0].sub[arg1].unk0[ret]);
        switch (local.unk4) {
        case 0: add = 8; break;
        case 1: add = 6; break;
        case 2: add = 4; break;
        case 3: add = 2; break;
        default: add = 0; break;
        }
        ret = add + ret;
    } else {
        ret = 0;
    }
    return ret;
}

#pragma GLOBAL_ASM("asm/nonmatchings/ov1_CA1B4/func_8033A140.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1_CA1B4/func_8033A944.s")

       
extern u8 *D_803564A0_func_8033B264[]; extern u8 D_8020FE80_func_8033B264[]; extern s32 func_80339D10_func_8033B264(u16);
struct Inner_func_8033B264 { u8 pad[200]; };
struct Outer_func_8033B264 { struct Inner_func_8033B264 inners[11]; };
struct Big_func_8033B264 { u8 pad[0x2E5E]; u16 arr[256]; };
s32 func_8033B264(s32 a0, s32 a1, s32 a2, s32 a3) {
    u8 *p; s32 count;
    p = D_803564A0_func_8033B264[a2]; count = 0;
    while (*p != 0xFF) {
        if (a3 != *p) {
            if (func_80339D10_func_8033B264(((struct Big_func_8033B264 *)&((struct Outer_func_8033B264 *)D_8020FE80_func_8033B264)[a0].inners[a1])->arr[*p]) >= 10) count++;
        }
        p++;
    }
    return count;
}


typedef struct { s32 unk0; s32 unk4; } Entry_func_8033B358;
typedef struct { u16 unk0; char pad[12]; u16 unkE; char pad2[12]; } Item_func_8033B358;
typedef struct { char pad[0x505E]; Item_func_8033B358 items[50]; } Big_func_8033B358;
extern s32 D_8020C038_func_8033B358;
extern char D_8020FE80_func_8033B358[];
extern Entry_func_8033B358 D_8035EAB0_func_8033B358[];
extern s32 D_8035EAD0_func_8033B358[];
extern s32 D_803564B0_func_8033B358[];

void func_8033B358(void) {
    s32 i;
    s32 j;
    s32 k;
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 3; j++) {
            for (k = 0; k < 50; k++) {
                if (((Big_func_8033B358 *)(D_8020FE80_func_8033B358 + D_8020C038_func_8033B358 * 1400))->items[k].unk0 == D_803564B0_func_8033B358[j]) {
                    switch (j) {
                    case 0: D_8035EAB0_func_8033B358[i].unk0 = 1; break;
                    case 1: D_8035EAB0_func_8033B358[i].unk4 = 1; break;
                    case 2: D_8035EAD0_func_8033B358[i] = 1; break;
                    }
    if (&D_8035EAB0_func_8033B358) {}
    if (&D_8035EAD0_func_8033B358) {}
                }
                if (((Big_func_8033B358 *)(D_8020FE80_func_8033B358 + D_8020C038_func_8033B358 * 1400))->items[k].unkE == D_803564B0_func_8033B358[j]) {
                    switch (j) {
                    case 0: D_8035EAB0_func_8033B358[i].unk0 = 1; break;
                    case 1: D_8035EAB0_func_8033B358[i].unk4 = 1; break;
                    case 2: D_8035EAD0_func_8033B358[i] = 1; break;
                    }
                }
            }
        }
    }
}

 
typedef struct { u8 b[15]; } E_func_8033B49C;
typedef struct { char pad[0x5B4E]; E_func_8033B49C e[8][11]; } Big_func_8033B49C;
extern Big_func_8033B49C D_8020FE80_func_8033B49C;
s32 func_8033B49C(s32 a0,s32 a1){
 s32 i;
 s32 r;
 r=0;
 for(i=0;i<15;i++){
  if(D_8020FE80_func_8033B49C.e[a0][a1].b[i]==0xC7) r=1;
 }
 return r;
}

       
extern s32 D_8020C2F8_func_8033B564[];
extern u8 D_8020FE80_func_8033B564[];
extern s32 D_803564BC_func_8033B564[];
s32 func_8033B564(s32 a0, s32 a1, s32 a2) {
    s32 i;
    s32 sum;
    u8 *p;
    s32 flag;
    s32 result;
    flag = 0;
    if (!a0) {
        if (D_8020C2F8_func_8033B564[0]) flag = 1;
    } else {
        if (D_8020C2F8_func_8033B564[1]) flag = 1;
    }
    sum = 0;
    result = 0;
    if (flag) {
        i = 0; loop:
        sum = D_8020FE80_func_8033B564[a0 * 32 + i + 0x14] + sum;
        sum = D_8020FE80_func_8033B564[a0 * 32 + i + 0x15] + sum;
        sum = D_8020FE80_func_8033B564[a0 * 32 + i + 0x16] + sum;
        sum = D_8020FE80_func_8033B564[a0 * 32 + i + 0x17] + sum;
        i += 4;
        if (i != 32) goto loop;
        if (sum != 0) {
            s32 val = D_803564BC_func_8033B564[((sum & 0xF0) >> 4) & 0xF];
            if ((sum & 7) == 7 && a1 == val && !a2) result = 1;
        }
    }
    return result;
}










extern u8 D_8020FE80_func_8033B638[];
extern void gameSetScreenFadeState_func_8033B638(s32);
extern void func_800AEC04_func_8033B638(s32, s32, s32);

s32 func_8033B638(void) {
    s32 i;
    s32 count;
    for (i = 0, count = 0; i < 0x20; i++) {
        if (D_8020FE80_func_8033B638[i + 0x14] == D_8020FE80_func_8033B638[i + 0x34]) {
            count++;
        }
    }
    count = (count == 0x20) ? 0 : 1;
    if (count == 0) {
        gameSetScreenFadeState_func_8033B638(2);
        func_800AEC04_func_8033B638(0x132, 0, 0);
    }
    return count;
}


struct S_func_8033B6C4 { s32 unk0; s16 unk4; s16 unk6; s16 unk8; s16 unkA; s16 unkC; s16 unkE; s16 unk10; s16 unk12; s16 unk14; s16 unk16; };
extern struct S_func_8033B6C4 D_8035E158_func_8033B6C4[];
void func_8033B6C4(s32 arg0, s16 arg1, s16 arg2, s16 arg3, s16 arg4, s16 arg5, s16 arg6, s16 arg7, s16 arg8, s16 arg9, s16 arg10) {
    struct S_func_8033B6C4 *p = &D_8035E158_func_8033B6C4[arg0];
    p->unk0 = 0;
    p->unk4 = arg1;
    p->unk6 = arg2;
    p->unk8 = arg3;
    p->unkA = arg4;
    p->unkC = arg5;
    p->unkE = arg6;
    p->unk10 = arg7;
    p->unk12 = arg8;
    p->unk14 = arg9;
    p->unk16 = arg10;
}










typedef struct { s32 unk0; char pad[0x14]; } Item_func_8033B734;
extern Item_func_8033B734 D_8035E158_func_8033B734[];
void func_8033B734(s32 arg0) { D_8035E158_func_8033B734[arg0].unk0 = 1; }


struct Elem_func_8033B754 { s32 unk0; s16 f4; s16 f6; s16 f8; s16 fA; s16 fC; s16 fE; s16 f10; s16 f12; s16 f14; s16 f16; };
extern struct Elem_func_8033B754 D_8035E158_func_8033B754[];
extern struct Elem_func_8033B754 D_8035E518_func_8033B754[];
extern struct Elem_func_8033B754 D_8035E608_func_8033B754[];
extern struct Elem_func_8033B754 D_8035E680_func_8033B754[];
extern struct Elem_func_8033B754 D_8035E6F8_func_8033B754[];
extern struct Elem_func_8033B754 D_8035E740_func_8033B754[];
extern struct Elem_func_8033B754 D_8035E758_func_8033B754[];
extern s32 gameTextLayer0_func_8033B754;
extern s32 D_8016B358_func_8033B754;
extern s32 D_8016B188_func_8033B754;
extern s32 D_8016B340_func_8033B754;
void gameClearSpriteQueue_func_8033B754(void);
void gameQueueSpriteDraw_func_8033B754(s32 *, s16, s16, s16, s16, s16, s16, s16, s16, s16, s16);
void func_8033B754(s32 arg0) {
    s32 i;
    if (arg0 == 0) {
        gameClearSpriteQueue_func_8033B754();
    }
    for (i = 0; i < 40; i++) {
        if (D_8035E158_func_8033B754[i].unk0 == 0) {
            gameQueueSpriteDraw_func_8033B754(&gameTextLayer0_func_8033B754, D_8035E158_func_8033B754[i].f4, D_8035E158_func_8033B754[i].f6, D_8035E158_func_8033B754[i].f8, D_8035E158_func_8033B754[i].fA, D_8035E158_func_8033B754[i].fC, D_8035E158_func_8033B754[i].fE, D_8035E158_func_8033B754[i].f10, D_8035E158_func_8033B754[i].f12, D_8035E158_func_8033B754[i].f14, D_8035E158_func_8033B754[i].f16);
        }
    }
    for (i = 0; i < 10; i++) {
        if (D_8035E518_func_8033B754[i].unk0 == 0) {
            gameQueueSpriteDraw_func_8033B754(&D_8016B358_func_8033B754, D_8035E518_func_8033B754[i].f4, D_8035E518_func_8033B754[i].f6, D_8035E518_func_8033B754[i].f8, D_8035E518_func_8033B754[i].fA, D_8035E518_func_8033B754[i].fC, D_8035E518_func_8033B754[i].fE, D_8035E518_func_8033B754[i].f10, D_8035E518_func_8033B754[i].f12, D_8035E518_func_8033B754[i].f14, D_8035E518_func_8033B754[i].f16);
        }
    }
    for (i = 0; i < 5; i++) {
        if (D_8035E608_func_8033B754[i].unk0 == 0) {
            gameQueueSpriteDraw_func_8033B754(&D_8016B188_func_8033B754, D_8035E608_func_8033B754[i].f4, D_8035E608_func_8033B754[i].f6, D_8035E608_func_8033B754[i].f8, D_8035E608_func_8033B754[i].fA, D_8035E608_func_8033B754[i].fC, D_8035E608_func_8033B754[i].fE, D_8035E608_func_8033B754[i].f10, D_8035E608_func_8033B754[i].f12, D_8035E608_func_8033B754[i].f14, D_8035E608_func_8033B754[i].f16);
        }
    }
    for (i = 0; i < 5; i++) {
        if (D_8035E680_func_8033B754[i].unk0 == 0) {
            gameQueueSpriteDraw_func_8033B754(&D_8016B340_func_8033B754, D_8035E680_func_8033B754[i].f4, D_8035E680_func_8033B754[i].f6, D_8035E680_func_8033B754[i].f8, D_8035E680_func_8033B754[i].fA, D_8035E680_func_8033B754[i].fC, D_8035E680_func_8033B754[i].fE, D_8035E680_func_8033B754[i].f10, D_8035E680_func_8033B754[i].f12, D_8035E680_func_8033B754[i].f14, D_8035E680_func_8033B754[i].f16);
        }
    }
    for (i = 0; i < 3; i++) {
        if (D_8035E6F8_func_8033B754[i].unk0 == 0) {
            gameQueueSpriteDraw_func_8033B754(&D_8016B358_func_8033B754, D_8035E6F8_func_8033B754[i].f4, D_8035E6F8_func_8033B754[i].f6, D_8035E6F8_func_8033B754[i].f8, D_8035E6F8_func_8033B754[i].fA, D_8035E6F8_func_8033B754[i].fC, D_8035E6F8_func_8033B754[i].fE, D_8035E6F8_func_8033B754[i].f10, D_8035E6F8_func_8033B754[i].f12, D_8035E6F8_func_8033B754[i].f14, D_8035E6F8_func_8033B754[i].f16);
        }
    }
    for (i = 0; i < 1; i++) {
        if (D_8035E740_func_8033B754[i].unk0 == 0) {
            gameQueueSpriteDraw_func_8033B754(&D_8016B340_func_8033B754, D_8035E740_func_8033B754[i].f4, D_8035E740_func_8033B754[i].f6, D_8035E740_func_8033B754[i].f8, D_8035E740_func_8033B754[i].fA, D_8035E740_func_8033B754[i].fC, D_8035E740_func_8033B754[i].fE, D_8035E740_func_8033B754[i].f10, D_8035E740_func_8033B754[i].f12, D_8035E740_func_8033B754[i].f14, D_8035E740_func_8033B754[i].f16);
        }
    }
}


struct Obj_func_8033BA70 { s32 count; s16 (*arr)[2]; };
void func_8033B6C4_func_8033BA70(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
void func_8033B734_func_8033BA70(s32);
void func_8033BA70(struct Obj_func_8033BA70 *a0, s32 a1, s32 a2) { s32 i; s32 off; if (a2 == 0) {
        func_8033B6C4_func_8033BA70(0, a0->arr[a1][0], a0->arr[a1][1], 8, 16, 0x368, 0, 0x76, -32768, 1024, 1024);
        for (i = 1, off = 8; i < a0->count; i++, off += 8) {
            func_8033B6C4_func_8033BA70(i, (s16)(a0->arr[a1][0] + off), a0->arr[a1][1], 8, 16, 0x370, 0, 0x76, -32768, 1024, 1024);
        }
        func_8033B6C4_func_8033BA70(i, (s16)(a0->arr[a1][0] + i * 8), a0->arr[a1][1], 8, 16, 0x378, 0, 0x76, -32768, 1024, 1024);
    } else {
        for (i = 0; i <= a0->count; i++) func_8033B734_func_8033BA70(i);
    }
}

/* NON_MATCHING candidate (wave209 w2) -- NOT matched. Piece: src/ov1_CA1B4.c.
 * func_8033BC20, 172B, overlay1. Prototype u16(s32,s32,s32)
 * in prototypes.h. Globals absent from shared headers,
 * local externs.
 *
 * Held-input repeat filter for player arg0. If arg1 != 0,
 * clears D_8035E784 and the counter D_8035E78C and returns
 * 0. Otherwise the held mask is D_8013F97E (player 0) or
 * D_8013F986 (player 1): while it is nonzero the counter is
 * cleared and the mask is returned. When it is zero, the
 * current mask (low half D_8013F976 of D_8013F974 for
 * player 0, high half for player 1) is latched into
 * D_8035E784 and the counter increments; once the counter
 * reaches arg2 it is clamped to arg2 and the current mask
 * is returned, before that 0 is returned. The result is
 * also stored to D_8035E778. */
extern u32 D_8013F974;
extern u16 D_8013F976;
extern u16 D_8013F97E;
extern u16 D_8013F986;
extern u16 D_8035E778;
extern u16 D_8035E784;
extern s32 D_8035E78C;
#ifdef NON_MATCHING
u16 func_8033BC20(s32 arg0, s32 arg1, s32 arg2) {
    u16 result = 0;
    if (arg1 != 0) {
        D_8035E784 = 0;
        D_8035E78C = 0;
    } else {
        u16 held = (arg0 == 0) ? D_8013F97E : D_8013F986;
        if (held != 0) {
            D_8035E78C = 0;
            result = held;
        } else {
            u16 cur = (arg0 == 0) ? D_8013F976
                                  : (u16)(D_8013F974 >> 16);
            D_8035E784 = cur;
            D_8035E78C += 1;
            if (D_8035E78C >= arg2) {
                D_8035E784 = cur;
                result = cur;
                D_8035E78C = arg2;
            }
        }
    }
    D_8035E778 = result;
    return result;
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/ov1_CA1B4/func_8033BC20.s")
#endif


extern s32 D_8020C038_func_8033BCCC;
extern s32 D_8035654C_func_8033BCCC[];
struct S_func_8033BCCC { s32 f[7]; };
extern struct S_func_8033BCCC D_80215B50_func_8033BCCC[];
s32 func_8033BCCC(s32 arg0) {
    s32 v; s32 idx;
    if (arg0 == 0) { v = 1; idx = 0; }
    else { idx = arg0 / 32; v = D_8035654C_func_8033BCCC[arg0 % 32]; }
    if (D_80215B50_func_8033BCCC[D_8020C038_func_8033BCCC].f[idx] & v) return 1;
    return 0;
}









typedef struct { u8 unk0; u8 unk1; u8 unk2; char pad; s32 unk4; s32 unk8; } Entry_func_8033BD54;
typedef struct { Entry_func_8033BD54 entries[100]; } Group_func_8033BD54;
typedef struct { u8 unk0; char pad[0x16]; u8 unk17; } Local_func_8033BD54;
extern Group_func_8033BD54 D_8035AD78_func_8033BD54[];
extern s32 D_8035AD40_func_8033BD54[];
extern s32 func_800BE188_func_8033BD54(s32);
extern void func_800CB6A0_func_8033BD54(s32, Local_func_8033BD54 *);
extern s32 func_8033BCCC_func_8033BD54(s32);
void func_8033BD54(void) {
    s32 i;
    s32 k;
    Local_func_8033BD54 local;
    s32 j;
    for (i = 0; i < 10; i++) {
        D_8035AD40_func_8033BD54[i] = 0;
        for (j = 0; j < 100; j++) {
            D_8035AD78_func_8033BD54[i].entries[j].unk0 = 0xFF;
            D_8035AD78_func_8033BD54[i].entries[j].unk2 = 0;
            D_8035AD78_func_8033BD54[i].entries[j].unk4 = 1;
            D_8035AD78_func_8033BD54[i].entries[j].unk8 = 0xFF;
        }
    }
    for (k = 0; k < 200; k++) {
        func_800CB6A0_func_8033BD54(k, &local);
        if (local.unk0 >= 0xA) {
            local.unk0 = 0xA;
        }
        if (local.unk17 == 0x15) {
            local.unk0 = 9;
        }
        if (func_800BE188_func_8033BD54(k) != 0) {
            D_8035AD78_func_8033BD54[local.unk0].entries[D_8035AD40_func_8033BD54[local.unk0]].unk0 = k;
        } else if (func_8033BCCC_func_8033BD54(k) != 0) {
            D_8035AD78_func_8033BD54[local.unk0].entries[D_8035AD40_func_8033BD54[local.unk0]].unk0 = k;
            D_8035AD78_func_8033BD54[local.unk0].entries[D_8035AD40_func_8033BD54[local.unk0]].unk4 = 0;
        }
        D_8035AD78_func_8033BD54[local.unk0].entries[D_8035AD40_func_8033BD54[local.unk0]].unk2 = local.unk17;
        D_8035AD40_func_8033BD54[local.unk0]++;
    }
}











extern char gameTextLayer0_func_8033BF7C[];
extern s32 *D_8016B320_func_8033BF7C;
extern char D_8D76E0[];
extern char D_8D73E0[];
extern s32 D_8035651C_func_8033BF7C[];
extern s32 D_8035AD0C_func_8033BF7C;
extern void func_8033B734_func_8033BF7C(s32);
extern void gameClearTilemapLayer_func_8033BF7C(char *);
extern void gameLzDecompress_func_8033BF7C(char *, s32, s32);
extern void gameDrawTextOrTiles_func_8033BF7C(char *, s32, s32, s32, s32, s32, s32);
extern void func_8033C7CC_func_8033BF7C(s32);
extern void func_8033BA70_func_8033BF7C(s32 *, s32, s32);
extern void func_8033B754_func_8033BF7C(s32);
void func_8033BF7C(s32 arg0) {
    s32 i;
    for (i = 0; i < 0x40; i++) {
        func_8033B734_func_8033BF7C(i);
    }
    gameClearTilemapLayer_func_8033BF7C(gameTextLayer0_func_8033BF7C); gameLzDecompress_func_8033BF7C(D_8D73E0, *D_8016B320_func_8033BF7C, (s32)D_8D76E0 - (s32)D_8D73E0);
    gameDrawTextOrTiles_func_8033BF7C(gameTextLayer0_func_8033BF7C, 4, 0x17, 0x8010, 0, 3, 0);
    func_8033C7CC_func_8033BF7C(arg0);
    func_8033BA70_func_8033BF7C(D_8035651C_func_8033BF7C, D_8035AD0C_func_8033BF7C, 0);
    func_8033B754_func_8033BF7C(0);
}

#pragma GLOBAL_ASM("asm/nonmatchings/ov1_CA1B4/func_8033C040.s")


extern s32 D_802082A4_func_8033C6E8;
extern char gameTextLayer0_func_8033C6E8[];
extern char D_8035651C_func_8033C6E8[];
extern s32 D_8035AD0C_func_8033C6E8;
extern void func_8033B734_func_8033C6E8(s32);
extern void gameFadeOutBlocking_func_8033C6E8(s32);
extern void gameUnloadFontChunk_func_8033C6E8(void);
extern void gameClearSpriteQueue_func_8033C6E8(void);
extern void func_80098A80_func_8033C6E8(s32, s32);
extern void gameWaitFrames_func_8033C6E8(s32);
extern void func_800A0374_func_8033C6E8(s32);
extern void gameDrawTextOrTiles_func_8033C6E8(char *, s32, s32, s32, s32, s32, s32);
extern void func_8033C7CC_func_8033C6E8(s32);
extern void func_8033BA70_func_8033C6E8(char *, s32, s32);
extern void func_8033B754_func_8033C6E8(s32);
extern void gameFadeInBlocking_func_8033C6E8(s32, s32);
void func_8033C6E8(s32 a0)
{
    s32 i;
    for (i = 0; i < 0x40; i++) {
        func_8033B734_func_8033C6E8(i);
    }
    gameFadeOutBlocking_func_8033C6E8(0x30);
    D_802082A4_func_8033C6E8 = 0;
    gameUnloadFontChunk_func_8033C6E8();
    gameClearSpriteQueue_func_8033C6E8();
    func_80098A80_func_8033C6E8(0, 0);
    gameWaitFrames_func_8033C6E8(1);
    func_800A0374_func_8033C6E8(6);
    gameDrawTextOrTiles_func_8033C6E8(gameTextLayer0_func_8033C6E8, 4, 0x17, 0x8010, 0, 3, 0);
    func_8033C7CC_func_8033C6E8(a0);
    func_8033BA70_func_8033C6E8(D_8035651C_func_8033C6E8, D_8035AD0C_func_8033C6E8, 0);
    func_8033B754_func_8033C6E8(0);
    D_802082A4_func_8033C6E8 = 1;
    gameFadeInBlocking_func_8033C6E8(1, 0x30);
}









extern s32 D_8035ACFC_func_8033C7CC;
extern s32 D_8035AD14_func_8033C7CC;
extern s32 D_8035AD1C_func_8033C7CC;
extern s32 D_8035AD34_func_8033C7CC;
extern void func_8033E340_func_8033C7CC(s32, s32, s32);
extern void func_8033C84C_func_8033C7CC(s32, s32, s32, s32, s32, s32);
extern void func_8033CA9C_func_8033C7CC(void);
void func_8033C7CC(s32 arg0) {
    D_8035AD14_func_8033C7CC = arg0;
    D_8035AD1C_func_8033C7CC = D_8035AD14_func_8033C7CC + D_8035AD34_func_8033C7CC;
    func_8033E340_func_8033C7CC(D_8035ACFC_func_8033C7CC, 6, 3);
    func_8033C84C_func_8033C7CC(D_8035AD14_func_8033C7CC, D_8035AD1C_func_8033C7CC, 6, 6, 0x1C, 8);
    func_8033CA9C_func_8033C7CC();
}

#pragma GLOBAL_ASM("asm/nonmatchings/ov1_CA1B4/func_8033C84C.s")









extern s32 gameTextLayer0_func_8033CA9C[];
extern s32 D_8035ACFC_func_8033CA9C;
extern s32 D_8035AD14_func_8033CA9C;
extern s32 D_8035AD1C_func_8033CA9C;
extern s32 D_8035AD24_func_8033CA9C;
extern s32 D_8035AD2C_func_8033CA9C;
extern s32 D_8035E11C_func_8033CA9C;
void gameTilemapFillRect_func_8033CA9C(s32 *, s32, s32, s32, s32, s32);
void gameDrawTextOrTiles_func_8033CA9C(s32 *, s32, s32, s32, s32, s32, s32);
void func_8033CA9C(void) {
    if (D_8035ACFC_func_8033CA9C == 0) {
        gameTilemapFillRect_func_8033CA9C(gameTextLayer0_func_8033CA9C, 4, 3, 2, 2, 0xFFFF);
    } else {
        gameDrawTextOrTiles_func_8033CA9C(gameTextLayer0_func_8033CA9C, 4, 3, 0x51E, 2, 2, 0);
    }
    if (D_8035ACFC_func_8033CA9C >= D_8035E11C_func_8033CA9C - 1) {
        gameTilemapFillRect_func_8033CA9C(gameTextLayer0_func_8033CA9C, 0x23, 3, 2, 2, 0xFFFF);
    } else {
        gameDrawTextOrTiles_func_8033CA9C(gameTextLayer0_func_8033CA9C, 0x23, 3, 0x520, 2, 2, 0);
    }
    if (D_8035AD14_func_8033CA9C == D_8035AD24_func_8033CA9C) {
        gameTilemapFillRect_func_8033CA9C(gameTextLayer0_func_8033CA9C, 4, 5, 2, 2, 0xFFFF);
        gameTilemapFillRect_func_8033CA9C(gameTextLayer0_func_8033CA9C, 0x23, 5, 2, 2, 0xFFFF);
    } else {
        gameDrawTextOrTiles_func_8033CA9C(gameTextLayer0_func_8033CA9C, 4, 5, 0x956, 2, 2, 0);
        gameDrawTextOrTiles_func_8033CA9C(gameTextLayer0_func_8033CA9C, 0x23, 5, 0x956, 2, 2, 0);
    }
    if (D_8035AD1C_func_8033CA9C >= D_8035AD2C_func_8033CA9C - 1) {
        gameTilemapFillRect_func_8033CA9C(gameTextLayer0_func_8033CA9C, 4, 0x15, 2, 2, 0xFFFF);
        gameTilemapFillRect_func_8033CA9C(gameTextLayer0_func_8033CA9C, 0x23, 0x15, 2, 2, 0xFFFF);
    } else {
        gameDrawTextOrTiles_func_8033CA9C(gameTextLayer0_func_8033CA9C, 4, 0x15, 0x954, 2, 2, 0);
        gameDrawTextOrTiles_func_8033CA9C(gameTextLayer0_func_8033CA9C, 0x23, 0x15, 0x954, 2, 2, 0);
    }
}

       
typedef struct { u8 f0; char pad[0xB]; } Entry_func_8033CD0C;
extern s32 D_8035ACFC_func_8033CD0C;
extern Entry_func_8033CD0C D_8035AD78_func_8033CD0C[][100];
extern s32 D_8035AD24_func_8033CD0C;
extern s32 D_8035AD2C_func_8033CD0C;
extern char gameTextLayer0_func_8033CD0C[];
void gameTilemapFillRect_func_8033CD0C(char *, s32, s32, s32, s32, s32);
void gameDrawTextOrTiles_func_8033CD0C(char *, s32, s32, s32, s32, s32, s32);
void func_8033CD0C(s32 arg0) {
    s32 orig;
    s32 lim;
    orig = arg0;
    do {
        lim = D_8035AD24_func_8033CD0C;
        arg0 -= 1;
        if (arg0 < lim) {
            arg0 = D_8035AD2C_func_8033CD0C - 1;
        }
    } while (D_8035AD78_func_8033CD0C[D_8035ACFC_func_8033CD0C][arg0].f0 == 0xFF);
    if (arg0 == orig) {
        gameTilemapFillRect_func_8033CD0C(gameTextLayer0_func_8033CD0C, 1, 7, 2, 2, 0xFFFF);
    } else {
        gameDrawTextOrTiles_func_8033CD0C(gameTextLayer0_func_8033CD0C, 1, 7, 0x51E, 2, 2, 0);
    }
    arg0 = orig;
    do {
        lim = D_8035AD2C_func_8033CD0C;
        arg0 += 1;
        if (arg0 >= lim) {
            arg0 = D_8035AD24_func_8033CD0C;
        }
    } while (D_8035AD78_func_8033CD0C[D_8035ACFC_func_8033CD0C][arg0].f0 == 0xFF);
    if (arg0 == orig) {
        gameTilemapFillRect_func_8033CD0C(gameTextLayer0_func_8033CD0C, 0x25, 7, 2, 2, 0xFFFF);
        return;
    }
    gameDrawTextOrTiles_func_8033CD0C(gameTextLayer0_func_8033CD0C, 0x25, 7, 0x520, 2, 2, 0);
}


extern s32 gameTextLayer0_func_8033CEEC;
void gameDrawTextOrTiles_func_8033CEEC(void *, s32, s32, s32, s32, s32, s32);
void gameTilemapFillRect_func_8033CEEC(void *, s32, s32, s32, s32, s32);
void func_8033CEEC(s32 arg0, s32 arg1, s32 arg2) {
    if (arg0 < 0x64) {
        gameDrawTextOrTiles_func_8033CEEC(&gameTextLayer0_func_8033CEEC, arg1, arg2, arg0 + 0x8000, 0, 9, 0);
    } else if ((arg0 >= 0x6A && arg0 < 0x6E) || arg0 == 0x93 || arg0 == 0x94) {
        gameDrawTextOrTiles_func_8033CEEC(&gameTextLayer0_func_8033CEEC, arg1, arg2, 0x8088, 0, 9, 0);
    } else if ((arg0 >= 0x71 && arg0 < 0x93) || arg0 == 0xAD || arg0 == 0xAE) {
        gameDrawTextOrTiles_func_8033CEEC(&gameTextLayer0_func_8033CEEC, arg1, arg2, 0x8086, 0, 9, 0);
    } else if (arg0 >= 0x95 && arg0 < 0xAD) {
        gameDrawTextOrTiles_func_8033CEEC(&gameTextLayer0_func_8033CEEC, arg1, arg2, arg0 + 0x7FCF, 0, 9, 0);
    } else if (arg0 >= 0xBD && arg0 < 0xC7) {
        gameDrawTextOrTiles_func_8033CEEC(&gameTextLayer0_func_8033CEEC, arg1, arg2, arg0 + 0x7FBF, 0, 9, 0);
    } else if (arg0 == 0xC7) {
        gameDrawTextOrTiles_func_8033CEEC(&gameTextLayer0_func_8033CEEC, arg1, arg2, 0x808B, 0, 9, 0);
    } else {
        gameTilemapFillRect_func_8033CEEC(&gameTextLayer0_func_8033CEEC, arg1, arg2, 6, 0x16, 0xFFFF);
    }
}

       
extern s32 gameTextLayer0_func_8033D094;
extern s32 func_800BAEC4_func_8033D094(s32);
extern void func_8033CEEC_func_8033D094(s32, s32, s32);
extern void gameDrawTextOrTiles_func_8033D094(s32 *, s32, s32, s32, s32, s32, s32);
extern void gameTilemapFillRect_func_8033D094(s32 *, s32, s32, s32, s32, s32);
void func_8033D094(s32 a0, s32 a1, s32 a2, s32 a3) {
    if (a3 != 0) {
    if (func_800BAEC4_func_8033D094(a0 & 0xFF) != 0 || (a0 >= 0xBD && a0 < 0xC8)) {
        func_8033CEEC_func_8033D094(a0, a1, a2);
    } else if ((a0 >= 100 && a0 < 106) || (a0 >= 110 && a0 < 113)) {
        gameDrawTextOrTiles_func_8033D094(&gameTextLayer0_func_8033D094, a1, a2, 0x808A, 0, 9, 0);
    } else if ((a0 >= 106 && a0 < 110) || a0 == 147 || a0 == 148) {
        gameDrawTextOrTiles_func_8033D094(&gameTextLayer0_func_8033D094, a1, a2, 0x8089, 0, 9, 0);
    } else if ((a0 >= 113 && a0 < 147) || a0 == 173 || a0 == 174) {
        gameDrawTextOrTiles_func_8033D094(&gameTextLayer0_func_8033D094, a1, a2, 0x8087, 0, 9, 0);
    } else {
        gameTilemapFillRect_func_8033D094(&gameTextLayer0_func_8033D094, a1, a2, 6, 22, 0xFFFF);
    }
    } else {
        gameTilemapFillRect_func_8033D094(&gameTextLayer0_func_8033D094, a1, a2, 6, 22, 0xFFFF);
    }
}

       
typedef struct { s16 f0; s16 f2; s16 f4; s16 f6; s16 f8; s16 fA; s16 fC; s16 fE; s16 f10; s16 f12; } Entry_func_8033D21C;
typedef struct { f32 x; f32 y; f32 z; s32 w; } Vec_func_8033D21C;
extern Entry_func_8033D21C D_803539C4_func_8033D21C[];
extern Vec_func_8033D21C D_8035E108_func_8033D21C;
void func_8033B6C4_func_8033D21C(s32, s16, s16, s16, s32, s32, s32, s32, s32, s32, s32);
void func_8033B734_func_8033D21C(s32);
void func_8033F79C(s32, Vec_func_8033D21C *);
void func_8033F830_func_8033D21C(void);
void func_8033D21C(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    if (arg0 < 0xC8) {
        if (D_803539C4_func_8033D21C[arg0].f0 >= 0) {
            if (arg4 != 0) {
                func_8033B6C4_func_8033D21C(arg3, (s16)(D_803539C4_func_8033D21C[arg0].fA + arg1), (s16)(D_803539C4_func_8033D21C[arg0].fC + arg2), D_803539C4_func_8033D21C[arg0].fE, D_803539C4_func_8033D21C[arg0].f10, D_803539C4_func_8033D21C[arg0].f0, D_803539C4_func_8033D21C[arg0].f2, D_803539C4_func_8033D21C[arg0].f4, -0x100, D_803539C4_func_8033D21C[arg0].f6, D_803539C4_func_8033D21C[arg0].f8);
                return;
            }
            func_8033B6C4_func_8033D21C(arg3, (s16)(D_803539C4_func_8033D21C[arg0].fA + arg1), (s16)(D_803539C4_func_8033D21C[arg0].fC + arg2), D_803539C4_func_8033D21C[arg0].fE, D_803539C4_func_8033D21C[arg0].f10, D_803539C4_func_8033D21C[arg0].f0, D_803539C4_func_8033D21C[arg0].f2, D_803539C4_func_8033D21C[arg0].f12, -0x100, D_803539C4_func_8033D21C[arg0].f6, D_803539C4_func_8033D21C[arg0].f8);
            return;
        }
        func_8033B734_func_8033D21C(arg3);
        D_8035E108_func_8033D21C.w = 0;
        D_8035E108_func_8033D21C.x = 56.0f;
        D_8035E108_func_8033D21C.y = 168.0f;
        D_8035E108_func_8033D21C.z = 80.0f;
        func_8033F79C(((u8 *)&D_803539C4_func_8033D21C[arg0])[3], &D_8035E108_func_8033D21C);
        func_8033F830_func_8033D21C();
    }
}


extern char gameTextLayer0_func_8033D39C[];
extern void gameTilemapFillRect_func_8033D39C(char *, s32, s32, s32, s32, s32);
extern void gameDrawTextOrTiles_func_8033D39C(char *, s32, s32, s32, s32, s32, s32);
void func_8033D39C(s32 arg0, s32 arg1, s32 arg2) {
    if (arg0 == 0) {
        gameTilemapFillRect_func_8033D39C(gameTextLayer0_func_8033D39C, 0xB, 0xD, 2, 2, 0xFFFF);
    } else {
        gameDrawTextOrTiles_func_8033D39C(gameTextLayer0_func_8033D39C, 0xB, 0xD, 0x956, 2, 2, 0);
    }
    if (arg1 >= arg2 - 1) {
        gameTilemapFillRect_func_8033D39C(gameTextLayer0_func_8033D39C, 0xB, 0x1B, 2, 2, 0xFFFF);
    } else {
        gameDrawTextOrTiles_func_8033D39C(gameTextLayer0_func_8033D39C, 0xB, 0x1B, 0x954, 2, 2, 0);
    }
}

 
s32 func_8033E4D8_func_8033D48C(); void gameTilemapFillRect_func_8033D48C(); void func_8033D39C_func_8033D48C(s32,s32,s32); void gameWaitFrames_func_8033D48C(s32); void func_8033B754_func_8033D48C(s32); void func_8033F830_func_8033D48C(void); u16 func_8033BC20(s32,s32,s32);
extern char gameTextLayer0_func_8033D48C[]; extern s32 D_8020C038_func_8033D48C;
s32 func_8033D48C(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    u16 v;
    if (arg3 != 0) {
        return func_8033E4D8_func_8033D48C(arg0, arg1, arg2, 2);
    }
    gameTilemapFillRect_func_8033D48C(gameTextLayer0_func_8033D48C, arg1, arg2, 0x24, 0x1C, 0xFFFF);
    func_8033D39C_func_8033D48C(0, 2, 2);
    do {
        gameWaitFrames_func_8033D48C(1);
        func_8033B754_func_8033D48C(0);
        if (arg0 >= 0xBD) func_8033F830_func_8033D48C();
        v = func_8033BC20(D_8020C038_func_8033D48C, 0, 10);
    } while ((v & 0xFF00) == 0);
    return v;
}



typedef struct { u8 unk0; u8 pad[3]; s32 unk4; s32 unk8; } Entry_func_8033D544;
extern Entry_func_8033D544 D_8035AD78_func_8033D544[][100];
extern s32 D_8035ACFC_func_8033D544;
extern s32 D_8035E148_func_8033D544;
extern s32 D_802082A4_func_8033D544;
extern void gameFadeOutBlocking_func_8033D544(s32);
extern void gameUnloadFontChunk_func_8033D544(void);
extern void gameClearSpriteQueue_func_8033D544(void);
extern void func_80098A80_func_8033D544(s32, s32);
extern void gameWaitFrames_func_8033D544(s32);
extern void func_800A0374_func_8033D544(s32);
extern void func_8033DFCC_func_8033D544(s32, s32, s32);
extern void func_8033D21C_func_8033D544(s32, s32, s32, s32, s32);
extern void func_8033E150_func_8033D544(s32, s32, s32, s32);
extern void func_8033E2AC_func_8033D544(s32, s32, s32, s32);
extern void func_800CB6A0_func_8033D544(s32, u8 *);
extern void func_8033E340_func_8033D544(s32, s32, s32);
extern void func_8033E3B8_func_8033D544(s32, s32, s32, s32);
extern void func_8033D094_func_8033D544(s32, s32, s32, s32);
extern void func_8033CD0C_func_8033D544(s32);
extern void gameFadeInBlocking_func_8033D544(s32, s32);
extern void func_8033D48C_func_8033D544(s32, s32, s32, s32);

void func_8033D544(s32 arg0, s32 arg1) {
    u8 buf[24];
    s32 pad;
    s32 var;
    s32 id;
    id = D_8035AD78_func_8033D544[D_8035ACFC_func_8033D544][arg0].unk0;
    if (D_8035E148_func_8033D544 != 0) {
        var = D_8035AD78_func_8033D544[D_8035ACFC_func_8033D544][arg0].unk8;
    } else {
        var = id;
    }
    gameFadeOutBlocking_func_8033D544(0x30);
    D_802082A4_func_8033D544 = 0;
    gameUnloadFontChunk_func_8033D544();
    gameClearSpriteQueue_func_8033D544();
    func_80098A80_func_8033D544(0, 0);
    gameWaitFrames_func_8033D544(1);
    func_800A0374_func_8033D544(7);
    func_8033DFCC_func_8033D544(id, 3, 2);
    func_8033D21C_func_8033D544(id, 0x18, 0x28, 0x3F, arg1);
    func_8033E150_func_8033D544(id, 0xD, 2, D_8035E148_func_8033D544);
    func_8033E2AC_func_8033D544(id, 0x50, 0x10, 0x3E);
    func_800CB6A0_func_8033D544(id, buf);
    func_8033E340_func_8033D544(buf[0], 0xE, 5);
    func_8033E3B8_func_8033D544(0x1B, 5, arg1, var);
    func_8033D094_func_8033D544(id, 0xE, 8, arg1);
    func_8033CD0C_func_8033D544(arg0);
    D_802082A4_func_8033D544 = 1;
    gameFadeInBlocking_func_8033D544(1, 0x30);
    func_8033D48C_func_8033D544(id, 3, 0xF, arg1);
}



extern s32 D_8035E148_func_8033D6D4;
extern s32 D_802082A4_func_8033D6D4;
extern void gameFadeOutBlocking_func_8033D6D4(s32);
extern void gameUnloadFontChunk_func_8033D6D4(void);
extern void gameClearSpriteQueue_func_8033D6D4(void);
extern void func_80098A80_func_8033D6D4(s32, s32);
extern void gameWaitFrames_func_8033D6D4(s32);
extern void func_800A0374_func_8033D6D4(s32);
extern void func_8033DFCC_func_8033D6D4(s32, s32, s32);
extern void func_8033D21C_func_8033D6D4(s32, s32, s32, s32, s32);
extern void func_8033E150_func_8033D6D4(s32, s32, s32, s32);
extern void func_8033E2AC_func_8033D6D4(s32, s32, s32, s32);
extern void func_800CB6A0_func_8033D6D4(s32, u8 *);
extern void func_8033E340_func_8033D6D4(s32, s32, s32);
extern void func_8033E3B8_func_8033D6D4(s32, s32, s32, s32);
extern void func_8033CEEC_func_8033D6D4(s32, s32, s32);
extern void gameFadeInBlocking_func_8033D6D4(s32, s32);
extern void func_8033E4D8_func_8033D6D4(s32, s32, s32, s32);
void func_8033D6D4(s32 a0, s32 a1, s32 a2)
{
    u8 buf[24];
    D_8035E148_func_8033D6D4 = a2;
    gameFadeOutBlocking_func_8033D6D4(0x30);
    D_802082A4_func_8033D6D4 = 0;
    gameUnloadFontChunk_func_8033D6D4();
    gameClearSpriteQueue_func_8033D6D4();
    func_80098A80_func_8033D6D4(0, 0);
    gameWaitFrames_func_8033D6D4(1);
    func_800A0374_func_8033D6D4(7);
    func_8033DFCC_func_8033D6D4(a0, 3, 2);
    func_8033D21C_func_8033D6D4(a0, 0x18, 0x28, 0x3F, 1);
    func_8033E150_func_8033D6D4(a0, 0xD, 2, D_8035E148_func_8033D6D4);
    func_8033E2AC_func_8033D6D4(a0, 0x50, 0x10, 0x3E);
    func_800CB6A0_func_8033D6D4(a0, buf);
    func_8033E340_func_8033D6D4(buf[0], 0xE, 5);
    func_8033E3B8_func_8033D6D4(0x1B, 5, a2, a1);
    func_8033CEEC_func_8033D6D4(a0, 0xE, 8);
    D_802082A4_func_8033D6D4 = 1;
    gameFadeInBlocking_func_8033D6D4(1, 0x30);
    func_8033E4D8_func_8033D6D4(a0, 3, 0xF, 2);
}



typedef struct { char pad[3]; u8 b; } E_func_8033D804;
typedef struct { E_func_8033D804 e[4]; } A_func_8033D804;
typedef struct { s32 w[4]; } B_func_8033D804;
extern A_func_8033D804 D_803565CC_func_8033D804;
extern B_func_8033D804 D_803565DC_func_8033D804;
extern s32 D_8020AE9C_func_8033D804;
extern s32 gameRand_func_8033D804(void);
extern void gameLoadSoundBank_func_8033D804(s32, s32);
extern void gameWaitFrames_func_8033D804(s32);
extern void gamePlaySound_func_8033D804(s32);
void func_8033D804(void)
{
    A_func_8033D804 a;
    B_func_8033D804 b;
    s32 r;
    a = D_803565CC_func_8033D804;
    b = D_803565DC_func_8033D804;
    D_8020AE9C_func_8033D804 = 0;
    r = gameRand_func_8033D804() % 3;
    gameLoadSoundBank_func_8033D804(2, a.e[r].b);
    gameWaitFrames_func_8033D804(1);
    gamePlaySound_func_8033D804(b.w[r] + 0x41);
}










extern s32 D_8020C038_func_8033D8C4;
extern s32 gameRand_func_8033D8C4(void);
extern void gameSetRumbleMotor_func_8033D8C4(s32, u16, u16);

void func_8033D8C4(void) {
    s32 a;
    s32 b;
    s32 v;
    a = D_8020C038_func_8033D8C4;
    b = (gameRand_func_8033D8C4() % 0x80) + 0x3C;
    v = gameRand_func_8033D8C4();
    gameSetRumbleMotor_func_8033D8C4(a, (u16)b, (u16)((v % 10) + 0x14));
}









extern s32 D_802082A4_func_8033D930;
extern s32 D_8035E148_func_8033D930;
void gameWaitFrames_func_8033D930(s32);
void gameFadeInBlocking_func_8033D930(s32, s32);
void gameFadeOutBlocking_func_8033D930(s32);
void func_80098A80_func_8033D930(s32, s32);
void func_800A0374_func_8033D930(s32);
void gameClearSpriteQueue_func_8033D930(void);
void gameUnloadFontChunk_func_8033D930(void);
void func_800CB6A0_func_8033D930(s32, u8 *);
void func_8033CEEC_func_8033D930(s32, s32, s32);
void func_8033D21C_func_8033D930(s32, s32, s32, s32, s32);
void func_8033DFCC_func_8033D930(s32, s32, s32);
void func_8033E150_func_8033D930(s32, s32, s32, s32);
void func_8033E2AC_func_8033D930(s32, s32, s32, s32);
void func_8033E340_func_8033D930(u8, s32, s32);
void func_8033E3B8_func_8033D930(s32, s32, s32, s32);
void func_8033E4D8_func_8033D930(s32, s32, s32, s32);
void func_8033D930(s32 arg0, s32 arg1) {
    u8 buf[0x18];
    gameFadeOutBlocking_func_8033D930(0x30);
    D_802082A4_func_8033D930 = 0;
    gameUnloadFontChunk_func_8033D930();
    gameClearSpriteQueue_func_8033D930();
    func_80098A80_func_8033D930(0, 0);
    gameWaitFrames_func_8033D930(1);
    func_800A0374_func_8033D930(7);
    func_8033DFCC_func_8033D930(arg0, 3, 2);
    func_8033D21C_func_8033D930(arg0, 0x18, 0x28, 0x3F, 1);
    func_8033E150_func_8033D930(arg0, 0xD, 2, D_8035E148_func_8033D930);
    func_8033E2AC_func_8033D930(arg0, 0x50, 0x10, 0x3E);
    func_800CB6A0_func_8033D930(arg0, buf);
    func_8033E340_func_8033D930(buf[0], 0xE, 5);
    func_8033E3B8_func_8033D930(0x1B, 5, 0, 0xFF);
    func_8033CEEC_func_8033D930(arg0, 0xE, 8);
    D_802082A4_func_8033D930 = 1;
    gameFadeInBlocking_func_8033D930(1, 0x30);
    func_8033E4D8_func_8033D930(arg1, 3, 0xF, 7);
}
