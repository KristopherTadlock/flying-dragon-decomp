typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;
extern s32 D_8035FB1C;
extern s32 D_8035FB20;
extern s32 D_803535BC[];
extern s32 gameTextLayer0[];
extern void gameDrawTextOrTiles(s32 *, s32, s32, s32, s32, s32, s32);
extern void gameTilemapFillRect(s32 *, s32, s32, s32, s32, s32);
void func_80324854(s32 arg0, s32 arg1) {
    s32 idx;
    if (arg0 == 0) {
        idx = D_8035FB1C;
    } else {
        idx = D_8035FB20;
    }
    if (arg1 == 0) {
        gameDrawTextOrTiles(gameTextLayer0, D_803535BC[idx], 0x14, 0x954, 2, 2, 0);
    } else {
        gameTilemapFillRect(gameTextLayer0, D_803535BC[idx], 0x14, 2, 2, 0xFFFF);
    }
}
