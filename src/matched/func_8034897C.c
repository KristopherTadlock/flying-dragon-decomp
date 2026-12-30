typedef int s32;
extern char gameTextLayer0[];
extern s32 D_8035EBA0;
extern void gameTilemapFillRect(char *, s32, s32, s32, s32, s32);
extern void func_8033B734(s32);
extern void func_8033E048(s32, s32, s32, s32);
extern void gameDrawTextOrTiles(char *, s32, s32, s32, s32, s32, s32);
void func_8034897C(void) {
    s32 var;
    gameTilemapFillRect(gameTextLayer0, 6, 0x12, 0x24, 0xE, 0xFFFF);
    func_8033B734(0x38);
    var = D_8035EBA0;
    if (var != 0xFF) {
        func_8033E048(var, 0x18, 0x98, 0x38);
        gameDrawTextOrTiles(gameTextLayer0, 0xD, 0x13, D_8035EBA0 + 0x8000, 0, 5, 0);
        var = D_8035EBA0;
        if (var < 0x65) {
            gameDrawTextOrTiles(gameTextLayer0, 0xD, 0x15, var + 0x8000, 0, 9, 0);
        }
    }
}
