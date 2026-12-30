#include "common.h"

#pragma GLOBAL_ASM("asm/nonmatchings/ov1_BBA88/func_80327C88.s")









extern s32 D_8020C038_func_80328214;
extern s32 D_8035EB58_func_80328214;
extern s32 D_8035EB5C_func_80328214;
void func_8032AE48_func_80328214(void);
s32 func_803282E0(s32);
void func_8033B358_func_80328214(void);
void func_803477D8_func_80328214(s32, s32);
void func_80328214(void) {
    s32 a;
    s32 b;
    func_8033B358_func_80328214();
    D_8035EB58_func_80328214 = 0;
    a = 0;
    b = 0;
    do {
        switch (func_803282E0(a)) {
        case 0:
            b = 1;
            a = 0;
            break;
        case 1:
            func_803477D8_func_80328214(D_8020C038_func_80328214, D_8035EB5C_func_80328214);
            a = 0;
            break;
        case 3:
            func_8032AE48_func_80328214();
            a = 2;
            break;
        }
    } while (b == 0);
}

#pragma GLOBAL_ASM("asm/nonmatchings/ov1_BBA88/func_803282E0.s")









extern s32 D_8035EB58_func_803287F4;
extern s32 D_80355118_func_803287F4[];
extern char gameTextLayer0_func_803287F4[];
extern s32 *D_8016B320_func_803287F4;
extern char D_8DA420[];
extern char D_8DA770[];
extern char D_8D7A00[];
extern char D_8D7D10[];
extern s32 D_8016B36C_func_803287F4;
extern s32 D_8035EC14_func_803287F4;
extern s32 D_802082A4_func_803287F4;
void gameFadeOutBlocking_func_803287F4(s32);
void gameClearSpriteQueue_func_803287F4(void);
void func_80098A80_func_803287F4(s32, s32);
void gameWaitFrames_func_803287F4(s32);
void func_800A0374_func_803287F4(s32);
void gameClearTilemapLayer_func_803287F4(char *);
void gameLzDecompress(char *, s32, s32);
void gameResetScreenFadeAndRumble_func_803287F4(void);
void func_803289C4_func_803287F4(void);
void func_80328FEC_func_803287F4(void);
void gameFadeInBlocking_func_803287F4(s32, s32);
void func_803292B8_func_803287F4(void);
void gameSetScreenFadeState_func_803287F4(s32);
void func_803287F4(s32 arg0) {
    if (arg0 == 0) {
        if (D_8035EB58_func_803287F4 == 2) {
            gameFadeOutBlocking_func_803287F4(0x60);
            gameClearSpriteQueue_func_803287F4();
            func_80098A80_func_803287F4(0, 0);
            gameWaitFrames_func_803287F4(0);
            func_800A0374_func_803287F4(D_80355118_func_803287F4[D_8035EB58_func_803287F4]);
        } else {
            gameClearSpriteQueue_func_803287F4();
            gameClearTilemapLayer_func_803287F4(gameTextLayer0_func_803287F4); if (D_8035EB58_func_803287F4 == 0) { gameLzDecompress(D_8D7A00, *D_8016B320_func_803287F4, (s32)D_8D7D10 - (s32)D_8D7A00);
            } else {
                gameLzDecompress(D_8DA420, *D_8016B320_func_803287F4, (s32)D_8DA770 - (s32)D_8DA420);
            }
        }
    } else if (arg0 == 1) {
        gameResetScreenFadeAndRumble_func_803287F4();
        gameClearSpriteQueue_func_803287F4();
        func_80098A80_func_803287F4(0, 0);
        gameWaitFrames_func_803287F4(0);
        func_800A0374_func_803287F4(D_80355118_func_803287F4[D_8035EB58_func_803287F4]);
    }
    if (arg0 != 2) {
        D_8016B36C_func_803287F4 = 1;
        func_803289C4_func_803287F4();
        D_8035EC14_func_803287F4 = 0;
        func_80328FEC_func_803287F4();
    }
    if (D_8035EB58_func_803287F4 == 2) {
        if (arg0 != 2) {
            D_802082A4_func_803287F4 = 1;
            gameFadeInBlocking_func_803287F4(1, 0x60);
        } else {
            func_803292B8_func_803287F4();
        }
    }
    if (arg0 == 1) {
        D_802082A4_func_803287F4 = 1;
        gameSetScreenFadeState_func_803287F4(0);
    }
}

       
extern s32 gameTextLayer0_func_803289C4; extern s32 D_8020C038_func_803289C4; extern u16 D_8021106C_func_803289C4[];
extern u16 D_80354CEC_func_803289C4[]; extern u16 D_80354D04_func_803289C4[]; extern u16 D_80354D1C_func_803289C4[];
extern s32 D_8035EAF8_func_803289C4; extern s32 D_8035EAFC_func_803289C4; extern s32 D_8035EB00_func_803289C4; extern s32 D_8035EB04_func_803289C4;
extern s32 D_8035EB5C_func_803289C4;
void gameTilemapFillRect_func_803289C4(s32 *, s32, s32, s32, s32, s32);
void gameClearSpriteQueue_func_803289C4(void);
s32 func_800BF63C(s32, s32);
void gameDrawTextOrTiles_func_803289C4(s32 *, s32, s32, s32, s32, s32, s32);
void func_8031F22C_func_803289C4(s32, s32, s32, s32);
void func_8031F450_func_803289C4(void);
s32 func_80339D50(s32); s32 func_80339D90(s32, s32);
void func_8033A140_func_803289C4(s32, s32); s32 func_8033B49C(s32, s32);
void func_803289C4(void) {
    s32 sp3C; s32 sp38; s32 sp34;
    gameTilemapFillRect_func_803289C4(&gameTextLayer0_func_803289C4, 0xA, 2, 0x1A, 6, 0xFFFF);
    gameDrawTextOrTiles_func_803289C4(&gameTextLayer0_func_803289C4, 0xA, 2, D_80354CEC_func_803289C4[D_8035EB5C_func_803289C4], 0, 0, 0);
    gameDrawTextOrTiles_func_803289C4(&gameTextLayer0_func_803289C4, 0x18, 2, D_80354D04_func_803289C4[D_8035EB5C_func_803289C4], 0, 0, 0);
    gameDrawTextOrTiles_func_803289C4(&gameTextLayer0_func_803289C4, 0xA, 4, 0x80E3, 0, 0, 0);
    gameDrawTextOrTiles_func_803289C4(&gameTextLayer0_func_803289C4, 0x19, 4, D_80354D1C_func_803289C4[func_80339D50(func_80339D90(D_8020C038_func_803289C4, D_8035EB5C_func_803289C4))], 2, 2, 0);
    if (func_8033B49C(D_8020C038_func_803289C4, D_8035EB5C_func_803289C4) != 0) {
        gameDrawTextOrTiles_func_803289C4(&gameTextLayer0_func_803289C4, 0x1B, 4, 0x6B4, 2, 2, 0x9000);
    }
    gameDrawTextOrTiles_func_803289C4(&gameTextLayer0_func_803289C4, 0x1E, 4, 0x816A, 0, 0, 0x9000);
    gameDrawTextOrTiles_func_803289C4(&gameTextLayer0_func_803289C4, 0x22, 4, func_800BF63C(D_8020C038_func_803289C4, D_8035EB5C_func_803289C4) + 0xE000, 2, 0, 0);
    func_8033A140_func_803289C4(D_8020C038_func_803289C4, D_8035EB5C_func_803289C4);
    gameDrawTextOrTiles_func_803289C4(&gameTextLayer0_func_803289C4, 0xA, 6, 0x226, 2, 2, 0);
    if (D_8035EAF8_func_803289C4 != 0xFF) gameDrawTextOrTiles_func_803289C4(&gameTextLayer0_func_803289C4, 0xC, 6, D_8035EAF8_func_803289C4 + 0xE000, 2, 1, 0);
    else gameDrawTextOrTiles_func_803289C4(&gameTextLayer0_func_803289C4, 0xC, 6, 0x40A, 2, 2, 0);
    gameDrawTextOrTiles_func_803289C4(&gameTextLayer0_func_803289C4, 0xF, 6, 0x228, 2, 2, 0);
    if (D_8035EAFC_func_803289C4 != 0xFF) gameDrawTextOrTiles_func_803289C4(&gameTextLayer0_func_803289C4, 0x11, 6, D_8035EAFC_func_803289C4 + 0xE000, 2, 1, 0);
    else gameDrawTextOrTiles_func_803289C4(&gameTextLayer0_func_803289C4, 0x11, 6, 0x40A, 2, 2, 0);
    gameDrawTextOrTiles_func_803289C4(&gameTextLayer0_func_803289C4, 0x14, 6, 0x22A, 2, 2, 0);
    if (D_8035EB00_func_803289C4 != 0xFF) gameDrawTextOrTiles_func_803289C4(&gameTextLayer0_func_803289C4, 0x16, 6, D_8035EB00_func_803289C4 + 0xE000, 2, 1, 0);
    else gameDrawTextOrTiles_func_803289C4(&gameTextLayer0_func_803289C4, 0x16, 6, 0x40A, 2, 2, 0);
    gameDrawTextOrTiles_func_803289C4(&gameTextLayer0_func_803289C4, 0x19, 6, 0x22C, 2, 2, 0);
    if (D_8035EB04_func_803289C4 != 0xFF) gameDrawTextOrTiles_func_803289C4(&gameTextLayer0_func_803289C4, 0x1B, 6, D_8035EB04_func_803289C4 + 0xE000, 2, 1, 0);
    else gameDrawTextOrTiles_func_803289C4(&gameTextLayer0_func_803289C4, 0x1B, 6, 0x40A, 2, 2, 0);
    gameDrawTextOrTiles_func_803289C4(&gameTextLayer0_func_803289C4, 0x1E, 6, 0x22E, 2, 2, 0);
    sp3C = D_8021106C_func_803289C4[D_8020C038_func_803289C4] / 1000; gameDrawTextOrTiles_func_803289C4(&gameTextLayer0_func_803289C4, 0x20, 6, sp3C + 0xE000, 1, 1, 0);
    sp3C = sp3C * 1000; sp38 = (D_8021106C_func_803289C4[D_8020C038_func_803289C4] - sp3C) / 100; gameDrawTextOrTiles_func_803289C4(&gameTextLayer0_func_803289C4, 0x21, 6, sp38 + 0xE000, 1, 1, 0);
    sp38 = sp38 * 100; sp34 = (D_8021106C_func_803289C4[D_8020C038_func_803289C4] - sp3C - sp38) / 10; gameDrawTextOrTiles_func_803289C4(&gameTextLayer0_func_803289C4, 0x22, 6, sp34 + 0xE000, 1, 1, 0);
    sp34 = sp34 * 10; sp3C = D_8021106C_func_803289C4[D_8020C038_func_803289C4] - sp3C - sp38 - sp34; gameDrawTextOrTiles_func_803289C4(&gameTextLayer0_func_803289C4, 0x23, 6, sp3C + 0xE000, 1, 0, 0);
    gameClearSpriteQueue_func_803289C4();
    func_8031F22C_func_803289C4(2, D_8035EB5C_func_803289C4 + 9, 0, 0x86);
    func_8031F450_func_803289C4();
}

       
extern s32 gameTextLayer0_func_80328FEC;
extern s32 D_8035EB58_func_80328FEC;
extern u16 D_80355124_func_80328FEC[];
extern u16 D_8035512C_func_80328FEC[];
extern u16 D_80355134_func_80328FEC[];
extern void gameDrawTextOrTiles_func_80328FEC(s32 *, s32, s32, s32, s32, s32, s32);
extern void func_8032953C_func_80328FEC(void);
extern void func_80329D54_func_80328FEC(void);
extern void func_8032A5CC_func_80328FEC(void);
void func_80328FEC(void) {
    gameDrawTextOrTiles_func_80328FEC(&gameTextLayer0_func_80328FEC, 4, 0x17, 0x764, 2, 2, 0);
    gameDrawTextOrTiles_func_80328FEC(&gameTextLayer0_func_80328FEC, 4, 0x19, 0x75C, 2, 2, 0);
    gameDrawTextOrTiles_func_80328FEC(&gameTextLayer0_func_80328FEC, 0x12, 0x17, 0x4AE, 2, 2, 0);
    gameDrawTextOrTiles_func_80328FEC(&gameTextLayer0_func_80328FEC, 0x12, 0x19, 0x4B0, 2, 2, 0);
    gameDrawTextOrTiles_func_80328FEC(&gameTextLayer0_func_80328FEC, 0x14, 0x19, 0x80F1, 0, 0, 0);
    if (D_8035EB58_func_80328FEC == 0) {
        gameDrawTextOrTiles_func_80328FEC(&gameTextLayer0_func_80328FEC, 0x1A, 0x19, 0x817D, 0, 0, 0);
    } else {
        gameDrawTextOrTiles_func_80328FEC(&gameTextLayer0_func_80328FEC, 0x1A, 0x19, 0x811E, 0, 0, 0);
    }
    gameDrawTextOrTiles_func_80328FEC(&gameTextLayer0_func_80328FEC, 3, 9, 0x956, 2, 2, 0);
    gameDrawTextOrTiles_func_80328FEC(&gameTextLayer0_func_80328FEC, 0x23, 9, 0x956, 2, 2, 0);
    gameDrawTextOrTiles_func_80328FEC(&gameTextLayer0_func_80328FEC, 3, 0x15, 0x954, 2, 2, 0);
    gameDrawTextOrTiles_func_80328FEC(&gameTextLayer0_func_80328FEC, 0x23, 0x15, 0x954, 2, 2, 0);
    gameDrawTextOrTiles_func_80328FEC(&gameTextLayer0_func_80328FEC, 6, 0x17, D_80355124_func_80328FEC[D_8035EB58_func_80328FEC], 0, 0, 0);
    gameDrawTextOrTiles_func_80328FEC(&gameTextLayer0_func_80328FEC, 6, 0x19, D_8035512C_func_80328FEC[D_8035EB58_func_80328FEC], 0, 0, 0);
    gameDrawTextOrTiles_func_80328FEC(&gameTextLayer0_func_80328FEC, 0x14, 0x17, D_80355134_func_80328FEC[D_8035EB58_func_80328FEC], 0, 0, 0);
    switch (D_8035EB58_func_80328FEC) {
    case 0:
        func_8032953C_func_80328FEC();
        break;
    case 1:
        func_80329D54_func_80328FEC();
        break;
    case 2:
        func_8032A5CC_func_80328FEC();
        break;
    }
}


