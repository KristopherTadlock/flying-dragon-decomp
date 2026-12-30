typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32; typedef double f64;
void gameTilemapFillRect();
void gameDrawTextOrTiles();
void func_80332BFC();
extern s32 gameTextLayer0;
extern s32 D_8020C038;
extern u16 D_80355210[];
extern s32 D_8035EAA8;
extern s32 D_8035EB08;
extern s32 D_8035EB0C;
extern s32 D_8035EB10;
extern s32 D_8035EB14;
extern s32 D_8035EB18;
extern s32 D_8035EB1C;
extern s32 D_8035EB20;
extern s32 D_8035EB24;
extern s32 D_8035EB28;
extern s32 D_8035EB2C;
extern s32 D_8035EBF0;

void func_8032CFE4(s32 arg0) {
    s32 sp34;

    D_8035EBF0 = D_8020C038;
    D_8020C038 = arg0;
    sp34 = D_8035EAA8 * 5;
    if (arg0 == 0) {
        gameTilemapFillRect(&gameTextLayer0, 0, 0, 0x26, 0xE, 0xFFFF);
    } else {
        gameTilemapFillRect(&gameTextLayer0, 0, 0xF, 0x26, 0x10, 0xFFFF);
    }
    if (arg0 == 0) {
        gameDrawTextOrTiles(&gameTextLayer0, 4, 3, 0x51EU, 2, 2, 0);
        gameDrawTextOrTiles(&gameTextLayer0, 0x22, 3, 0x520U, 2, 2, 0);
        gameDrawTextOrTiles(&gameTextLayer0, 2, 4, 0x956U, 2, 2, 0);
        gameDrawTextOrTiles(&gameTextLayer0, 2, 0xD, 0x954U, 2, 2, 0);
        gameDrawTextOrTiles(&gameTextLayer0, 0x24, 4, 0x956U, 2, 2, 0);
        gameDrawTextOrTiles(&gameTextLayer0, 0x24, 0xD, 0x954U, 2, 2, 0);
        D_8035EB10 = sp34;
        D_8035EB18 = 0;
        D_8035EB20 = 0;
        D_8035EB28 = 0;
        D_8035EB08 += 1;
    } else {
        gameDrawTextOrTiles(&gameTextLayer0, 4, 0x11, 0x51EU, 2, 2, 0);
        gameDrawTextOrTiles(&gameTextLayer0, 0x22, 0x11, 0x520U, 2, 2, 0);
        gameDrawTextOrTiles(&gameTextLayer0, 2, 0x11, 0x956U, 2, 2, 0);
        gameDrawTextOrTiles(&gameTextLayer0, 2, 0x1A, 0x954U, 2, 2, 0);
        gameDrawTextOrTiles(&gameTextLayer0, 0x24, 0x11, 0x956U, 2, 2, 0);
        gameDrawTextOrTiles(&gameTextLayer0, 0x24, 0x1A, 0x954U, 2, 2, 0);
        D_8035EB14 = sp34;
        D_8035EB1C = 0;
        D_8035EB24 = 0;
        D_8035EB2C = 0;
        D_8035EB0C += 1;
    }
    if (arg0 == 0) {
        gameDrawTextOrTiles(&gameTextLayer0, 8, 3, D_80355210[D_8035EB10], 0, 0, 0);
    } else {
        gameDrawTextOrTiles(&gameTextLayer0, 8, 0x11, D_80355210[D_8035EB14], 0, 0, 0);
    }
    func_80332BFC(arg0, 0);
    D_8020C038 = D_8035EBF0;
    gameDrawTextOrTiles(&gameTextLayer0, 4, 0xE, 0x813AU, 0, 0, 0);
}
