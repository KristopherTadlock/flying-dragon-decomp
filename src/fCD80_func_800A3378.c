#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"
s32 gameSetScreenFadeState_func_800A3378(s32);
void gameResetScreenFadeAndRumble_func_800A3378();
void gameFadeInBlocking_func_800A3378(s32, s32);
void gameFadeOutBlocking_func_800A3378(s32);
void func_800A3F98_func_800A3378(void);
void func_800A4044_func_800A3378(s32);
void func_800A5D14_func_800A3378(void);

/* Converted wave177 w1 tranche 7: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */








void func_800A3378(void) {
    int v;
    int a1;
    v = D_8016B438;
    a1 = 0;
    if (v & 0x100) {
        a1 = *D_8016B434++;
    }
    D_8016B450 = v >> 9;
    if (D_8016B450 == 0) {
        D_8016B450 = 2;
    }
    switch (v & 0xFF) {
    case 0:
        gameResetScreenFadeAndRumble_func_800A3378();
        break;
    case 1:
        gameSetScreenFadeState_func_800A3378(1);
        break;
    case 2:
        if (a1 == 0) {
            a1 = 0xC;
        }
        gameFadeInBlocking_func_800A3378(1, a1);
        break;
    case 3:
        if (a1 == 0) {
            a1 = 0xC;
        }
        gameFadeOutBlocking_func_800A3378(a1);
        break;
    case 4:
        func_800A3F98_func_800A3378();
        break;
    case 5:
        if (a1 == 0) {
            a1 = 0xC;
        }
        func_800A4044_func_800A3378(a1);
        break;
    case 6:
        gameScreenOverlay.flags = 0x4000;
        gameScreenOverlay.x = 0;
        gameScreenOverlay.y = 0;
        gameScreenOverlay.width = 0x140;
        gameScreenOverlay.height = 0xF0;
        gameScreenOverlay.red = gameScreenOverlay.green = gameScreenOverlay.blue = 0;
        gameScreenOverlay.alpha = 0xB2;
        gameScreenOverlay.mode = 1;
        gameSetScreenFadeState_func_800A3378(1);
        break;
    case 7:
        func_800A5D14_func_800A3378();
        gameSetScreenFadeState_func_800A3378(1);
        break;
    }
}
