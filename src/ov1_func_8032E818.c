#include "common.h"









extern s32 D_8035EB38_func_8032E818;
extern s32 D_8035EB48_func_8032E818;
extern s32 D_8035EB4C_func_8032E818;
extern s32 D_8035EB50_func_8032E818;
extern char gameTextLayer0_func_8032E818[];
extern s16 gameScreenOverlay_func_8032E818;
extern s32 D_8035EB08_func_8032E818;
extern s32 D_8035EB0C_func_8032E818;
extern s32 D_8035EB30_func_8032E818;
extern s32 D_8035EB34_func_8032E818;
extern void func_80333D80_func_8032E818(void);
extern void gameLoadOverlay_func_8032E818(s32, s32);
extern void func_803326B0_func_8032E818(void);
extern void gameTilemapFillRect_func_8032E818(char *, s32, s32, s32, s32, s32);
extern void gameDrawTextOrTiles_func_8032E818(char *, s32, s32, s32, s32, s32, s32);
extern void gamePlaySound_func_8032E818(s32);
void func_8032E818(s32 arg0, s16 arg1) {
    s32 *state;
    s32 *timer;
    if (arg0 == 0) {
        timer = &D_8035EB4C_func_8032E818;
        state = &D_8035EB38_func_8032E818;
    } else {
        timer = &D_8035EB50_func_8032E818;
        state = &D_8035EB48_func_8032E818;
    }
    switch (*state) {
    case 0:
        func_80333D80_func_8032E818();
        gameLoadOverlay_func_8032E818(0, 5);
        func_803326B0_func_8032E818();
        *timer = 10;
        (*state)++;
        break;
    case 1:
        if (--*timer == 0) {
            (*state)++;
        }
        break;
    case 2:
        gameTilemapFillRect_func_8032E818(gameTextLayer0_func_8032E818, 4, 5, 0x22, 4, 0xFFFF);
        gameDrawTextOrTiles_func_8032E818(gameTextLayer0_func_8032E818, 4, 5, 0x803A, 0, 3, 0);
        gameTilemapFillRect_func_8032E818(gameTextLayer0_func_8032E818, 4, 0x17, 0x22, 4, 0xFFFF);
        gameDrawTextOrTiles_func_8032E818(gameTextLayer0_func_8032E818, 4, 0x17, 0x803A, 0, 3, 0);
        gameScreenOverlay_func_8032E818 = 0;
        gamePlaySound_func_8032E818(0xB8);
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
            D_8035EB08_func_8032E818 = 12;
            D_8035EB0C_func_8032E818 = 12;
            D_8035EB30_func_8032E818 = 0;
            D_8035EB34_func_8032E818 = 0;
        } else {
            D_8035EB08_func_8032E818 = 12;
            D_8035EB0C_func_8032E818 = 12;
            D_8035EB34_func_8032E818 = 0;
            D_8035EB30_func_8032E818 = 0;
        }
        D_8035EB38_func_8032E818 = 0;
        D_8035EB48_func_8032E818 = 0;
        break;
    }
}
