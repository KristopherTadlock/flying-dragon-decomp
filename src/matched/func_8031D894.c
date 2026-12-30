typedef int s32; typedef unsigned short u16;
extern s32 D_8035F138; extern u16 D_80352A7C[]; extern char gameTextLayer0[];
void gameDrawTextOrTiles();
void func_8031D894(s32 arg0)
{
    if (arg0 & 0x200) {
        if (D_8035F138 == 0) D_8035F138 = 1;
        D_8035F138--;
    } else {
        D_8035F138++;
        if (D_8035F138 == 2) D_8035F138 = 1;
    }
    gameDrawTextOrTiles(gameTextLayer0, 0x13, 0xE, D_80352A7C[D_8035F138], 0, 0, 0);
}
