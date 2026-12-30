typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;
extern s32 gameTextLayer0;
extern s32 D_803574F4[];
void gameTilemapFillRect(s32 *, s32, s32, s32, s32, s32);
void gameDrawTextOrTiles(s32 *, s32, s32, s32, s32, s32, s32);
void func_803462DC(s32 arg0, s32 arg1, s32 arg2) {
    if (!(arg2 & 0x80)) {
        if (arg0 == 0) {
            if (arg1 < 9) {
                gameDrawTextOrTiles(&gameTextLayer0, D_803574F4[arg1], 5, 0x954, 2, 2, 0);
            }
        } else {
            if (arg1 < 9) {
                gameTilemapFillRect(&gameTextLayer0, D_803574F4[arg1], 5, 2, 2, 0xFFFF);
            }
        }
    } else {
        gameTilemapFillRect(&gameTextLayer0, D_803574F4[arg1], 5, 2, 2, 0xFFFF);
    }
}
