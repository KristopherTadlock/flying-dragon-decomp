typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;
extern s32 gameTextLayer0;
extern s32 D_8020FFDC;
extern s32 D_8020FFE4;
extern s32 D_8020FFE8;
extern s32 D_8020FFF0;
void gameTilemapFillRect(s32 *, s32, s32, s32, s32, s32);
void func_8033B734(s32);
void gameDrawTextOrTiles(s32 *, s32, s32, s32, s32, s32, s32);
s32 func_8033B49C(s32, s32);
void func_80335320(s32, s32, s32, s32);
void func_80338F38(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (arg0 == 0) {
        gameTilemapFillRect(&gameTextLayer0, 0xD, 3, 0x1C, 8, 0xFFFF);
    } else {
        gameTilemapFillRect(&gameTextLayer0, 0xD, 0x13, 0x1C, 8, 0xFFFF);
    }
    if (arg0 == 0) {
        func_8033B734(0x37);
    } else {
        func_8033B734(0x38);
    }
    if (arg0 == 0) {
        gameDrawTextOrTiles(&gameTextLayer0, 7, 3, 0x232, 2, 2, 0);
        gameDrawTextOrTiles(&gameTextLayer0, 7, 5, 0x22A, 2, 2, 0);
        gameDrawTextOrTiles(&gameTextLayer0, 7, 7, 0x230, 2, 2, 0);
        gameDrawTextOrTiles(&gameTextLayer0, 7, 9, 0x230, 2, 2, 0);
        gameDrawTextOrTiles(&gameTextLayer0, 6, 1, 0x51E, 2, 2, 0);
        gameDrawTextOrTiles(&gameTextLayer0, 0x24, 1, 0x520, 2, 2, 0);
        if (arg3 != 3) {
            if (func_8033B49C(0, D_8020FFDC - 9) != 0) {
                gameDrawTextOrTiles(&gameTextLayer0, 3, 3, 0x6B4, 2, 2, 0x9000);
            } else if (D_8020FFE4 == 7 || D_8020FFE4 == 8) {
                gameDrawTextOrTiles(&gameTextLayer0, 3, 3, 0x6B4, 2, 2, 0x9000);
            }
        } else if (func_8033B49C(0, D_8020FFE8 - 9) != 0) {
            gameDrawTextOrTiles(&gameTextLayer0, 3, 3, 0x6B4, 2, 2, 0x9000);
        } else if (D_8020FFF0 == 7 || D_8020FFF0 == 8) {
            gameDrawTextOrTiles(&gameTextLayer0, 3, 3, 0x6B4, 2, 2, 0x9000);
        }
    } else {
        gameDrawTextOrTiles(&gameTextLayer0, 7, 0x13, 0x232, 2, 2, 0);
        gameDrawTextOrTiles(&gameTextLayer0, 7, 0x15, 0x22A, 2, 2, 0);
        gameDrawTextOrTiles(&gameTextLayer0, 7, 0x17, 0x230, 2, 2, 0);
        gameDrawTextOrTiles(&gameTextLayer0, 7, 0x19, 0x230, 2, 2, 0);
        gameDrawTextOrTiles(&gameTextLayer0, 6, 0x1B, 0x51E, 2, 2, 0);
        gameDrawTextOrTiles(&gameTextLayer0, 0x24, 0x1B, 0x520, 2, 2, 0);
        if (func_8033B49C(1, D_8020FFE8 - 9) != 0) {
            gameDrawTextOrTiles(&gameTextLayer0, 3, 0x13, 0x6B4, 2, 2, 0x9000);
        } else if (D_8020FFF0 == 7 || D_8020FFF0 == 8) {
            gameDrawTextOrTiles(&gameTextLayer0, 3, 0x13, 0x6B4, 2, 2, 0x9000);
        }
    }
    if (arg0 == 0) {
        func_80335320(arg0, 0, 1, arg2);
        func_80335320(arg0, 1, 1, arg2);
        func_80335320(arg0, 2, 1, arg2);
        func_80335320(arg0, 3, 1, arg2);
        return;
    }
    func_80335320(arg0, 0, 1, arg2);
    func_80335320(arg0, 1, 1, arg2);
    func_80335320(arg0, 2, 1, arg2);
    func_80335320(arg0, 3, 1, arg2);
}
