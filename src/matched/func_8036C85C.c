typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32; typedef double f64;
extern s32 gameTextLayer0;
void gameTilemapSetCell(s32 *, s32, s32, s32);
void func_8036C85C(s32 arg0, s32 arg1, s32 arg2) {
    if (arg2) {
        gameTilemapSetCell(&gameTextLayer0, arg0, arg1, 0x520);
        gameTilemapSetCell(&gameTextLayer0, arg0 + 1, arg1, 0x521);
        gameTilemapSetCell(&gameTextLayer0, arg0, arg1 + 1, 0x560);
        gameTilemapSetCell(&gameTextLayer0, arg0 + 1, arg1 + 1, 0x561);
    } else {
        gameTilemapSetCell(&gameTextLayer0, arg0, arg1, 0xFFFF);
        gameTilemapSetCell(&gameTextLayer0, arg0 + 1, arg1, 0xFFFF);
        gameTilemapSetCell(&gameTextLayer0, arg0, arg1 + 1, 0xFFFF);
        gameTilemapSetCell(&gameTextLayer0, arg0 + 1, arg1 + 1, 0xFFFF);
    }
}
