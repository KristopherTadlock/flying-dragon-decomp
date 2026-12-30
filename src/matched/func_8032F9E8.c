typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32; typedef double f64;
extern void gamePlaySound(s32);
extern void gameTilemapFillRect(char *, s32, s32, s32, s32, s32);
extern void gameDrawTextOrTiles(char *, s32, s32, s32, s32, s32, s32);
extern void func_80332BFC(s32, s32);
extern void func_8033B734(s32);
extern char gameTextLayer0[];
extern s32 D_8020C038;
extern u16 D_80355210[];
extern s32 D_8035EB08;
extern s32 D_8035EB0C;
extern s32 D_8035EB10;
extern s32 D_8035EB14;
extern s32 D_8035EBF0;
void func_8032F9E8(s32 arg0, s32 arg1) {
    if (arg1 & 0xC000) {
        gamePlaySound(0x1F);
        if (arg0 == 0) {
            func_8033B734(0x37);
            D_8035EB08 = 1;
        } else {
            func_8033B734(0x38);
            D_8035EB0C = 1;
        }
        if (arg0 == 0) {
            gameTilemapFillRect(gameTextLayer0, 0, 0, 0x26, 0x10, 0xFFFF);
        } else {
            gameTilemapFillRect(gameTextLayer0, 0, 0xF, 0x26, 0x10, 0xFFFF);
        }
        if (arg0 == 0) {
            gameDrawTextOrTiles(gameTextLayer0, 4, 3, 0x51E, 2, 2, 0);
            gameDrawTextOrTiles(gameTextLayer0, 0x22, 3, 0x520, 2, 2, 0);
            gameDrawTextOrTiles(gameTextLayer0, 2, 4, 0x956, 2, 2, 0);
            gameDrawTextOrTiles(gameTextLayer0, 2, 0xD, 0x954, 2, 2, 0);
            gameDrawTextOrTiles(gameTextLayer0, 0x24, 4, 0x956, 2, 2, 0);
            gameDrawTextOrTiles(gameTextLayer0, 0x24, 0xD, 0x954, 2, 2, 0);
        } else {
            gameDrawTextOrTiles(gameTextLayer0, 4, 0x11, 0x51E, 2, 2, 0);
            gameDrawTextOrTiles(gameTextLayer0, 0x22, 0x11, 0x520, 2, 2, 0);
            gameDrawTextOrTiles(gameTextLayer0, 2, 0x11, 0x956, 2, 2, 0);
            gameDrawTextOrTiles(gameTextLayer0, 2, 0x1A, 0x954, 2, 2, 0);
            gameDrawTextOrTiles(gameTextLayer0, 0x24, 0x11, 0x956, 2, 2, 0);
            gameDrawTextOrTiles(gameTextLayer0, 0x24, 0x1A, 0x954, 2, 2, 0);
        }
        if (arg0 == 0) {
            gameDrawTextOrTiles(gameTextLayer0, 8, 3, D_80355210[D_8035EB10], 0, 0, 0);
        } else {
            gameDrawTextOrTiles(gameTextLayer0, 8, 0x11, D_80355210[D_8035EB14], 0, 0, 0);
        }
        D_8035EBF0 = D_8020C038;
        D_8020C038 = arg0;
        func_80332BFC(arg0, 0);
        D_8020C038 = D_8035EBF0;
        gameDrawTextOrTiles(gameTextLayer0, 4, 0xE, 0x813A, 0, 0, 0);
    }
}
