typedef int s32;
extern s32 gameTextLayer0;
void gameDrawTextOrTiles(void *, s32, s32, s32, s32, s32, s32);
void gameTilemapFillRect(void *, s32, s32, s32, s32, s32);
void func_8033CEEC(s32 arg0, s32 arg1, s32 arg2) {
    if (arg0 < 0x64) {
        gameDrawTextOrTiles(&gameTextLayer0, arg1, arg2, arg0 + 0x8000, 0, 9, 0);
    } else if ((arg0 >= 0x6A && arg0 < 0x6E) || arg0 == 0x93 || arg0 == 0x94) {
        gameDrawTextOrTiles(&gameTextLayer0, arg1, arg2, 0x8088, 0, 9, 0);
    } else if ((arg0 >= 0x71 && arg0 < 0x93) || arg0 == 0xAD || arg0 == 0xAE) {
        gameDrawTextOrTiles(&gameTextLayer0, arg1, arg2, 0x8086, 0, 9, 0);
    } else if (arg0 >= 0x95 && arg0 < 0xAD) {
        gameDrawTextOrTiles(&gameTextLayer0, arg1, arg2, arg0 + 0x7FCF, 0, 9, 0);
    } else if (arg0 >= 0xBD && arg0 < 0xC7) {
        gameDrawTextOrTiles(&gameTextLayer0, arg1, arg2, arg0 + 0x7FBF, 0, 9, 0);
    } else if (arg0 == 0xC7) {
        gameDrawTextOrTiles(&gameTextLayer0, arg1, arg2, 0x808B, 0, 9, 0);
    } else {
        gameTilemapFillRect(&gameTextLayer0, arg1, arg2, 6, 0x16, 0xFFFF);
    }
}
