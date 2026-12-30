typedef signed char s8;typedef unsigned char u8;typedef short s16;typedef unsigned short u16;typedef int s32;typedef unsigned int u32;typedef float f32;typedef double f64;
extern s32 gameTextLayer0;
extern s32 D_8035EB08;
extern s32 D_8035EB0C;
extern s32 D_8035EB30;
extern s32 D_8035EB34;
void func_800AC384(s32);
void gameTilemapFillRect(s32 *, s32, s32, s32, s32, s32);
void gameDrawTextOrTiles(s32 *, s32, s32, u16, s32, s32, s32);
void func_8032E390(s32 arg0, s32 arg1) {
    s32 v;
    if (arg0 == 0) {
        gameTilemapFillRect(&gameTextLayer0, 4, 5, 0x20, 4, 0xFFFF);
        gameDrawTextOrTiles(&gameTextLayer0, 4, 5, 0x803B, 0, 3, 0);
        gameDrawTextOrTiles(&gameTextLayer0, 0x20, 5, 0x80BF, 0, 0, 0);
        gameDrawTextOrTiles(&gameTextLayer0, 0x20, 7, 0x80C0, 0, 0, 0);
    } else {
        gameTilemapFillRect(&gameTextLayer0, 4, 0x17, 0x20, 4, 0xFFFF);
        gameDrawTextOrTiles(&gameTextLayer0, 4, 0x17, 0x803B, 0, 3, 0);
        gameDrawTextOrTiles(&gameTextLayer0, 0x20, 0x17, 0x80BF, 0, 0, 0);
        gameDrawTextOrTiles(&gameTextLayer0, 0x20, 0x19, 0x80C0, 0, 0, 0);
    }
    if (arg0 == 0) {
        v = D_8035EB30;
    } else {
        v = D_8035EB34;
    }
    if (arg1 & 0x8000) {
        if (v == 0) {
            func_800AC384(0x1F);
            D_8035EB08 = D_8035EB0C = 0;
        } else {
            func_800AC384(0xC9);
            if (arg0 == 0) {
                D_8035EB08 = 0xD;
                D_8035EB0C = 0x11;
            } else {
                D_8035EB08 = 0x11;
                D_8035EB0C = 0xD;
            }
        }
    }
    if (arg1 & 0x4000) {
        func_800AC384(0xC9);
        if (arg0 == 0) {
            D_8035EB08 = 0xD;
            D_8035EB0C = 0x11;
        } else {
            D_8035EB08 = 0x11;
            D_8035EB0C = 0xD;
        }
    }
    if (arg1 & 0xC00) {
        func_800AC384(0x1F);
        if (arg1 & 0x800) {
            if (v != 0) {
                v -= 1;
            }
        } else if (v == 0) {
            v += 1;
        }
    }
    if (arg0 == 0) {
        D_8035EB30 = v;
    } else {
        D_8035EB34 = v;
    }
}
