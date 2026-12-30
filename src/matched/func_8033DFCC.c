typedef int s32;
extern char gameTextLayer0[];
void gameDrawTextOrTiles();
void func_8033DFCC(s32 arg0, s32 arg1, s32 arg2)
{
    gameDrawTextOrTiles(gameTextLayer0, arg1, arg2, 0xD2C, 2, 2, 0);
    gameDrawTextOrTiles(gameTextLayer0, arg1 + 2, arg2, arg0 + 0xE001, 3, 0, 0);
}
