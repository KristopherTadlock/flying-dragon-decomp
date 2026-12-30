typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;

extern s32 D_8035E77C;
extern s32 D_803532EC[];
extern char gameTextLayer1[];
extern void gameDrawTextOrTiles(char *, s32, s32, s32, s32, s32, s32);
extern void gameTilemapFillRect(char *, s32, s32, s32, s32, s32);
void func_80321CB0(s32 arg0) {
    if (arg0 == 0) {
        gameDrawTextOrTiles(gameTextLayer1, 0xE, D_803532EC[D_8035E77C], 0x520, 2, 2, 0);
    } else {
        gameTilemapFillRect(gameTextLayer1, 0xE, D_803532EC[D_8035E77C], 2, 2, 0xFFFF);
    }
}
