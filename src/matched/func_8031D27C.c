typedef signed char s8;typedef unsigned char u8;typedef short s16;typedef unsigned short u16;typedef int s32;typedef unsigned int u32;typedef float f32;typedef double f64;
extern s32 D_8035FA50;
extern s32 D_8035FA5C;
extern s32 D_8035F3A8;
extern s32 gameTextLayer0;
extern u16 D_80352A38[];
void gameDrawTextOrTiles(s32 *, s32, s32, s32, s32, s32, s32);
void func_8031D27C(s32 a0) {
    if (a0 & 0x100) {
        D_8035FA5C = 0;
        if (D_8035FA50 == 0) {
            if (D_8035F3A8 == 1) {
                D_8035FA50 = 1;
            } else {
                D_8035FA50 = 0;
                if (D_8035F3A8 == 0) {
                    D_8035F3A8 = 1;
                }
                D_8035F3A8--;
            }
        } else {
            D_8035FA50++;
            if (D_8035FA50 == 21) {
                D_8035FA50 = 20;
            }
            if (D_8035FA50 == 20) {
                if (D_8035F3A8 == 0) {
                    D_8035F3A8 = 1;
                }
                D_8035F3A8--;
            }
        }
    } else {
        D_8035FA50 = 0;
        if (D_8035FA5C == 0) {
            if (D_8035F3A8 == 5) {
                D_8035FA5C = 1;
            } else {
                D_8035FA5C = 0;
                D_8035F3A8++;
                if (D_8035F3A8 == 7) {
                    D_8035F3A8 = 6;
                }
            }
        } else {
            D_8035FA5C++;
            if (D_8035FA5C == 21) {
                D_8035FA5C = 20;
            }
            if (D_8035FA5C == 20) {
                D_8035F3A8++;
                if (D_8035F3A8 == 7) {
                    D_8035F3A8 = 6;
                }
            }
        }
    }
    gameDrawTextOrTiles(&gameTextLayer0, 20, 6, D_80352A38[D_8035F3A8], 0, 0, 0);
}
