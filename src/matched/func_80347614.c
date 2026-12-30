typedef unsigned short u16;
typedef int s32;
extern s32 gameTextLayer0;
extern s32 D_8035EB08;
extern s32 D_8035EB10;
extern u16 D_80355210[];
extern void func_800AC384(s32);
extern void func_8033B734(s32);
extern void gameTilemapFillRect(s32 *, s32, s32, s32, s32, s32);
extern void gameDrawTextOrTiles(s32 *, s32, s32, s32, s32, s32, s32);
extern void func_80332BFC(s32, s32);

void func_80347614(s32 arg0, s32 arg1) {
    if (arg1 & 0xC000) {
        func_800AC384(0x1F);
        func_8033B734(0x37);
        D_8035EB08 = 1;
        gameTilemapFillRect(&gameTextLayer0, 0, 0, 0x26, 0x10, 0xFFFF);
        gameDrawTextOrTiles(&gameTextLayer0, 4, 3, 0x51E, 2, 2, 0);
        gameDrawTextOrTiles(&gameTextLayer0, 0x22, 3, 0x520, 2, 2, 0);
        gameDrawTextOrTiles(&gameTextLayer0, 2, 4, 0x956, 2, 2, 0);
        gameDrawTextOrTiles(&gameTextLayer0, 2, 0xD, 0x954, 2, 2, 0);
        gameDrawTextOrTiles(&gameTextLayer0, 0x24, 4, 0x956, 2, 2, 0);
        gameDrawTextOrTiles(&gameTextLayer0, 0x24, 0xD, 0x954, 2, 2, 0);
        gameDrawTextOrTiles(&gameTextLayer0, 8, 3, D_80355210[D_8035EB10], 0, 0, 0);
        func_80332BFC(arg0, 0);
        gameDrawTextOrTiles(&gameTextLayer0, 4, 0xE, 0x813A, 0, 0, 0);
    }
}
