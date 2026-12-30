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
extern s32 D_8035EB40[];
extern void gameTilemapFillRect(s32 *, s32, s32, s32, s32, s32);
extern void gameDrawTextOrTiles(s32 *, s32, s32, s32, s32, s32, s32);
extern void func_8033B734(s32);
extern void func_8033E048(s32, s32, s32, s32);
void func_8032F7A4(s32 arg0) {
    s32 i;
    s32 v;
    if (arg0 == 0) {
        gameTilemapFillRect(&gameTextLayer0, 0, 0, 0x26, 0xE, 0xFFFF);
    } else {
        gameTilemapFillRect(&gameTextLayer0, 0, 0x10, 0x26, 0x10, 0xFFFF);
    }
    for (i = 0; i < 4; i++) {
        func_8033B734(arg0 * 4 + 0x29 + i);
    }
    if (arg0 == 0) {
        func_8033E048(D_8035EB40[arg0], 0x18, 0x28, 0x37);
    } else {
        func_8033E048(D_8035EB40[arg0], 0x18, 0x98, 0x38);
    }
    if (arg0 == 0) {
        gameDrawTextOrTiles(&gameTextLayer0, 0xB, 3, D_8035EB40[arg0] + 0x8000, 0, 5, 0);
    } else {
        gameDrawTextOrTiles(&gameTextLayer0, 0xB, 0x11, D_8035EB40[arg0] + 0x8000, 0, 5, 0);
    }
    v = 0xFF;
    if (D_8035EB40[arg0] < 0x64) {
        v = D_8035EB40[arg0];
    } else if (D_8035EB40[arg0] >= 0x95 && D_8035EB40[arg0] < 0xAD) {
        v = D_8035EB40[arg0] - 0x31;
    }
    if (v != 0xFF) {
        if (arg0 == 0) {
            gameDrawTextOrTiles(&gameTextLayer0, 0xB, 5, v + 0x8000, 0, 9, 0);
        } else {
            gameDrawTextOrTiles(&gameTextLayer0, 0xB, 0x13, v + 0x8000, 0, 9, 0);
        }
    }
    if (arg0 == 0) {
        D_8035EB08 = 0xF;
    } else {
        D_8035EB0C = 0xF;
    }
}
