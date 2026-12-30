typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32; typedef double f64;

extern void gameTilemapFillRect(void *, s32, s32, s32, s32, s32);
extern void gameDrawTextOrTiles(void *, s32, s32, s32, s32, s32, s32);
extern s32 gameTextLayer0;
extern s32 D_8020A818[];
extern s32 D_80353308[];
void func_80326490(void) {
    s32 i;
    s32 *p;
    gameTilemapFillRect(&gameTextLayer0, 4, 26, 16, 2, 0xFFFF);
    for (p = D_8020A818, i = 4; i < 36; i += 4) {
        s32 x;
        x = *p;
        gameDrawTextOrTiles(&gameTextLayer0, i, 26, D_80353308[x], 4, 2, 0);
        p++;
    }
}
