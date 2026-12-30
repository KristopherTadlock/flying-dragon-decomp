typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;
extern s32 D_8035F548;
extern u16 D_80352A54[];
extern s32 gameTextLayer0[];
extern void gameDrawTextOrTiles(s32 *, s32, s32, s32, s32, s32, s32);
void func_8031D4C4(s32 arg0) {
    if (arg0 & 0x200) {
        if (D_8035F548 == 0) {
            D_8035F548 = 1;
        }
        D_8035F548--;
    } else {
        D_8035F548++;
        if (D_8035F548 == 3) {
            D_8035F548 = 2;
        }
    }
    gameDrawTextOrTiles(gameTextLayer0, 0x14, 0xA, D_80352A54[D_8035F548], 0, 0, 0);
}
