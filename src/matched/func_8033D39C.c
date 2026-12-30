typedef int s32;
extern char gameTextLayer0[];
extern void gameTilemapFillRect(char *, s32, s32, s32, s32, s32);
extern void gameDrawTextOrTiles(char *, s32, s32, s32, s32, s32, s32);
void func_8033D39C(s32 arg0, s32 arg1, s32 arg2) {
    if (arg0 == 0) {
        gameTilemapFillRect(gameTextLayer0, 0xB, 0xD, 2, 2, 0xFFFF);
    } else {
        gameDrawTextOrTiles(gameTextLayer0, 0xB, 0xD, 0x956, 2, 2, 0);
    }
    if (arg1 >= arg2 - 1) {
        gameTilemapFillRect(gameTextLayer0, 0xB, 0x1B, 2, 2, 0xFFFF);
    } else {
        gameDrawTextOrTiles(gameTextLayer0, 0xB, 0x1B, 0x954, 2, 2, 0);
    }
}
