typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;
extern s32 D_8035FB28;
extern s32 D_80353884[];
extern s32 gameTextLayer1[];
extern void gameDrawTextOrTiles(s32 *, s32, s32, s32, s32, s32, s32);
extern void gameTilemapFillRect(s32 *, s32, s32, s32, s32, s32);
void func_80325D38(s32 arg0) {
    if (arg0 == 0) {
        gameDrawTextOrTiles(gameTextLayer1, 0x10, D_80353884[D_8035FB28], 0x520, 2, 2, 0);
    } else {
        gameTilemapFillRect(gameTextLayer1, 0x10, D_80353884[D_8035FB28], 2, 2, 0xFFFF);
    }
}
