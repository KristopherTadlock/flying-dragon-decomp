typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;
extern s32 gameTextLayer0;
extern s32 D_8035EB08;
extern s32 D_8035EB0C;
extern s32 D_8035EB30;
extern s32 D_8035EB34;
extern void gamePlaySound(s32);
extern void gameTilemapFillRect(s32 *, s32, s32, s32, s32, s32);
extern void gameDrawTextOrTiles(s32 *, s32, s32, s32, s32, s32, s32);
s32 func_8032DD40(s32 arg0, s32 arg1)
{
    s32 pad;
    s32 v;
    s32 w;
    s32 pad2;
    if (arg0 == 0) {
        v = D_8035EB08;
    } else {
        v = D_8035EB0C;
    }
    if (v == 6) {
        if (arg0 == 0) {
            gameTilemapFillRect(&gameTextLayer0, 4, 5, 0x20, 4, 0xFFFF);
            gameDrawTextOrTiles(&gameTextLayer0, 4, 5, 0x8038, 0, 3, 0);
            gameDrawTextOrTiles(&gameTextLayer0, 0x20, 5, 0x80BF, 0, 0, 0);
            gameDrawTextOrTiles(&gameTextLayer0, 0x20, 7, 0x80C0, 0, 0, 0);
            D_8035EB30 = 0;
            D_8035EB08 += 1;
        } else {
            gameTilemapFillRect(&gameTextLayer0, 4, 0x17, 0x20, 4, 0xFFFF);
            gameDrawTextOrTiles(&gameTextLayer0, 4, 0x17, 0x8037, 0, 3, 0);
            gameDrawTextOrTiles(&gameTextLayer0, 0x20, 0x17, 0x80BF, 0, 0, 0);
            gameDrawTextOrTiles(&gameTextLayer0, 0x20, 0x19, 0x80C0, 0, 0, 0);
            D_8035EB34 = 0;
            D_8035EB0C += 1;
        }
    } else {
        if (arg0 == 0) {
            w = D_8035EB30;
        } else {
            w = D_8035EB34;
        }
        if (arg1 & 0x8000) {
            if (w == 0) {
                gamePlaySound(0x1F);
                if (arg0 == 0) {
                    D_8035EB08 = 8;
                } else {
                    D_8035EB0C = 8;
                }
            } else {
                gamePlaySound(0xC9);
                if (arg0 == 0) {
                    D_8035EB30 = 1; D_8035EB34 = 0;
                } else {
                    D_8035EB34 = 1; D_8035EB30 = 0;
                }
                D_8035EB08 = 9;
                D_8035EB0C = 9;
            }
        }
        if (arg1 & 0xC00) {
            gamePlaySound(0x1F);
            if (arg1 & 0x800) {
                if (w != 0) {
                    w -= 1;
                }
            } else if (w == 0) {
                w += 1;
            }
        }
        if (arg0 == 0) {
            D_8035EB30 = w;
        } else {
            D_8035EB34 = w;
        }
    }
    return 0;
}