extern s32 gameTextLayer0_func_803292B8;
extern u16 D_80355124_func_803292B8[];
extern u16 D_8035512C_func_803292B8[];
extern u16 D_80355134_func_803292B8[];
extern s32 D_8035EB58_func_803292B8;
void gameClearSpriteQueue_func_803292B8(void);
void gameTilemapFillRect_func_803292B8(s32 *, s32, s32, s32, s32, s32);
void gameDrawTextOrTiles_func_803292B8(s32 *, s32, s32, u16, s32, s32, s32);
void func_803292B8(void) {
    gameClearSpriteQueue_func_803292B8();
    gameTilemapFillRect_func_803292B8(&gameTextLayer0_func_803292B8, 4, 0x17, 0x20, 4, 0xFFFF);
    gameDrawTextOrTiles_func_803292B8(&gameTextLayer0_func_803292B8, 4, 0x17, 0x764, 2, 2, 0);
    gameDrawTextOrTiles_func_803292B8(&gameTextLayer0_func_803292B8, 4, 0x19, 0x75C, 2, 2, 0);
    if (D_8035EB58_func_803292B8 != 1) {
        gameDrawTextOrTiles_func_803292B8(&gameTextLayer0_func_803292B8, 0x12, 0x17, 0x4AE, 2, 2, 0);
    } else {
        gameDrawTextOrTiles_func_803292B8(&gameTextLayer0_func_803292B8, 0x12, 0x17, 0x811E, 0, 0, 0);
    }
    gameDrawTextOrTiles_func_803292B8(&gameTextLayer0_func_803292B8, 0x12, 0x19, 0x4B0, 2, 2, 0);
    gameDrawTextOrTiles_func_803292B8(&gameTextLayer0_func_803292B8, 0x14, 0x19, 0x80F1, 0, 0, 0);
    gameDrawTextOrTiles_func_803292B8(&gameTextLayer0_func_803292B8, 3, 9, 0x956, 2, 2, 0);
    gameDrawTextOrTiles_func_803292B8(&gameTextLayer0_func_803292B8, 0x23, 9, 0x956, 2, 2, 0);
    gameDrawTextOrTiles_func_803292B8(&gameTextLayer0_func_803292B8, 3, 0x15, 0x954, 2, 2, 0);
    gameDrawTextOrTiles_func_803292B8(&gameTextLayer0_func_803292B8, 0x23, 0x15, 0x954, 2, 2, 0);
    gameDrawTextOrTiles_func_803292B8(&gameTextLayer0_func_803292B8, 6, 0x17, D_80355124_func_803292B8[D_8035EB58_func_803292B8], 0, 0, 0);
    gameDrawTextOrTiles_func_803292B8(&gameTextLayer0_func_803292B8, 6, 0x19, D_8035512C_func_803292B8[D_8035EB58_func_803292B8], 0, 0, 0);
    gameDrawTextOrTiles_func_803292B8(&gameTextLayer0_func_803292B8, 0x14, 0x17, D_80355134_func_803292B8[D_8035EB58_func_803292B8], 0, 0, 0);
}

       
struct Entry_func_8032953C { u16 f; char pad[16]; };
struct Big_func_8032953C { char pad[0x3F8E]; u8 sel[2][11][6]; char pad2[0x23C]; struct Entry_func_8032953C a[2][100]; };
extern s32 gameTextLayer0_func_8032953C[];
extern s32 D_8020C038_func_8032953C;
extern struct Big_func_8032953C D_8020FE80_func_8032953C;
extern u16 D_80212CDE_func_8032953C[2][11][100];
extern s32 D_80353898_func_8032953C[];
extern u16 D_80354CC0_func_8032953C[];
extern s32 D_8035EB5C_func_8032953C;
void gameTilemapFillRect_func_8032953C(s32 *, s32, s32, s32, s32, s32);
void gameDrawTextOrTiles_func_8032953C(s32 *, s32, s32, s32, s32, s32, s32);
s32 func_80339D10(s32);
void func_8033B6C4_func_8032953C(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
void func_8033B734_func_8032953C(s32);
void func_8033B754_func_8032953C(s32);
void func_8033E2AC_func_8032953C(s32, s32, s32, s32);
void func_8032953C(void) {
    s32 i;
    s32 v;
    s32 s;
    i = 0;
    do {
        func_8033B734_func_8032953C(i);
        i += 1;
    } while (i != 0x40);
    gameTilemapFillRect_func_8032953C(gameTextLayer0_func_8032953C, 8, 0xD, 0x1C, 8, 0xFFFF);
    gameDrawTextOrTiles_func_8032953C(gameTextLayer0_func_8032953C, 6, 0xA, 0x80EE, 0, 0, 0);
    gameDrawTextOrTiles_func_8032953C(gameTextLayer0_func_8032953C, 5, 0xD, 0x232, 2, 2, 0);
    gameDrawTextOrTiles_func_8032953C(gameTextLayer0_func_8032953C, 5, 0xF, 0x22A, 2, 2, 0);
    gameDrawTextOrTiles_func_8032953C(gameTextLayer0_func_8032953C, 5, 0x11, 0x230, 2, 2, 0);
    gameDrawTextOrTiles_func_8032953C(gameTextLayer0_func_8032953C, 5, 0x13, 0x230, 2, 2, 0);
    v = D_8020FE80_func_8032953C.sel[D_8020C038_func_8032953C][D_8035EB5C_func_8032953C][0];
    if (v == 0xFF) {
        gameDrawTextOrTiles_func_8032953C(gameTextLayer0_func_8032953C, 0xB, 0xd, 0x80F9, 0, 0, 0);
        func_8033B6C4_func_8032953C(0x28, 0x38, 0x68, 0x10, 0x10, D_80353898_func_8032953C[0], D_80353898_func_8032953C[1], D_80353898_func_8032953C[2], -0x100, 0x400, 0x400);
    } else {
        s = D_8020FE80_func_8032953C.a[D_8020C038_func_8032953C][v].f;
        gameDrawTextOrTiles_func_8032953C(gameTextLayer0_func_8032953C, 0xB, 0xd, s + 0x8000, 0, 5, 0);
        gameDrawTextOrTiles_func_8032953C(gameTextLayer0_func_8032953C, 9, 0xd, D_80354CC0_func_8032953C[func_80339D10(D_80212CDE_func_8032953C[D_8020C038_func_8032953C][D_8035EB5C_func_8032953C][s])], 2, 2, 0);
        func_8033E2AC_func_8032953C(s, 0x38, 0x68, 0x28);
    }
    v = D_8020FE80_func_8032953C.sel[D_8020C038_func_8032953C][D_8035EB5C_func_8032953C][1];
    if (v == 0xFF) {
        gameDrawTextOrTiles_func_8032953C(gameTextLayer0_func_8032953C, 0xB, 0xf, 0x80F9, 0, 0, 0);
        func_8033B6C4_func_8032953C(0x29, 0x38, 0x78, 0x10, 0x10, D_80353898_func_8032953C[0], D_80353898_func_8032953C[1], D_80353898_func_8032953C[2], -0x100, 0x400, 0x400);
    } else {
        s = D_8020FE80_func_8032953C.a[D_8020C038_func_8032953C][v].f;
        gameDrawTextOrTiles_func_8032953C(gameTextLayer0_func_8032953C, 0xB, 0xf, s + 0x8000, 0, 5, 0);
        gameDrawTextOrTiles_func_8032953C(gameTextLayer0_func_8032953C, 9, 0xf, D_80354CC0_func_8032953C[func_80339D10(D_80212CDE_func_8032953C[D_8020C038_func_8032953C][D_8035EB5C_func_8032953C][s])], 2, 2, 0);
        func_8033E2AC_func_8032953C(s, 0x38, 0x78, 0x29);
    }
    if (&D_8020FE80_func_8032953C) {}
    v = D_8020FE80_func_8032953C.sel[D_8020C038_func_8032953C][D_8035EB5C_func_8032953C][2];
    if (v == 0xFF) {
        gameDrawTextOrTiles_func_8032953C(gameTextLayer0_func_8032953C, 0xB, 0x11, 0x80F9, 0, 0, 0);
        func_8033B6C4_func_8032953C(0x2a, 0x38, 0x88, 0x10, 0x10, D_80353898_func_8032953C[0], D_80353898_func_8032953C[1], D_80353898_func_8032953C[2], -0x100, 0x400, 0x400);
    } else {
        s = D_8020FE80_func_8032953C.a[D_8020C038_func_8032953C][v].f;
        gameDrawTextOrTiles_func_8032953C(gameTextLayer0_func_8032953C, 0xB, 0x11, s + 0x8000, 0, 5, 0);
        gameDrawTextOrTiles_func_8032953C(gameTextLayer0_func_8032953C, 9, 0x11, D_80354CC0_func_8032953C[func_80339D10(D_80212CDE_func_8032953C[D_8020C038_func_8032953C][D_8035EB5C_func_8032953C][s])], 2, 2, 0);
        func_8033E2AC_func_8032953C(s, 0x38, 0x88, 0x2a);
    }
    v = D_8020FE80_func_8032953C.sel[D_8020C038_func_8032953C][D_8035EB5C_func_8032953C][3];
    if (v == 0xFF) {
        gameDrawTextOrTiles_func_8032953C(gameTextLayer0_func_8032953C, 0xB, 0x13, 0x80F9, 0, 0, 0);
        func_8033B6C4_func_8032953C(0x2b, 0x38, 0x98, 0x10, 0x10, D_80353898_func_8032953C[0], D_80353898_func_8032953C[1], D_80353898_func_8032953C[2], -0x100, 0x400, 0x400);
    } else {
        s = D_8020FE80_func_8032953C.a[D_8020C038_func_8032953C][v].f;
        gameDrawTextOrTiles_func_8032953C(gameTextLayer0_func_8032953C, 0xB, 0x13, s + 0x8000, 0, 5, 0);
        gameDrawTextOrTiles_func_8032953C(gameTextLayer0_func_8032953C, 9, 0x13, D_80354CC0_func_8032953C[func_80339D10(D_80212CDE_func_8032953C[D_8020C038_func_8032953C][D_8035EB5C_func_8032953C][s])], 2, 2, 0);
        func_8033E2AC_func_8032953C(s, 0x38, 0x98, 0x2b);
    }
    func_8033B754_func_8032953C(1);
}

#pragma GLOBAL_ASM("asm/nonmatchings/ov1_BBA88/func_80329D54.s")

       

extern void func_8034A010_func_8032A5CC(void *);
extern s32 D_8020C038_func_8032A5CC;
extern s32 D_8035EB5C_func_8032A5CC;
extern char D_8020FE80_func_8032A5CC[];
void func_8032A5CC(void) {
    func_8034A010_func_8032A5CC(D_8020FE80_func_8032A5CC + D_8020C038_func_8032A5CC * 165 + D_8035EB5C_func_8032A5CC * 15 + 0x5B4E);
}









extern s32 gamePadPressed_func_8032A62C;
extern s32 gamePad2Pressed_func_8032A62C;
extern s32 D_8016B310_func_8032A62C;
extern s32 gameTextLayer0_func_8032A62C;
extern s32 D_8020C038_func_8032A62C;
extern s32 D_80354FF4_func_8032A62C;
extern u16 D_8035513C_func_8032A62C[];
extern s32 D_8035E780_func_8032A62C;
void gameWaitFrames_func_8032A62C(s32);
void gamePlaySound_func_8032A62C(s32);
void gameTilemapFillRect_func_8032A62C(s32 *, s32, s32, s32, s32, s32);
void gameDrawTextOrTiles_func_8032A62C(s32 *, s32, s32, s32, s32, s32, s32);
void func_8031F450_func_8032A62C(void);
void func_80326CF4_func_8032A62C(s32 *, s32, s32);
void func_803315A8_func_8032A62C(s32 *, s32, s32, s32, s32, s32);
s32 func_8032A62C(void) {
    s32 buttons;
    s32 result;
    func_803315A8_func_8032A62C(&D_8016B310_func_8032A62C, 3, 0xB, 0xB, 4, 0);
    gameTilemapFillRect_func_8032A62C(&gameTextLayer0_func_8032A62C, 3, 0xB, 0x14, 8, 0xFFFF);
    gameWaitFrames_func_8032A62C(0);
    gameDrawTextOrTiles_func_8032A62C(&gameTextLayer0_func_8032A62C, 5, 0xB, 0x80EE, 0, 0, 0x9000);
    gameDrawTextOrTiles_func_8032A62C(&gameTextLayer0_func_8032A62C, 5, 0xD, 0x80F2, 0, 0, 0);
    gameDrawTextOrTiles_func_8032A62C(&gameTextLayer0_func_8032A62C, 5, 0xF, 0x80F3, 0, 0, 0);
    gameDrawTextOrTiles_func_8032A62C(&gameTextLayer0_func_8032A62C, 5, 0x11, 0x8139, 0, 0, 0);
    gameDrawTextOrTiles_func_8032A62C(&gameTextLayer0_func_8032A62C, 4, 0x17, D_8035513C_func_8032A62C[D_8035E780_func_8032A62C], 0, 3, 0);
    func_80326CF4_func_8032A62C(&D_80354FF4_func_8032A62C, D_8035E780_func_8032A62C, 0);
    func_8031F450_func_8032A62C();
    while (1) {
        gameWaitFrames_func_8032A62C(0);
        if (D_8020C038_func_8032A62C == 0) {
            buttons = gamePadPressed_func_8032A62C;
        } else {
            buttons = gamePad2Pressed_func_8032A62C;
        }
        if (buttons & 0x8000) {
            gamePlaySound_func_8032A62C(0x1F);
            result = D_8035E780_func_8032A62C + 1;
            break;
        }
        if (buttons & 0x4000) {
            gamePlaySound_func_8032A62C(0xC9);
            result = 0;
            break;
        }
        if (buttons & 0xC00) {
            gamePlaySound_func_8032A62C(0x1F);
            func_80326CF4_func_8032A62C(&D_80354FF4_func_8032A62C, D_8035E780_func_8032A62C, 1);
            if (buttons & 0x800) {
                if (D_8035E780_func_8032A62C == 0) {
                    D_8035E780_func_8032A62C++;
                }
                D_8035E780_func_8032A62C--;
            } else {
                if (D_8035E780_func_8032A62C == 2) {
                    D_8035E780_func_8032A62C--;
                }
                D_8035E780_func_8032A62C++;
            }
            func_80326CF4_func_8032A62C(&D_80354FF4_func_8032A62C, D_8035E780_func_8032A62C, 0);
            gameDrawTextOrTiles_func_8032A62C(&gameTextLayer0_func_8032A62C, 4, 0x17, D_8035513C_func_8032A62C[D_8035E780_func_8032A62C], 0, 3, 0);
        }
        func_80326CF4_func_8032A62C(&D_80354FF4_func_8032A62C, D_8035E780_func_8032A62C, 0);
        func_8031F450_func_8032A62C();
    }
    return result;
}




typedef struct { u8 b[6]; } Sub_func_8032A900;
typedef struct { Sub_func_8032A900 s[11]; } Ent_func_8032A900;
typedef struct { char pad[0x3F8E]; Ent_func_8032A900 e[4]; } Big_func_8032A900;
extern Big_func_8032A900 D_8020FE80_func_8032A900;
extern s32 D_8020C038_func_8032A900;
extern u32 D_8035EB5C_func_8032A900;
extern s32 func_8032A62C_func_8032A900(void);
extern void func_8032AA50_func_8032A900(void);
extern void gameUpdateStateChecksum_func_8032A900(Big_func_8032A900 *);
extern void func_80335AA0_func_8032A900(s32, s32, s32, s32, s32, s32);
s32 func_8032A900(void)
{
    s32 done;
    s32 r;
    done = 0;
    r = 0;
    while (done == 0) {
        switch (func_8032A62C_func_8032A900()) {
        case 0:
            r = 0;
            done = 1;
            break;
        case 1:
            done = 1;
            r = 1;
            break;
        case 2:
            func_8032AA50_func_8032A900();
            done = 1;
            break;
        case 3:
            D_8020FE80_func_8032A900.e[D_8020C038_func_8032A900].s[D_8035EB5C_func_8032A900].b[0] =
            D_8020FE80_func_8032A900.e[D_8020C038_func_8032A900].s[D_8035EB5C_func_8032A900].b[1] =
            D_8020FE80_func_8032A900.e[D_8020C038_func_8032A900].s[D_8035EB5C_func_8032A900].b[2] =
            D_8020FE80_func_8032A900.e[D_8020C038_func_8032A900].s[D_8035EB5C_func_8032A900].b[3] = 0xFF;
            gameUpdateStateChecksum_func_8032A900(&D_8020FE80_func_8032A900);
            func_80335AA0_func_8032A900(0, 0, 0, 0, 0, 0);
            done = 1;
            break;
        }
    }
    return r;
}

       
extern s32 gameTextLayer0_func_8032AA50;
extern void **D_8016B320_func_8032AA50;
extern s32 D_8016B36C_func_8032AA50;
extern u8 D_8D7A00[];
extern u8 D_8D7D10[];
void func_8032ABAC_func_8032AA50(void *);
s32 func_8032AD74_func_8032AA50(void);
void func_803324C0_func_8032AA50(void *);
void gameClearSpriteQueue_func_8032AA50(void);
void gameClearTilemapLayer_func_8032AA50(void *);
void gameLzDecompress_func_8032AA50(void *, void *, s32);
void func_803289C4_func_8032AA50(void);
void func_8032953C_func_8032AA50(void);
void gameDrawTextOrTiles_func_8032AA50(void *, s32, s32, s32, s32, s32, s32);
void func_8032AA50(void) {
    u8 buf[8];
    func_8032ABAC_func_8032AA50(buf);
    if (func_8032AD74_func_8032AA50() == 0) {
        func_803324C0_func_8032AA50(buf);
    }
    gameClearSpriteQueue_func_8032AA50();
    gameClearTilemapLayer_func_8032AA50(&gameTextLayer0_func_8032AA50); gameLzDecompress_func_8032AA50(D_8D7A00, *D_8016B320_func_8032AA50, D_8D7D10 - D_8D7A00);
    D_8016B36C_func_8032AA50 = 1;
    func_803289C4_func_8032AA50();
    func_8032953C_func_8032AA50();
    gameDrawTextOrTiles_func_8032AA50(&gameTextLayer0_func_8032AA50, 4, 0x18, 0x8016, 0, 3, 0);
    gameDrawTextOrTiles_func_8032AA50(&gameTextLayer0_func_8032AA50, 5, 0xD, 0x232, 2, 2, 0);
    gameDrawTextOrTiles_func_8032AA50(&gameTextLayer0_func_8032AA50, 5, 0xF, 0x22A, 2, 2, 0);
    gameDrawTextOrTiles_func_8032AA50(&gameTextLayer0_func_8032AA50, 5, 0x11, 0x230, 2, 2, 0);
    gameDrawTextOrTiles_func_8032AA50(&gameTextLayer0_func_8032AA50, 5, 0x13, 0x230, 2, 2, 0);
}

       
extern s32 gameTextLayer0_func_8032ABAC;
extern s32 *D_8016B320_func_8032ABAC;
extern char D_8D7A00[];
extern char D_8D7D10[];
extern s32 D_8016B36C_func_8032ABAC;
extern s32 D_8020C038_func_8032ABAC;
extern s32 D_8035EB5C_func_8032ABAC;
void gameClearSpriteQueue_func_8032ABAC(void);
void gameClearTilemapLayer_func_8032ABAC(s32 *);
void gameLzDecompress_func_8032ABAC(char *, s32, s32);
void gameDrawTextOrTiles_func_8032ABAC(s32 *, s32, s32, s32, s32, s32, s32);
void func_803289C4_func_8032ABAC(void);
void func_803304F4_func_8032ABAC(s32, s32);
void func_80331BF8_func_8032ABAC(s32);
void func_8033B754_func_8032ABAC(s32);
void func_8032ABAC(s32 arg0) {
    gameClearSpriteQueue_func_8032ABAC();
    gameClearTilemapLayer_func_8032ABAC(&gameTextLayer0_func_8032ABAC); gameLzDecompress_func_8032ABAC(D_8D7A00, *D_8016B320_func_8032ABAC, D_8D7D10 - D_8D7A00);
    gameDrawTextOrTiles_func_8032ABAC(&gameTextLayer0_func_8032ABAC, 3, 10, 0x51E, 2, 2, 0);
    gameDrawTextOrTiles_func_8032ABAC(&gameTextLayer0_func_8032ABAC, 35, 10, 0x520, 2, 2, 0);
    D_8016B36C_func_8032ABAC = 1;
    func_803289C4_func_8032ABAC();
    gameDrawTextOrTiles_func_8032ABAC(&gameTextLayer0_func_8032ABAC, 5, 10, 0x8161, 0, 0, 0x9000);
    gameDrawTextOrTiles_func_8032ABAC(&gameTextLayer0_func_8032ABAC, 5, 13, 0x232, 2, 2, 0);
    gameDrawTextOrTiles_func_8032ABAC(&gameTextLayer0_func_8032ABAC, 5, 15, 0x22A, 2, 2, 0);
    gameDrawTextOrTiles_func_8032ABAC(&gameTextLayer0_func_8032ABAC, 5, 17, 0x230, 2, 2, 0);
    gameDrawTextOrTiles_func_8032ABAC(&gameTextLayer0_func_8032ABAC, 5, 19, 0x230, 2, 2, 0);
    if (D_8020C038_func_8032ABAC == 0) {
        func_803304F4_func_8032ABAC(D_8035EB5C_func_8032ABAC, 255);
    } else {
        func_803304F4_func_8032ABAC(255, D_8035EB5C_func_8032ABAC);
    }
    func_80331BF8_func_8032ABAC(arg0);
    func_8033B754_func_8032ABAC(1);
}









extern s32 gamePadPressed_func_8032AD74;
extern s32 gamePad2Pressed_func_8032AD74;
extern s32 gameTextLayer0_func_8032AD74;
extern s32 D_8020C038_func_8032AD74;
void gameWaitFrames_func_8032AD74(s32);
void gamePlaySound_func_8032AD74(s32);
void gameDrawTextOrTiles_func_8032AD74(s32 *, s32, s32, s32, s32, s32, s32);
void func_8031F450_func_8032AD74(void);
s32 func_8032AD74(void) {
    s32 v;
    s32 ret;
    gameDrawTextOrTiles_func_8032AD74(&gameTextLayer0_func_8032AD74, 4, 0x17, 0x8018, 0, 3, 0);
    while (1) {
        gameWaitFrames_func_8032AD74(0);
        if (D_8020C038_func_8032AD74 == 0) {
            v = gamePadPressed_func_8032AD74;
        } else {
            v = gamePad2Pressed_func_8032AD74;
        }
        if (v & 0x8000) {
            gamePlaySound_func_8032AD74(0x1F);
            ret = 0;
            break;
        }
        if (v & 0x4000) {
            gamePlaySound_func_8032AD74(0xC9);
            ret = 1;
            break;
        }
        func_8031F450_func_8032AD74();
    }
    return ret;
}


typedef struct { s32 unk0; s32 unk4; } Entry_func_8032AE48;
extern s32 D_8020C038_func_8032AE48;
extern s32 D_8035EB5C_func_8032AE48;
extern char gameTextLayer0_func_8032AE48[];
extern s32 D_8035EB60_func_8032AE48;
extern char D_80355034_func_8032AE48[];
extern Entry_func_8032AE48 *D_8035EC14_func_8032AE48;
extern void func_80332538_func_8032AE48(s32, s32, s32);
extern void gameDrawTextOrTiles_func_8032AE48(char *, s32, s32, s32, s32, s32, s32);
extern void func_80326EA8_func_8032AE48(char *, s32, s32);
extern s32 func_8032AF20_func_8032AE48(void);
extern void func_8032B190_func_8032AE48(void);
void func_8032AE48(void) {
    func_80332538_func_8032AE48(D_8020C038_func_8032AE48, D_8035EB5C_func_8032AE48, 0);
    gameDrawTextOrTiles_func_8032AE48(gameTextLayer0_func_8032AE48, 4, 0x17, 0x801B, 0, 3, 0);
    D_8035EB60_func_8032AE48 = 0;
    func_80326EA8_func_8032AE48(D_80355034_func_8032AE48, 0, 2);
    for (;;) {
        if (func_8032AF20_func_8032AE48() != 0) {
            break;
        }
        D_8035EC14_func_8032AE48->unk0 = D_8035EB60_func_8032AE48;
        D_8035EC14_func_8032AE48->unk4++;
        func_8032B190_func_8032AE48();
        D_8035EC14_func_8032AE48->unk4++;
    }
}


extern s32 gamePadPressed_func_8032AF20;
extern s32 gamePad2Pressed_func_8032AF20;
extern s32 D_8020C038_func_8032AF20;
extern s32 D_80355034_func_8032AF20;
extern s32 D_8035EB60_func_8032AF20;
extern s32 D_8035EB68_func_8032AF20[];
void gameWaitFrames_func_8032AF20(s32);
void gamePlaySound_func_8032AF20(s32);
void func_8031F450_func_8032AF20(void);
void func_80326EA8_func_8032AF20(s32 *, s32, s32);
void func_8034A2A8_func_8032AF20(void);
s32 func_8032AF20(void) {
    s32 s0;
    s32 ret;
    while (1) {
        gameWaitFrames_func_8032AF20(0);
        func_8034A2A8_func_8032AF20();
        if (D_8020C038_func_8032AF20 == 0) {
            s0 = gamePadPressed_func_8032AF20;
        } else {
            s0 = gamePad2Pressed_func_8032AF20;
        }
        if (s0 & 0x8000) {
            if (D_8035EB68_func_8032AF20[D_8035EB60_func_8032AF20] != 0) {
                gamePlaySound_func_8032AF20(0x1F);
                ret = 0;
                break;
            }
            gamePlaySound_func_8032AF20(0xC9);
        }
        if (s0 & 0x4000) {
            gamePlaySound_func_8032AF20(0xC9);
            ret = 1;
            break;
        }
        if (s0 & 0x300) {
            gamePlaySound_func_8032AF20(0x1F);
            if (s0 & 0x200) {
                if (D_8035EB60_func_8032AF20 == 1 || D_8035EB60_func_8032AF20 == 2 || D_8035EB60_func_8032AF20 == 3 || D_8035EB60_func_8032AF20 == 4 || D_8035EB60_func_8032AF20 == 6 || D_8035EB60_func_8032AF20 == 7 || D_8035EB60_func_8032AF20 == 8 || D_8035EB60_func_8032AF20 == 9) {
                    D_8035EB60_func_8032AF20 -= 1;
                }
            } else {
                if (D_8035EB60_func_8032AF20 == 0 || D_8035EB60_func_8032AF20 == 1 || D_8035EB60_func_8032AF20 == 2 || D_8035EB60_func_8032AF20 == 3 || D_8035EB60_func_8032AF20 == 5 || D_8035EB60_func_8032AF20 == 6 || D_8035EB60_func_8032AF20 == 7 || D_8035EB60_func_8032AF20 == 8) {
                    D_8035EB60_func_8032AF20 += 1;
                }
            }
        }
        if (s0 & 0xC00) {
            gamePlaySound_func_8032AF20(0x1F);
            if (s0 & 0x800) {
                if (D_8035EB60_func_8032AF20 == 5 || D_8035EB60_func_8032AF20 == 6 || D_8035EB60_func_8032AF20 == 7 || D_8035EB60_func_8032AF20 == 8 || D_8035EB60_func_8032AF20 == 9) {
                    D_8035EB60_func_8032AF20 -= 5;
                }
            } else {
                if (D_8035EB60_func_8032AF20 == 0 || D_8035EB60_func_8032AF20 == 1 || D_8035EB60_func_8032AF20 == 2 || D_8035EB60_func_8032AF20 == 3 || D_8035EB60_func_8032AF20 == 4) {
                    D_8035EB60_func_8032AF20 += 5;
                }
            }
        }
        func_80326EA8_func_8032AF20(&D_80355034_func_8032AF20, D_8035EB60_func_8032AF20, 0);
        func_8031F450_func_8032AF20();
        }
    return ret;
}

#pragma GLOBAL_ASM("asm/nonmatchings/ov1_BBA88/func_8032B190.s")









extern s32 gameTextLayer0_func_8032B354;
extern u16 D_80355144_func_8032B354[];
extern s32 D_80355158_func_8032B354[];
extern s32 D_80355180_func_8032B354[];
extern s32 D_803551A8_func_8032B354[];
extern s32 D_8035EB60_func_8032B354;
extern s32 D_8035EB68_func_8032B354[];
extern s32 *D_8035EC14_func_8032B354;
void gamePlaySound_func_8032B354(s32);
void gameTilemapFillRect_func_8032B354(s32 *, s32, s32, s32, s32, s32);
void gameDrawTextOrTiles_func_8032B354(s32 *, s32, s32, u16, s32, s32, s32);
void func_8032B354(s32 arg0) {
    s32 idx;
    s32 flag;
    flag = 0;
    idx = D_8035EB60_func_8032B354;
    if (arg0 & 0x300) {
        if (arg0 & 0x200) {
            idx = D_80355158_func_8032B354[idx];
        } else {
            idx = D_80355180_func_8032B354[idx];
        }
        if (D_8035EB68_func_8032B354[idx] != 0) {
            gamePlaySound_func_8032B354(0x1F);
            flag = 1;
            D_8035EC14_func_8032B354[1]++;
            D_8035EB60_func_8032B354 = idx;
        }
    } else if (arg0 & 0xC00) {
        if (arg0 & 0x800) {
            idx = D_803551A8_func_8032B354[idx];
        } else {
            idx = D_803551A8_func_8032B354[idx];
        }
        if (D_8035EB68_func_8032B354[idx] != 0) {
            gamePlaySound_func_8032B354(0x1F);
            flag = 1;
            D_8035EC14_func_8032B354[1]++;
            D_8035EB60_func_8032B354 = idx;
        }
    }
    if (flag != 0) {
        gameTilemapFillRect_func_8032B354(&gameTextLayer0_func_8032B354, 0xD, 9, 0x18, 0x16, 0xFFFF);
        gameTilemapFillRect_func_8032B354(&gameTextLayer0_func_8032B354, 4, 0x17, 0x20, 4, 0xFFFF);
        gameDrawTextOrTiles_func_8032B354(&gameTextLayer0_func_8032B354, 4, 0x17, D_80355144_func_8032B354[D_8035EB60_func_8032B354], 0, 3, 0);
    }
}

       

extern s32 func_8032B5B8_func_8032B504(void);
extern void func_8033C040_func_8032B504(s32);
extern void func_803464AC_func_8032B504(void *);
extern void func_8032C540_func_8032B504(s32);
extern s32 D_8035E788_func_8032B504;
extern s32 D_8035EBA8_func_8032B504;
void func_8032B504(void) {
    s32 done;
    s32 v;
    s32 x;
    done = 0;
    while (done == 0) {
        v = func_8032B5B8_func_8032B504();
        switch (v) {
        case 0:
            done = 1;
            break;
        case 1:
            x = D_8035E788_func_8032B504;
            if (x == 2) {
                func_8033C040_func_8032B504(9);
                func_803464AC_func_8032B504(&D_8035EBA8_func_8032B504);
            } else {
                func_8032C540_func_8032B504(x);
            }
            break;
        }
    }
}

       
extern s32 gamePadPressed_func_8032B5B8;
extern s32 gamePad2Pressed_func_8032B5B8;
extern s32 *D_8016B320_func_8032B5B8;
extern s32 gameTextLayer0_func_8032B5B8[];
extern s32 D_8020C038_func_8032B5B8;
extern s32 D_80354FD4_func_8032B5B8[];
extern u16 D_803551D0_func_8032B5B8[];
extern s32 D_8035E788_func_8032B5B8;
struct E_func_8032B5B8 { s32 a; s32 b; s32 c; s32 d; s32 e; s32 f; s32 g; s32 h; s32 i; s32 j; };
extern struct E_func_8032B5B8 D_8035EBA8_func_8032B5B8;
extern char D_8D6B10[];
extern char D_8D6E00[];
void gameWaitFrames_func_8032B5B8(s32);
void gameLzDecompress_func_8032B5B8(char *, s32, s32);
void gamePlaySound_func_8032B5B8(s32);
void gameClearTilemapLayer_func_8032B5B8(s32 *);
void gameDrawTextOrTiles_func_8032B5B8(s32 *, s32, s32, s32, s32, s32, s32);
void func_80326CF4_func_8032B5B8(s32 *, s32, s32);
void func_803303A8_func_8032B5B8(s32, s32);
void func_8033048C_func_8032B5B8(void);
s32 func_8032B5B8(void) {
    s32 sum;
    s32 var_s0;
    s32 var_a1;
    s32 ret;
    s32 i;
    gameClearTilemapLayer_func_8032B5B8(gameTextLayer0_func_8032B5B8); gameLzDecompress_func_8032B5B8(D_8D6B10, *D_8016B320_func_8032B5B8, D_8D6E00 - D_8D6B10);
    gameDrawTextOrTiles_func_8032B5B8(gameTextLayer0_func_8032B5B8, 6, 4, 0x80C9, 0, 0, 0x9000);
    if (D_8020C038_func_8032B5B8 == 0) {
        gameDrawTextOrTiles_func_8032B5B8(gameTextLayer0_func_8032B5B8, 0x1C, 3, 0x84C, 6, 4, 0);
    } else {
        gameDrawTextOrTiles_func_8032B5B8(gameTextLayer0_func_8032B5B8, 0x1C, 3, 0x852, 6, 4, 0);
    }
    func_803303A8_func_8032B5B8(D_8020C038_func_8032B5B8, 1);
    func_8033048C_func_8032B5B8();
    gameDrawTextOrTiles_func_8032B5B8(gameTextLayer0_func_8032B5B8, 6, 6, 0x80CC, 0, 0, 0);
    sum = D_8035EBA8_func_8032B5B8.d + D_8035EBA8_func_8032B5B8.a + D_8035EBA8_func_8032B5B8.b + D_8035EBA8_func_8032B5B8.c;
    gameDrawTextOrTiles_func_8032B5B8(gameTextLayer0_func_8032B5B8, 0x11, 6, sum + 0xE000, 3, 1, 0);
    gameDrawTextOrTiles_func_8032B5B8(gameTextLayer0_func_8032B5B8, 0x14, 6, 0x634, 1, 2, 0);
    gameDrawTextOrTiles_func_8032B5B8(gameTextLayer0_func_8032B5B8, 0x15, 6, 0xE064, 3, 1, 0x9000);
    gameDrawTextOrTiles_func_8032B5B8(gameTextLayer0_func_8032B5B8, 6, 8, 0x80CD, 0, 0, 0);
    sum = D_8035EBA8_func_8032B5B8.i + D_8035EBA8_func_8032B5B8.e + D_8035EBA8_func_8032B5B8.f + D_8035EBA8_func_8032B5B8.g + D_8035EBA8_func_8032B5B8.h;
    gameDrawTextOrTiles_func_8032B5B8(gameTextLayer0_func_8032B5B8, 0x11, 8, sum + 0xE000, 3, 1, 0);
    gameDrawTextOrTiles_func_8032B5B8(gameTextLayer0_func_8032B5B8, 0x14, 8, 0x634, 1, 2, 0);
    gameDrawTextOrTiles_func_8032B5B8(gameTextLayer0_func_8032B5B8, 0x15, 8, 0xE055, 3, 1, 0x9000);
    gameDrawTextOrTiles_func_8032B5B8(gameTextLayer0_func_8032B5B8, 6, 0xA, 0x80CE, 0, 0, 0);
    gameDrawTextOrTiles_func_8032B5B8(gameTextLayer0_func_8032B5B8, 0x11, 0xA, D_8035EBA8_func_8032B5B8.j + 0xE000, 3, 1, 0);
    gameDrawTextOrTiles_func_8032B5B8(gameTextLayer0_func_8032B5B8, 0x14, 0xA, 0x634, 1, 2, 0);
    gameDrawTextOrTiles_func_8032B5B8(gameTextLayer0_func_8032B5B8, 0x15, 0xA, 0xE00F, 3, 1, 0x9000);
    gameDrawTextOrTiles_func_8032B5B8(gameTextLayer0_func_8032B5B8, 4, 0x15, D_803551D0_func_8032B5B8[D_8035E788_func_8032B5B8], 0, 3, 0);
    func_80326CF4_func_8032B5B8(D_80354FD4_func_8032B5B8, D_8035E788_func_8032B5B8, 0);
    i = 0;
    while (1) {
        gameWaitFrames_func_8032B5B8(0);
        if (D_8020C038_func_8032B5B8 == 0) {
            var_s0 = gamePadPressed_func_8032B5B8;
        } else {
            var_s0 = gamePad2Pressed_func_8032B5B8;
        }
        if (var_s0 & 0x8000) {
            gamePlaySound_func_8032B5B8(0x1F);
            ret = 1;
            break;
        } else if (var_s0 & 0x4000) {
            gamePlaySound_func_8032B5B8(0xC9);
            ret = 0;
            break;
        } else {
            if (var_s0 & 0xC00) {
                gamePlaySound_func_8032B5B8(0x1F);
                func_80326CF4_func_8032B5B8(D_80354FD4_func_8032B5B8, D_8035E788_func_8032B5B8, 1);
                if (var_s0 & 0x800) {
                    var_a1 = D_8035E788_func_8032B5B8;
                    var_s0 = 0;
                    if (var_a1 == 0) {
                        var_s0 = 0x80;
                    } else {
                        var_a1 = D_8035E788_func_8032B5B8 = var_a1 - 1;
                    }
                } else {
                    var_a1 = D_8035E788_func_8032B5B8;
                    var_s0 = 0;
                    if (var_a1 == 2) {
                        var_s0 = 0x80;
                    } else {
                        var_a1 = D_8035E788_func_8032B5B8 = var_a1 + 1;
                    }
                }
                func_80326CF4_func_8032B5B8(D_80354FD4_func_8032B5B8, var_a1, 0);
                if (var_s0 != 0x80) {
                    gameDrawTextOrTiles_func_8032B5B8(gameTextLayer0_func_8032B5B8, 4, 0x15, D_803551D0_func_8032B5B8[D_8035E788_func_8032B5B8], 0, 3, 0);
                }
            }
            i++;
            i %= 20;
            func_80326CF4_func_8032B5B8(D_80354FD4_func_8032B5B8, D_8035E788_func_8032B5B8, 0);
        }
    }
    return ret;
}

#pragma GLOBAL_ASM("asm/nonmatchings/ov1_BBA88/func_8032BA88.s")


extern s32 D_8035E788_func_8032C540;
extern s32 D_803551EC_func_8032C540[];
extern s32 D_8035E794_func_8032C540;
extern char D_8035EBA8_func_8032C540[];
extern s32 D_803551FC_func_8032C540[];
extern s32 D_8035E79C_func_8032C540;
extern s32 func_8032BA88_func_8032C540(void);
extern void func_8033C040_func_8032C540(s32);
extern void func_803464AC_func_8032C540(char *);
void func_8032C540(s32 arg0) {
    s32 done;
    s32 var;
    done = 0;
    while (done == 0) {
        var = func_8032BA88_func_8032C540();
        switch (var) {
        case 0:
            done = 1;
            break;
        case 1:
            if (D_8035E788_func_8032C540 == 0) {
                func_8033C040_func_8032C540(D_803551EC_func_8032C540[D_8035E794_func_8032C540]);
            } else {
                func_8033C040_func_8032C540(D_803551FC_func_8032C540[D_8035E79C_func_8032C540]);
            }
            func_803464AC_func_8032C540(D_8035EBA8_func_8032C540);
            break;
        }
    }
}


s32 gameLoadOverlay_func_8032C644(s32, s32);
s32 func_8033B638(void);
void func_8032C6A4_func_8032C644(void);
s32 func_8032C644(void) {
    volatile s32 ret = 1;
    if (gameLoadOverlay_func_8032C644(0, 4) != 0 && func_8033B638() != 0) {
        func_8032C6A4_func_8032C644();
        gameLoadOverlay_func_8032C644(0, 5);
        ret = 0;
    }
    return ret;
}

#pragma GLOBAL_ASM("asm/nonmatchings/ov1_BBA88/func_8032C6A4.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1_BBA88/func_8032CA94.s")

       
void gameTilemapFillRect_func_8032CFE4();
void gameDrawTextOrTiles_func_8032CFE4();
void func_80332BFC_func_8032CFE4();
extern s32 gameTextLayer0_func_8032CFE4;
extern s32 D_8020C038_func_8032CFE4;
extern u16 D_80355210_func_8032CFE4[];
extern s32 D_8035EAA8_func_8032CFE4;
extern s32 D_8035EB08_func_8032CFE4;
extern s32 D_8035EB0C_func_8032CFE4;
extern s32 D_8035EB10_func_8032CFE4;
extern s32 D_8035EB14_func_8032CFE4;
extern s32 D_8035EB18_func_8032CFE4;
extern s32 D_8035EB1C_func_8032CFE4;
extern s32 D_8035EB20_func_8032CFE4;
extern s32 D_8035EB24_func_8032CFE4;
extern s32 D_8035EB28_func_8032CFE4;
extern s32 D_8035EB2C_func_8032CFE4;
extern s32 D_8035EBF0_func_8032CFE4;

void func_8032CFE4(s32 arg0) {
    s32 sp34;

    D_8035EBF0_func_8032CFE4 = D_8020C038_func_8032CFE4;
    D_8020C038_func_8032CFE4 = arg0;
    sp34 = D_8035EAA8_func_8032CFE4 * 5;
    if (arg0 == 0) {
        gameTilemapFillRect_func_8032CFE4(&gameTextLayer0_func_8032CFE4, 0, 0, 0x26, 0xE, 0xFFFF);
    } else {
        gameTilemapFillRect_func_8032CFE4(&gameTextLayer0_func_8032CFE4, 0, 0xF, 0x26, 0x10, 0xFFFF);
    }
    if (arg0 == 0) {
        gameDrawTextOrTiles_func_8032CFE4(&gameTextLayer0_func_8032CFE4, 4, 3, 0x51EU, 2, 2, 0);
        gameDrawTextOrTiles_func_8032CFE4(&gameTextLayer0_func_8032CFE4, 0x22, 3, 0x520U, 2, 2, 0);
        gameDrawTextOrTiles_func_8032CFE4(&gameTextLayer0_func_8032CFE4, 2, 4, 0x956U, 2, 2, 0);
        gameDrawTextOrTiles_func_8032CFE4(&gameTextLayer0_func_8032CFE4, 2, 0xD, 0x954U, 2, 2, 0);
        gameDrawTextOrTiles_func_8032CFE4(&gameTextLayer0_func_8032CFE4, 0x24, 4, 0x956U, 2, 2, 0);
        gameDrawTextOrTiles_func_8032CFE4(&gameTextLayer0_func_8032CFE4, 0x24, 0xD, 0x954U, 2, 2, 0);
        D_8035EB10_func_8032CFE4 = sp34;
        D_8035EB18_func_8032CFE4 = 0;
        D_8035EB20_func_8032CFE4 = 0;
        D_8035EB28_func_8032CFE4 = 0;
        D_8035EB08_func_8032CFE4 += 1;
    } else {
        gameDrawTextOrTiles_func_8032CFE4(&gameTextLayer0_func_8032CFE4, 4, 0x11, 0x51EU, 2, 2, 0);
        gameDrawTextOrTiles_func_8032CFE4(&gameTextLayer0_func_8032CFE4, 0x22, 0x11, 0x520U, 2, 2, 0);
        gameDrawTextOrTiles_func_8032CFE4(&gameTextLayer0_func_8032CFE4, 2, 0x11, 0x956U, 2, 2, 0);
        gameDrawTextOrTiles_func_8032CFE4(&gameTextLayer0_func_8032CFE4, 2, 0x1A, 0x954U, 2, 2, 0);
        gameDrawTextOrTiles_func_8032CFE4(&gameTextLayer0_func_8032CFE4, 0x24, 0x11, 0x956U, 2, 2, 0);
        gameDrawTextOrTiles_func_8032CFE4(&gameTextLayer0_func_8032CFE4, 0x24, 0x1A, 0x954U, 2, 2, 0);
        D_8035EB14_func_8032CFE4 = sp34;
        D_8035EB1C_func_8032CFE4 = 0;
        D_8035EB24_func_8032CFE4 = 0;
        D_8035EB2C_func_8032CFE4 = 0;
        D_8035EB0C_func_8032CFE4 += 1;
    }
    if (arg0 == 0) {
        gameDrawTextOrTiles_func_8032CFE4(&gameTextLayer0_func_8032CFE4, 8, 3, D_80355210_func_8032CFE4[D_8035EB10_func_8032CFE4], 0, 0, 0);
    } else {
        gameDrawTextOrTiles_func_8032CFE4(&gameTextLayer0_func_8032CFE4, 8, 0x11, D_80355210_func_8032CFE4[D_8035EB14_func_8032CFE4], 0, 0, 0);
    }
    func_80332BFC_func_8032CFE4(arg0, 0);
    D_8020C038_func_8032CFE4 = D_8035EBF0_func_8032CFE4;
    gameDrawTextOrTiles_func_8032CFE4(&gameTextLayer0_func_8032CFE4, 4, 0xE, 0x813AU, 0, 0, 0);
}

#pragma GLOBAL_ASM("asm/nonmatchings/ov1_BBA88/func_8032D3A8.s")

       
extern char gameTextLayer0_func_8032D848[];
extern u16 D_80355210_func_8032D848[];
extern s32 D_8035EB08_func_8032D848;
extern s32 D_8035EB0C_func_8032D848;
extern s32 D_8035EB10_func_8032D848;
extern s32 D_8035EB14_func_8032D848;
extern s32 D_8035EB30_func_8032D848;
extern s32 D_8035EB34_func_8032D848;
void gameTilemapFillRect_func_8032D848(char *, s32, s32, s32, s32, s32);
void gameDrawTextOrTiles_func_8032D848(char *, s32, s32, s32, s32, s32, s32);
void func_80333798_func_8032D848(s32);
void func_8033B734_func_8032D848(s32);
void func_8032D848(s32 arg0) {
    s32 i;
    s32 start;
    s32 end;
    if (arg0 == 0) {
        start = 0x29;
        end = 0x2D;
        D_8035EB08_func_8032D848 += 1;
    } else {
        start = 0x2D;
        end = 0x31;
        D_8035EB0C_func_8032D848 += 1;
    }
    for (i = start; i < end; i++) {
        func_8033B734_func_8032D848(i);
    }
    if (arg0 == 0) {
        gameTilemapFillRect_func_8032D848(gameTextLayer0_func_8032D848, 0, 0, 0x2C, 0xE, 0xFFFF);
    } else {
        gameTilemapFillRect_func_8032D848(gameTextLayer0_func_8032D848, 0, 0x10, 0x2C, 0x10, 0xFFFF);
    }
    if (arg0 == 0) {
        D_8035EB30_func_8032D848 = 0;
        start = 5;
        end = 9;
    } else {
        D_8035EB34_func_8032D848 = 0;
        start = 0x17;
        end = 0x15;
    }
    gameDrawTextOrTiles_func_8032D848(gameTextLayer0_func_8032D848, 4, start, 0x8034, 0, 3, 0);
    gameDrawTextOrTiles_func_8032D848(gameTextLayer0_func_8032D848, 0x20, start, 0x80BF, 0, 0, 0);
    gameDrawTextOrTiles_func_8032D848(gameTextLayer0_func_8032D848, 0x20, start + 2, 0x80C0, 0, 0, 0);
    if (arg0 == 0) {
        gameDrawTextOrTiles_func_8032D848(gameTextLayer0_func_8032D848, 5, end, D_80355210_func_8032D848[D_8035EB10_func_8032D848], 0, 0, 0);
    } else {
        gameDrawTextOrTiles_func_8032D848(gameTextLayer0_func_8032D848, 5, end, D_80355210_func_8032D848[D_8035EB14_func_8032D848], 0, 0, 0);
    }
    func_80333798_func_8032D848(arg0);
}


extern s32 D_8035EB30_func_8032DA50;
extern s32 D_8035EB34_func_8032DA50;
extern s32 D_8035EB08_func_8032DA50;
extern s32 D_8035EB0C_func_8032DA50;
void gamePlaySound_func_8032DA50(s32);
s32 func_8032DA50(s32 arg0, s32 arg1) {
    s32 val;
    if (arg0 == 0) {
        val = D_8035EB30_func_8032DA50;
    } else {
        val = D_8035EB34_func_8032DA50;
    }
    if (arg1 & 0x8000) {
        if (val == 0) {
            gamePlaySound_func_8032DA50(0x1F);
            if (arg0 == 0) {
                D_8035EB08_func_8032DA50 = 4;
            } else {
                D_8035EB0C_func_8032DA50 = 4;
            }
        } else {
            gamePlaySound_func_8032DA50(0xC9);
            if (arg0 == 0) {
                D_8035EB08_func_8032DA50 = 0;
            } else {
                D_8035EB0C_func_8032DA50 = 0;
            }
        }
    }
    if (arg1 & 0x4000) {
        gamePlaySound_func_8032DA50(0xC9);
        if (arg0 == 0) {
            D_8035EB08_func_8032DA50 = 0;
        } else {
            D_8035EB0C_func_8032DA50 = 0;
        }
    }
    if (arg1 & 0xC00) {
        gamePlaySound_func_8032DA50(0x1F);
        if (arg1 & 0x800) {
            if (val != 0) {
                val--;
            }
        } else {
            if (val == 0) {
                val++;
            }
        }
    }
    if (arg0 == 0) {
        D_8035EB30_func_8032DA50 = val;
    } else {
        D_8035EB34_func_8032DA50 = val;
    }
    return 0;
}

       
extern u8 gameTextLayer0_func_8032DBC0[];
extern s32 D_8035EB08_func_8032DBC0;
extern s32 D_8035EB0C_func_8032DBC0;
extern void gameTilemapFillRect_func_8032DBC0(u8 *, s32, s32, s32, s32, s32);
extern void gameDrawTextOrTiles_func_8032DBC0(u8 *, s32, s32, s32, s32, s32, s32);
void func_8032DBC0(s32 a0) {
    if (a0 == 0) {
        if (D_8035EB0C_func_8032DBC0 == 5) {
            D_8035EB08_func_8032DBC0 = 6;
        } else {
            gameTilemapFillRect_func_8032DBC0(gameTextLayer0_func_8032DBC0, 4, 5, 0x20, 4, 0xFFFF);
            gameDrawTextOrTiles_func_8032DBC0(gameTextLayer0_func_8032DBC0, 4, 5, 0x8036, 0, 3, 0);
            D_8035EB08_func_8032DBC0++;
        }
    } else {
        if (D_8035EB08_func_8032DBC0 == 5) {
            D_8035EB0C_func_8032DBC0 = 6;
        } else {
            gameTilemapFillRect_func_8032DBC0(gameTextLayer0_func_8032DBC0, 4, 0x17, 0x20, 4, 0xFFFF);
            gameDrawTextOrTiles_func_8032DBC0(gameTextLayer0_func_8032DBC0, 4, 0x17, 0x8035, 0, 3, 0);
            D_8035EB0C_func_8032DBC0++;
        }
    }
}


extern s32 D_8035EB08_func_8032DCF8;
extern s32 D_8035EB0C_func_8032DCF8;
void func_8032DCF8(s32 arg0) {
    if (arg0 == 0) {
        if (D_8035EB0C_func_8032DCF8 >= 5) {
            D_8035EB08_func_8032DCF8 = 6;
        }
    } else {
        if (D_8035EB08_func_8032DCF8 >= 5) {
            D_8035EB0C_func_8032DCF8 = 6;
        }
    }
}









extern s32 gameTextLayer0_func_8032DD40;
extern s32 D_8035EB08_func_8032DD40;
extern s32 D_8035EB0C_func_8032DD40;
extern s32 D_8035EB30_func_8032DD40;
extern s32 D_8035EB34_func_8032DD40;
extern void gamePlaySound_func_8032DD40(s32);
extern void gameTilemapFillRect_func_8032DD40(s32 *, s32, s32, s32, s32, s32);
extern void gameDrawTextOrTiles_func_8032DD40(s32 *, s32, s32, s32, s32, s32, s32);
s32 func_8032DD40(s32 arg0, s32 arg1)
{
    s32 pad;
    s32 v;
    s32 w;
    s32 pad2;
    if (arg0 == 0) {
        v = D_8035EB08_func_8032DD40;
    } else {
        v = D_8035EB0C_func_8032DD40;
    }
    if (v == 6) {
        if (arg0 == 0) {
            gameTilemapFillRect_func_8032DD40(&gameTextLayer0_func_8032DD40, 4, 5, 0x20, 4, 0xFFFF);
            gameDrawTextOrTiles_func_8032DD40(&gameTextLayer0_func_8032DD40, 4, 5, 0x8038, 0, 3, 0);
            gameDrawTextOrTiles_func_8032DD40(&gameTextLayer0_func_8032DD40, 0x20, 5, 0x80BF, 0, 0, 0);
            gameDrawTextOrTiles_func_8032DD40(&gameTextLayer0_func_8032DD40, 0x20, 7, 0x80C0, 0, 0, 0);
            D_8035EB30_func_8032DD40 = 0;
            D_8035EB08_func_8032DD40 += 1;
        } else {
            gameTilemapFillRect_func_8032DD40(&gameTextLayer0_func_8032DD40, 4, 0x17, 0x20, 4, 0xFFFF);
            gameDrawTextOrTiles_func_8032DD40(&gameTextLayer0_func_8032DD40, 4, 0x17, 0x8037, 0, 3, 0);
            gameDrawTextOrTiles_func_8032DD40(&gameTextLayer0_func_8032DD40, 0x20, 0x17, 0x80BF, 0, 0, 0);
            gameDrawTextOrTiles_func_8032DD40(&gameTextLayer0_func_8032DD40, 0x20, 0x19, 0x80C0, 0, 0, 0);
            D_8035EB34_func_8032DD40 = 0;
            D_8035EB0C_func_8032DD40 += 1;
        }
    } else {
        if (arg0 == 0) {
            w = D_8035EB30_func_8032DD40;
        } else {
            w = D_8035EB34_func_8032DD40;
        }
        if (arg1 & 0x8000) {
            if (w == 0) {
                gamePlaySound_func_8032DD40(0x1F);
                if (arg0 == 0) {
                    D_8035EB08_func_8032DD40 = 8;
                } else {
                    D_8035EB0C_func_8032DD40 = 8;
                }
            } else {
                gamePlaySound_func_8032DD40(0xC9);
                if (arg0 == 0) {
                    D_8035EB30_func_8032DD40 = 1; D_8035EB34_func_8032DD40 = 0;
                } else {
                    D_8035EB34_func_8032DD40 = 1; D_8035EB30_func_8032DD40 = 0;
                }
                D_8035EB08_func_8032DD40 = 9;
                D_8035EB0C_func_8032DD40 = 9;
            }
        }
        if (arg1 & 0xC00) {
            gamePlaySound_func_8032DD40(0x1F);
            if (arg1 & 0x800) {
                if (w != 0) {
                    w -= 1;
                }
            } else if (w == 0) {
                w += 1;
            }
        }
        if (arg0 == 0) {
            D_8035EB30_func_8032DD40 = w;
        } else {
            D_8035EB34_func_8032DD40 = w;
        }
    }
    return 0;
}

#pragma GLOBAL_ASM("asm/nonmatchings/ov1_BBA88/func_8032E028.s")

       
extern s32 gameTextLayer0_func_8032E17C;
extern s32 D_8035EB08_func_8032E17C;
extern s32 D_8035EB0C_func_8032E17C;
extern s32 D_8035EB30_func_8032E17C;
extern s32 D_8035EB34_func_8032E17C;
void func_8033B734_func_8032E17C(s32);
void gameTilemapFillRect_func_8032E17C(s32 *, s32, s32, s32, s32, s32);
void gameDrawTextOrTiles_func_8032E17C(s32 *, s32, s32, s32, s32, s32, s32);
void gamePlaySound_func_8032E17C(s32);
void func_8032E17C(s32 arg0, s32 arg1) {
    func_8033B734_func_8032E17C(0x37);
    func_8033B734_func_8032E17C(0x38);
    if (arg0 == 0) {
        if (D_8035EB34_func_8032E17C == 1) {
            gameTilemapFillRect_func_8032E17C(&gameTextLayer0_func_8032E17C, 4, 5, 0x20, 4, 0xFFFF);
            gameDrawTextOrTiles_func_8032E17C(&gameTextLayer0_func_8032E17C, 6, 5, 0x802F, 0, 3, 0);
            gameTilemapFillRect_func_8032E17C(&gameTextLayer0_func_8032E17C, 4, 0x17, 0x20, 4, 0xFFFF);
            gameDrawTextOrTiles_func_8032E17C(&gameTextLayer0_func_8032E17C, 6, 0x17, 0x802F, 0, 3, 0);
        }
    } else if (D_8035EB30_func_8032E17C == 1) {
        gameTilemapFillRect_func_8032E17C(&gameTextLayer0_func_8032E17C, 4, 5, 0x20, 4, 0xFFFF);
        gameDrawTextOrTiles_func_8032E17C(&gameTextLayer0_func_8032E17C, 6, 5, 0x802E, 0, 3, 0);
        gameTilemapFillRect_func_8032E17C(&gameTextLayer0_func_8032E17C, 4, 0x17, 0x20, 4, 0xFFFF);
        gameDrawTextOrTiles_func_8032E17C(&gameTextLayer0_func_8032E17C, 6, 0x17, 0x802E, 0, 3, 0);
    }
    if (arg1 & 0x8000) {
        gamePlaySound_func_8032E17C(0x1F);
        if (arg0 == 0) {
            D_8035EB08_func_8032E17C = 0xC;
            D_8035EB0C_func_8032E17C = 0xC;
            D_8035EB30_func_8032E17C = 0;
            D_8035EB34_func_8032E17C = 0;
        } else {
            D_8035EB08_func_8032E17C = 0xC;
            D_8035EB0C_func_8032E17C = 0xC;
            D_8035EB30_func_8032E17C = 0;
            D_8035EB34_func_8032E17C = 0;
        }
    }
}


extern s32 gameTextLayer0_func_8032E390;
extern s32 D_8035EB08_func_8032E390;
extern s32 D_8035EB0C_func_8032E390;
extern s32 D_8035EB30_func_8032E390;
extern s32 D_8035EB34_func_8032E390;
void gamePlaySound_func_8032E390(s32);
void gameTilemapFillRect_func_8032E390(s32 *, s32, s32, s32, s32, s32);
void gameDrawTextOrTiles_func_8032E390(s32 *, s32, s32, u16, s32, s32, s32);
void func_8032E390(s32 arg0, s32 arg1) {
    s32 v;
    if (arg0 == 0) {
        gameTilemapFillRect_func_8032E390(&gameTextLayer0_func_8032E390, 4, 5, 0x20, 4, 0xFFFF);
        gameDrawTextOrTiles_func_8032E390(&gameTextLayer0_func_8032E390, 4, 5, 0x803B, 0, 3, 0);
        gameDrawTextOrTiles_func_8032E390(&gameTextLayer0_func_8032E390, 0x20, 5, 0x80BF, 0, 0, 0);
        gameDrawTextOrTiles_func_8032E390(&gameTextLayer0_func_8032E390, 0x20, 7, 0x80C0, 0, 0, 0);
    } else {
        gameTilemapFillRect_func_8032E390(&gameTextLayer0_func_8032E390, 4, 0x17, 0x20, 4, 0xFFFF);
        gameDrawTextOrTiles_func_8032E390(&gameTextLayer0_func_8032E390, 4, 0x17, 0x803B, 0, 3, 0);
        gameDrawTextOrTiles_func_8032E390(&gameTextLayer0_func_8032E390, 0x20, 0x17, 0x80BF, 0, 0, 0);
        gameDrawTextOrTiles_func_8032E390(&gameTextLayer0_func_8032E390, 0x20, 0x19, 0x80C0, 0, 0, 0);
    }
    if (arg0 == 0) {
        v = D_8035EB30_func_8032E390;
    } else {
        v = D_8035EB34_func_8032E390;
    }
    if (arg1 & 0x8000) {
        if (v == 0) {
            gamePlaySound_func_8032E390(0x1F);
            D_8035EB08_func_8032E390 = D_8035EB0C_func_8032E390 = 0;
        } else {
            gamePlaySound_func_8032E390(0xC9);
            if (arg0 == 0) {
                D_8035EB08_func_8032E390 = 0xD;
                D_8035EB0C_func_8032E390 = 0x11;
            } else {
                D_8035EB08_func_8032E390 = 0x11;
                D_8035EB0C_func_8032E390 = 0xD;
            }
        }
    }
    if (arg1 & 0x4000) {
        gamePlaySound_func_8032E390(0xC9);
        if (arg0 == 0) {
            D_8035EB08_func_8032E390 = 0xD;
            D_8035EB0C_func_8032E390 = 0x11;
        } else {
            D_8035EB08_func_8032E390 = 0x11;
            D_8035EB0C_func_8032E390 = 0xD;
        }
    }
    if (arg1 & 0xC00) {
        gamePlaySound_func_8032E390(0x1F);
        if (arg1 & 0x800) {
            if (v != 0) {
                v -= 1;
            }
        } else if (v == 0) {
            v += 1;
        }
    }
    if (arg0 == 0) {
        D_8035EB30_func_8032E390 = v;
    } else {
        D_8035EB34_func_8032E390 = v;
    }
}


extern s32 D_8035EB38_func_8032E65C;
extern s32 D_8035EB48_func_8032E65C;
extern s32 D_8035EB4C_func_8032E65C;
extern s32 D_8035EB50_func_8032E65C;
extern s32 D_8035EB08_func_8032E65C;
extern s32 D_8035EB0C_func_8032E65C;
extern s32 gameTextLayer0_func_8032E65C;
void gameTilemapFillRect_func_8032E65C(void *, s32, s32, s32, s32, s32);
void gameDrawTextOrTiles_func_8032E65C(void *, s32, s32, s32, s32, s32, s32);
void gamePlaySound_func_8032E65C(s32);
void func_800A56BC_func_8032E65C(s32);
void func_8032E65C(s32 arg0, s32 arg1) {
    s32 *state;
    s32 *timer;
    if (arg0 == 0) {
        timer = &D_8035EB4C_func_8032E65C;
        state = &D_8035EB38_func_8032E65C;
    } else {
        timer = &D_8035EB50_func_8032E65C;
        state = &D_8035EB48_func_8032E65C;
    }
    switch (*state) {
    case 0:
        gameTilemapFillRect_func_8032E65C(&gameTextLayer0_func_8032E65C, 4, 5, 0x22, 4, 0xFFFF);
        gameDrawTextOrTiles_func_8032E65C(&gameTextLayer0_func_8032E65C, 4, 5, 0x8039, 0, 3, 0);
        gameTilemapFillRect_func_8032E65C(&gameTextLayer0_func_8032E65C, 4, 0x17, 0x22, 4, 0xFFFF);
        gameDrawTextOrTiles_func_8032E65C(&gameTextLayer0_func_8032E65C, 4, 0x17, 0x8039, 0, 3, 0);
        (*state)++;
        *timer = 0x3C;
        break;
    case 1:
        (*timer)--;
        if (*timer == 0) {
            (*state)++;
        }
        break;
    case 2:
        gamePlaySound_func_8032E65C(0xB9);
        func_800A56BC_func_8032E65C(0x10);
        (*state)++;
        break;
    case 3:
        if (arg0 == 0) {
            D_8035EB08_func_8032E65C = 0xB;
            D_8035EB0C_func_8032E65C = 0x10;
        } else {
            D_8035EB0C_func_8032E65C = 0xB;
            D_8035EB08_func_8032E65C = 0x10;
        }
        *state = 0;
        break;
    }
}
