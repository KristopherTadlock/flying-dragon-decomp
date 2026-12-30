typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;

extern s32 D_8035F478;
extern char gameTextLayer0[];
extern u16 D_80352A48[];
extern void gameDrawTextOrTiles(char *, s32, s32, s32, s32, s32, s32);

void func_8031D424(s32 arg0) {
    if (arg0 & 0x100) {
        if (D_8035F478 == 0) {
            D_8035F478 = 1;
        }
        D_8035F478--;
    } else {
        D_8035F478++;
        if (D_8035F478 == 5) {
            D_8035F478 = 4;
        }
    }
    gameDrawTextOrTiles(gameTextLayer0, 0x14, 8, D_80352A48[D_8035F478], 0, 0, 0);
}
