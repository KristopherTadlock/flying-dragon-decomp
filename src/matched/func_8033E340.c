typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32; typedef double f64;

extern void gameTilemapFillRect(void *, s32, s32, s32, s32, s32);
extern void gameDrawTextOrTiles(void *, s32, s32, s32, s32, s32, s32);
extern s32 gameTextLayer0;
extern s32 D_80356524[];
void func_8033E340(s32 a0, s32 a1, s32 a2) {
    gameTilemapFillRect(&gameTextLayer0, a1, a2, 12, 2, 0xFFFF);
    gameDrawTextOrTiles(&gameTextLayer0, a1, a2, D_80356524[a0], 0, 0, 0);
}
