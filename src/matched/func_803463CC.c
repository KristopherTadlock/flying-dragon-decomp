typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32; typedef double f64;
extern u8 gameTextLayer0[];
extern s32 D_80357518[];
extern void gameDrawTextOrTiles(u8 *, s32, s32, s32, s32, s32, s32);
extern void gameTilemapFillRect(u8 *, s32, s32, s32, s32, s32);
void func_803463CC(s32 a0, s32 a1) {
    if (a1 < 9) {
        if (a0 == 0) {
            gameDrawTextOrTiles(gameTextLayer0, D_80357518[a1], 5, 0x954, 2, 2, 0);
        } else {
            gameTilemapFillRect(gameTextLayer0, D_80357518[a1], 5, 2, 2, 0xFFFF);
        }
    } else {
        gameTilemapFillRect(gameTextLayer0, D_80357518[a1], 5, 2, 2, 0xFFFF);
    }
}
