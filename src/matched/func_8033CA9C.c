typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;
extern s32 gameTextLayer0[];
extern s32 D_8035ACFC;
extern s32 D_8035AD14;
extern s32 D_8035AD1C;
extern s32 D_8035AD24;
extern s32 D_8035AD2C;
extern s32 D_8035E11C;
void gameTilemapFillRect(s32 *, s32, s32, s32, s32, s32);
void gameDrawTextOrTiles(s32 *, s32, s32, s32, s32, s32, s32);
void func_8033CA9C(void) {
    if (D_8035ACFC == 0) {
        gameTilemapFillRect(gameTextLayer0, 4, 3, 2, 2, 0xFFFF);
    } else {
        gameDrawTextOrTiles(gameTextLayer0, 4, 3, 0x51E, 2, 2, 0);
    }
    if (D_8035ACFC >= D_8035E11C - 1) {
        gameTilemapFillRect(gameTextLayer0, 0x23, 3, 2, 2, 0xFFFF);
    } else {
        gameDrawTextOrTiles(gameTextLayer0, 0x23, 3, 0x520, 2, 2, 0);
    }
    if (D_8035AD14 == D_8035AD24) {
        gameTilemapFillRect(gameTextLayer0, 4, 5, 2, 2, 0xFFFF);
        gameTilemapFillRect(gameTextLayer0, 0x23, 5, 2, 2, 0xFFFF);
    } else {
        gameDrawTextOrTiles(gameTextLayer0, 4, 5, 0x956, 2, 2, 0);
        gameDrawTextOrTiles(gameTextLayer0, 0x23, 5, 0x956, 2, 2, 0);
    }
    if (D_8035AD1C >= D_8035AD2C - 1) {
        gameTilemapFillRect(gameTextLayer0, 4, 0x15, 2, 2, 0xFFFF);
        gameTilemapFillRect(gameTextLayer0, 0x23, 0x15, 2, 2, 0xFFFF);
    } else {
        gameDrawTextOrTiles(gameTextLayer0, 4, 0x15, 0x954, 2, 2, 0);
        gameDrawTextOrTiles(gameTextLayer0, 0x23, 0x15, 0x954, 2, 2, 0);
    }
}
