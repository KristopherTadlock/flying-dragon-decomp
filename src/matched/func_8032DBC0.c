typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32; typedef double f64;
extern u8 gameTextLayer0[];
extern s32 D_8035EB08;
extern s32 D_8035EB0C;
extern void gameTilemapFillRect(u8 *, s32, s32, s32, s32, s32);
extern void gameDrawTextOrTiles(u8 *, s32, s32, s32, s32, s32, s32);
void func_8032DBC0(s32 a0) {
    if (a0 == 0) {
        if (D_8035EB0C == 5) {
            D_8035EB08 = 6;
        } else {
            gameTilemapFillRect(gameTextLayer0, 4, 5, 0x20, 4, 0xFFFF);
            gameDrawTextOrTiles(gameTextLayer0, 4, 5, 0x8036, 0, 3, 0);
            D_8035EB08++;
        }
    } else {
        if (D_8035EB08 == 5) {
            D_8035EB0C = 6;
        } else {
            gameTilemapFillRect(gameTextLayer0, 4, 0x17, 0x20, 4, 0xFFFF);
            gameDrawTextOrTiles(gameTextLayer0, 4, 0x17, 0x8035, 0, 3, 0);
            D_8035EB0C++;
        }
    }
}
