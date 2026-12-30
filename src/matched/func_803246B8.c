typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;


extern s32 D_8035FA34;
extern s32 D_8035FA20;
extern s32 D_8035358C[];
extern char gameTextLayer0[];
extern void func_803246B8(s32 arg0) {
    if (!(D_8035FA34 & 0x80)) {
        if (arg0 == 0) {
            if (D_8035FA20 < 9) {
                gameDrawTextOrTiles(gameTextLayer0, D_8035358C[D_8035FA20], 5, 0x954, 2, 2, 0);
            }
        } else {
            if (D_8035FA20 < 9) {
                gameTilemapFillRect(gameTextLayer0, D_8035358C[D_8035FA20], 5, 2, 2, 0xFFFF);
            }
        }
    } else {
        gameTilemapFillRect(gameTextLayer0, D_8035358C[D_8035FA20], 5, 2, 2, 0xFFFF);
    }
}
