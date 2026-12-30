typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;
extern s32 gameTextLayer0[];
extern s32 D_8020C038;
extern u16 D_80354D1C[];
extern s32 D_8035EAF8;
extern s32 D_8035EAFC;
extern s32 D_8035EB00;
extern s32 D_8035EB04;
extern s32 D_8035EB5C;
void gameDrawTextOrTiles(s32 *, s32, s32, s32, s32, s32, s32);
s32 func_80339D50(s32);
s32 func_80339D90(s32, s32);
void func_8033A140(s32, s32);
void func_8033A944(s32, s32, s32, s32, s32, s32, s32);
void func_80335AA0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    if (arg0 == 0) {
        func_8033A140(D_8020C038, D_8035EB5C);
    } else {
        func_8033A944(D_8020C038, D_8035EB5C, arg1, arg2, arg3, arg4, arg5);
    }
    gameDrawTextOrTiles(gameTextLayer0, 0x19, 4, D_80354D1C[func_80339D50(func_80339D90(D_8020C038, D_8035EB5C))], 2, 2, 0);
    if (D_8035EAF8 != 0xFF) {
        gameDrawTextOrTiles(gameTextLayer0, 0xC, 6, D_8035EAF8 + 0xE000, 2, 1, 0);
    } else {
        gameDrawTextOrTiles(gameTextLayer0, 0xC, 6, 0x40A, 2, 2, 0);
    }
    if (D_8035EAFC != 0xFF) {
        gameDrawTextOrTiles(gameTextLayer0, 0x11, 6, D_8035EAFC + 0xE000, 2, 1, 0);
    } else {
        gameDrawTextOrTiles(gameTextLayer0, 0x11, 6, 0x40A, 2, 2, 0);
    }
    if (D_8035EB00 != 0xFF) {
        gameDrawTextOrTiles(gameTextLayer0, 0x16, 6, D_8035EB00 + 0xE000, 2, 1, 0);
    } else {
        gameDrawTextOrTiles(gameTextLayer0, 0x16, 6, 0x40A, 2, 2, 0);
    }
    if (D_8035EB04 != 0xFF) {
        gameDrawTextOrTiles(gameTextLayer0, 0x1B, 6, D_8035EB04 + 0xE000, 2, 1, 0);
    } else {
        gameDrawTextOrTiles(gameTextLayer0, 0x1B, 6, 0x40A, 2, 2, 0);
    }
}
