typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;
extern s32 gamePadPressed;
extern s32 gameTextLayer0;
extern s32 D_80357BAC[];
extern s32 D_8035FB14;
void gamePlaySound(s32);
void gameTilemapFillRect(s32 *, s32, s32, s32, s32, s32);
void gameDrawTextOrTiles(s32 *, s32, s32, s32, s32, s32, s32);
void func_80344E2C(void) {
    if (gamePadPressed & 0x03000300) {
        gamePlaySound(0x1F);
        if (gamePadPressed & 0x02000200) {
            D_8035FB14--;
            if (D_8035FB14 < 0) {
                D_8035FB14 = 0x33;
            }
        } else {
            D_8035FB14++;
            if (D_8035FB14 >= 0x34) {
                D_8035FB14 = 0;
            }
        }
    }
    gameTilemapFillRect(&gameTextLayer0, 7, 0x15, 0x17, 2, 0xFFFF);
    gameDrawTextOrTiles(&gameTextLayer0, 7, 0x15, D_80357BAC[D_8035FB14], 0, 0, 0);
}
