typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32; typedef double f64;
extern s32 gameTextLayer0; extern s32 D_8020C038; extern u16 D_8021106C[];
extern u16 D_80354CEC[]; extern u16 D_80354D04[]; extern u16 D_80354D1C[];
extern s32 D_8035EAF8; extern s32 D_8035EAFC; extern s32 D_8035EB00; extern s32 D_8035EB04;
extern s32 D_8035EB5C;
void gameTilemapFillRect(s32 *, s32, s32, s32, s32, s32);
void gameClearSpriteQueue(void);
s32 func_800BF63C(s32, s32);
void gameDrawTextOrTiles(s32 *, s32, s32, s32, s32, s32, s32);
void func_8031F22C(s32, s32, s32, s32);
void func_8031F450(void);
s32 func_80339D50(s32); s32 func_80339D90(s32, s32);
void func_8033A140(s32, s32); s32 func_8033B49C(s32, s32);
void func_803289C4(void) {
    s32 sp3C; s32 sp38; s32 sp34;
    gameTilemapFillRect(&gameTextLayer0, 0xA, 2, 0x1A, 6, 0xFFFF);
    gameDrawTextOrTiles(&gameTextLayer0, 0xA, 2, D_80354CEC[D_8035EB5C], 0, 0, 0);
    gameDrawTextOrTiles(&gameTextLayer0, 0x18, 2, D_80354D04[D_8035EB5C], 0, 0, 0);
    gameDrawTextOrTiles(&gameTextLayer0, 0xA, 4, 0x80E3, 0, 0, 0);
    gameDrawTextOrTiles(&gameTextLayer0, 0x19, 4, D_80354D1C[func_80339D50(func_80339D90(D_8020C038, D_8035EB5C))], 2, 2, 0);
    if (func_8033B49C(D_8020C038, D_8035EB5C) != 0) {
        gameDrawTextOrTiles(&gameTextLayer0, 0x1B, 4, 0x6B4, 2, 2, 0x9000);
    }
    gameDrawTextOrTiles(&gameTextLayer0, 0x1E, 4, 0x816A, 0, 0, 0x9000);
    gameDrawTextOrTiles(&gameTextLayer0, 0x22, 4, func_800BF63C(D_8020C038, D_8035EB5C) + 0xE000, 2, 0, 0);
    func_8033A140(D_8020C038, D_8035EB5C);
    gameDrawTextOrTiles(&gameTextLayer0, 0xA, 6, 0x226, 2, 2, 0);
    if (D_8035EAF8 != 0xFF) gameDrawTextOrTiles(&gameTextLayer0, 0xC, 6, D_8035EAF8 + 0xE000, 2, 1, 0);
    else gameDrawTextOrTiles(&gameTextLayer0, 0xC, 6, 0x40A, 2, 2, 0);
    gameDrawTextOrTiles(&gameTextLayer0, 0xF, 6, 0x228, 2, 2, 0);
    if (D_8035EAFC != 0xFF) gameDrawTextOrTiles(&gameTextLayer0, 0x11, 6, D_8035EAFC + 0xE000, 2, 1, 0);
    else gameDrawTextOrTiles(&gameTextLayer0, 0x11, 6, 0x40A, 2, 2, 0);
    gameDrawTextOrTiles(&gameTextLayer0, 0x14, 6, 0x22A, 2, 2, 0);
    if (D_8035EB00 != 0xFF) gameDrawTextOrTiles(&gameTextLayer0, 0x16, 6, D_8035EB00 + 0xE000, 2, 1, 0);
    else gameDrawTextOrTiles(&gameTextLayer0, 0x16, 6, 0x40A, 2, 2, 0);
    gameDrawTextOrTiles(&gameTextLayer0, 0x19, 6, 0x22C, 2, 2, 0);
    if (D_8035EB04 != 0xFF) gameDrawTextOrTiles(&gameTextLayer0, 0x1B, 6, D_8035EB04 + 0xE000, 2, 1, 0);
    else gameDrawTextOrTiles(&gameTextLayer0, 0x1B, 6, 0x40A, 2, 2, 0);
    gameDrawTextOrTiles(&gameTextLayer0, 0x1E, 6, 0x22E, 2, 2, 0);
    sp3C = D_8021106C[D_8020C038] / 1000; gameDrawTextOrTiles(&gameTextLayer0, 0x20, 6, sp3C + 0xE000, 1, 1, 0);
    sp3C = sp3C * 1000; sp38 = (D_8021106C[D_8020C038] - sp3C) / 100; gameDrawTextOrTiles(&gameTextLayer0, 0x21, 6, sp38 + 0xE000, 1, 1, 0);
    sp38 = sp38 * 100; sp34 = (D_8021106C[D_8020C038] - sp3C - sp38) / 10; gameDrawTextOrTiles(&gameTextLayer0, 0x22, 6, sp34 + 0xE000, 1, 1, 0);
    sp34 = sp34 * 10; sp3C = D_8021106C[D_8020C038] - sp3C - sp38 - sp34; gameDrawTextOrTiles(&gameTextLayer0, 0x23, 6, sp3C + 0xE000, 1, 0, 0);
    gameClearSpriteQueue();
    func_8031F22C(2, D_8035EB5C + 9, 0, 0x86);
    func_8031F450();
}
