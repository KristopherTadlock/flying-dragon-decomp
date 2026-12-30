typedef signed char s8;typedef unsigned char u8;typedef short s16;typedef unsigned short u16;typedef int s32;typedef unsigned int u32;typedef float f32;typedef double f64;
extern s32 gameTextLayer0;
extern u16 D_80354CEC[];
extern u16 D_80354D1C[];
extern s32 D_8035EAF8;
extern s32 D_8035EAFC;
extern s32 D_8035EB00;
extern s32 D_8035EB04;
void gameDrawTextOrTiles(s32 *, s32, s32, s32, s32, s32, s32 *);
void func_8033A140(s32, s32);
s32 func_8033B49C(s32, s32);
s32 func_80339D50(s32);
s32 func_80339D90(s32, s32);
void func_8031F22C(s32, s32, s32, s32);
void func_80347E40(s32 arg0, s32 arg1) {
    func_8033A140(arg0, arg1);
    gameDrawTextOrTiles(&gameTextLayer0, 3, 0xC, D_80354CEC[arg1], 0, 0, 0);
    if (func_8033B49C(arg0, arg1) != 0) {
        gameDrawTextOrTiles(&gameTextLayer0, 3, 3, 0x6B4, 2, 2, (s32 *)0x9000);
    }
    gameDrawTextOrTiles(&gameTextLayer0, 0xF, 0xC, 0xB5C, 4, 2, 0);
    gameDrawTextOrTiles(&gameTextLayer0, 0x13, 0xC, D_80354D1C[func_80339D50(func_80339D90(arg0, arg1))], 2, 2, 0);
    gameDrawTextOrTiles(&gameTextLayer0, 0x15, 0xC, 0x226, 2, 2, 0);
    if (D_8035EAF8 != 0xFF) {
        gameDrawTextOrTiles(&gameTextLayer0, 0x17, 0xC, D_8035EAF8 + 0xE000, 2, 1, 0);
    } else {
        gameDrawTextOrTiles(&gameTextLayer0, 0x17, 0xC, 0x40A, 2, 2, 0);
    }
    gameDrawTextOrTiles(&gameTextLayer0, 0x19, 0xC, 0x228, 2, 2, 0);
    if (D_8035EAFC != 0xFF) {
        gameDrawTextOrTiles(&gameTextLayer0, 0x1B, 0xC, D_8035EAFC + 0xE000, 2, 1, 0);
    } else {
        gameDrawTextOrTiles(&gameTextLayer0, 0x1B, 0xC, 0x40A, 2, 2, 0);
    }
    gameDrawTextOrTiles(&gameTextLayer0, 0x1D, 0xC, 0x22A, 2, 2, 0);
    if (D_8035EB00 != 0xFF) {
        gameDrawTextOrTiles(&gameTextLayer0, 0x1F, 0xC, D_8035EB00 + 0xE000, 2, 1, 0);
    } else {
        gameDrawTextOrTiles(&gameTextLayer0, 0x1F, 0xC, 0x40A, 2, 2, 0);
    }
    gameDrawTextOrTiles(&gameTextLayer0, 0x21, 0xC, 0x22C, 2, 2, 0);
    if (D_8035EB04 != 0xFF) {
        gameDrawTextOrTiles(&gameTextLayer0, 0x23, 0xC, D_8035EB04 + 0xE000, 2, 1, 0);
    } else {
        gameDrawTextOrTiles(&gameTextLayer0, 0x23, 0xC, 0x40A, 2, 2, 0);
    }
    func_8031F22C(2, arg1 + 9, 0, 0x87);
}
