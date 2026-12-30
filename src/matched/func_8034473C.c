typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32; typedef double f64;
extern s32 D_8035FAD8;
extern s32 gamePadPressed;
extern s32 D_8035FAE0;
extern s32 D_8035FB14;
extern volatile s32 D_8020FE80[];
extern s32 gameTextLayer0;
extern s32 D_80357B58[];
void gamePlaySound(s32);
void gameUpdateStateChecksum(volatile s32 *);
void gameTilemapFillRect(s32 *, s32, s32, s32, s32, s32);
void gameDrawTextOrTiles(s32 *, s32, s32, s32, s32, s32, s32);
void func_8034473C(void) {
    if (D_8035FAD8 == 0 && (gamePadPressed & 0x03000300)) {
        gamePlaySound(0x1F);
        if (gamePadPressed & 0x02000200) {
            if (--D_8035FAE0 < 0) D_8035FAE0 = 20;
        } else {
            if (++D_8035FAE0 >= 21) D_8035FAE0 = 0;
        }
        D_8035FB14 = 0;
        if (D_8035FAE0 >= 0 && D_8035FAE0 < 9) D_8020FE80[0x15] = 0;
        else D_8020FE80[0x15] = 1;
        gameUpdateStateChecksum(D_8020FE80);
    }
    gameTilemapFillRect(&gameTextLayer0, 12, 19, 18, 2, 0xFFFF);
    gameDrawTextOrTiles(&gameTextLayer0, 12, 19, D_80357B58[D_8035FAE0], 0, 0, 0);
}
