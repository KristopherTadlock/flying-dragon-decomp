typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;
extern s32 D_8035EB38;
extern s32 D_8035EB48;
extern s32 D_8035EB4C;
extern s32 D_8035EB50;
extern char gameTextLayer0[];
extern s16 gameScreenOverlay;
extern s32 D_8035EB08;
extern s32 D_8035EB0C;
extern s32 D_8035EB30;
extern s32 D_8035EB34;
extern void func_80333D80(void);
extern void gameLoadOverlay(s32, s32);
extern void func_803326B0(void);
extern void gameTilemapFillRect(char *, s32, s32, s32, s32, s32);
extern void gameDrawTextOrTiles(char *, s32, s32, s32, s32, s32, s32);
extern void gamePlaySound(s32);
void func_8032E818(s32 arg0, s16 arg1) {
    s32 *state;
    s32 *timer;
    if (arg0 == 0) {
        timer = &D_8035EB4C;
        state = &D_8035EB38;
    } else {
        timer = &D_8035EB50;
        state = &D_8035EB48;
    }
    switch (*state) {
    case 0:
        func_80333D80();
        gameLoadOverlay(0, 5);
        func_803326B0();
        *timer = 10;
        (*state)++;
        break;
    case 1:
        if (--*timer == 0) {
            (*state)++;
        }
        break;
    case 2:
        gameTilemapFillRect(gameTextLayer0, 4, 5, 0x22, 4, 0xFFFF);
        gameDrawTextOrTiles(gameTextLayer0, 4, 5, 0x803A, 0, 3, 0);
        gameTilemapFillRect(gameTextLayer0, 4, 0x17, 0x22, 4, 0xFFFF);
        gameDrawTextOrTiles(gameTextLayer0, 4, 0x17, 0x803A, 0, 3, 0);
        gameScreenOverlay = 0;
        gamePlaySound(0xB8);
        (*state)++;
        *timer = 0x3C;
        break;
    case 3:
        if (--*timer == 0) {
            (*state)++;
        }
        break;
    case 4:
        if (arg0 == 0) {
            D_8035EB08 = 12;
            D_8035EB0C = 12;
            D_8035EB30 = 0;
            D_8035EB34 = 0;
        } else {
            D_8035EB08 = 12;
            D_8035EB0C = 12;
            D_8035EB34 = 0;
            D_8035EB30 = 0;
        }
        D_8035EB38 = 0;
        D_8035EB48 = 0;
        break;
    }
}
