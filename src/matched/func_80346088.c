typedef signed char s8;typedef unsigned char u8;typedef short s16;typedef unsigned short u16;typedef int s32;typedef unsigned int u32;typedef float f32;typedef double f64;
extern s32 gameTextLayer0;
extern s32 D_8020ACDC;
extern u16 D_803574D8[];
void func_800AC384(s32);
void gameTilemapFillRect(s32 *, s32, s32, s32, s32, s32);
void gameDrawTextOrTiles(s32 *, s32, s32, s32, s32, s32, s32);
void func_80346088(s32 arg0) {
    func_800AC384(0x1F);
    gameTilemapFillRect(&gameTextLayer0, 4, 0x16, 0x16, 2, 0xFFFF);
    if (arg0 & 0x800) {
        if (D_8020ACDC == 0) D_8020ACDC++;
        D_8020ACDC--;
    } else {
        D_8020ACDC++;
        if (D_8020ACDC == 13) D_8020ACDC--;
    }
    gameDrawTextOrTiles(&gameTextLayer0, 4, 0x16, D_803574D8[D_8020ACDC], 0, 0, 0);
}
