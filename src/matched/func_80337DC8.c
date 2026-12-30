typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32; typedef double f64;
extern s32 gameTextLayer0; extern s32 D_8020FFE8; extern s32 D_8020FFF0;
extern u16 D_80354CDA[]; extern u16 D_80354D1C[];
extern s32 D_8035EAF8; extern s32 D_8035EAFC; extern s32 D_8035EB00; extern s32 D_8035EB04;
void gameDrawTextOrTiles(s32 *, s32, s32, s32, s32, s32, s32);
void func_8031F22C(s32, s32, s32, s32);
s32 func_80339D50(s32); s32 func_80339D90(s32, s32);
void func_8033A140(s32, s32); s32 func_8033B49C(s32, s32);
void func_80337DC8(s32 arg0) {
    func_8033A140(1, D_8020FFE8 - 9);
    gameDrawTextOrTiles(&gameTextLayer0, 3, 0x10, D_80354CDA[D_8020FFE8], 0, 0, 0);
    if (func_8033B49C(1, D_8020FFE8 - 9) != 0) {
        gameDrawTextOrTiles(&gameTextLayer0, 3, 0x13, 0x6B4, 2, 2, 0x9000);
    } else if ((D_8020FFF0 == 7) || (D_8020FFF0 == 8)) {
        gameDrawTextOrTiles(&gameTextLayer0, 3, 0x13, 0x6B4, 2, 2, 0x9000);
    }
    gameDrawTextOrTiles(&gameTextLayer0, 0xF, 0x10, 0xB5C, 4, 2, 0);
    gameDrawTextOrTiles(&gameTextLayer0, 0x13, 0x10, D_80354D1C[func_80339D50(func_80339D90(1, D_8020FFE8 - 9))], 2, 2, 0);
    gameDrawTextOrTiles(&gameTextLayer0, 0x15, 0x10, 0x226, 2, 2, 0);
    if (D_8035EAF8 != 0xFF) {
        gameDrawTextOrTiles(&gameTextLayer0, 0x17, 0x10, D_8035EAF8 + 0xE000, 2, 1, 0);
    } else {
        gameDrawTextOrTiles(&gameTextLayer0, 0x17, 0x10, 0x40A, 2, 2, 0);
    }
    gameDrawTextOrTiles(&gameTextLayer0, 0x19, 0x10, 0x228, 2, 2, 0);
    if (D_8035EAFC != 0xFF) {
        gameDrawTextOrTiles(&gameTextLayer0, 0x1B, 0x10, D_8035EAFC + 0xE000, 2, 1, 0);
    } else {
        gameDrawTextOrTiles(&gameTextLayer0, 0x1B, 0x10, 0x40A, 2, 2, 0);
    }
    gameDrawTextOrTiles(&gameTextLayer0, 0x1D, 0x10, 0x22A, 2, 2, 0);
    if (D_8035EB00 != 0xFF) {
        gameDrawTextOrTiles(&gameTextLayer0, 0x1F, 0x10, D_8035EB00 + 0xE000, 2, 1, 0);
    } else {
        gameDrawTextOrTiles(&gameTextLayer0, 0x1F, 0x10, 0x40A, 2, 2, 0);
    }
    gameDrawTextOrTiles(&gameTextLayer0, 0x21, 0x10, 0x22C, 2, 2, 0);
    if (D_8035EB04 != 0xFF) {
        gameDrawTextOrTiles(&gameTextLayer0, 0x23, 0x10, D_8035EB04 + 0xE000, 2, 1, 0);
    } else {
        gameDrawTextOrTiles(&gameTextLayer0, 0x23, 0x10, 0x40A, 2, 2, 0);
    }
    if (arg0 == 1) {
        func_8031F22C(2, D_8020FFE8, 1, 0x88);
    } else {
        func_8031F22C(2, D_8020FFE8, 1, 8);
    }
}
