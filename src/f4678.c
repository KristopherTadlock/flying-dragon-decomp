#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"
f32 gameAtan2f_func_8009A498(f32, f32);
void guMtxXFMF_func_8009A498(f32 (*)[4],f32,f32,f32,f32*,f32*,f32*);
void gameFreeTilemapLayers_func_8009AB68();
void func_8009AD84_func_8009AC04(s16, s16, s32, u8, u8, u8, u8);
void gameLoadTilemapLayer_func_8009AC04(s32, s32, s32);

#pragma GLOBAL_ASM("asm/nonmatchings/f4678/func_80099A78.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f4678/func_80099F88.s")

/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */



f32 func_8009A498(char *arg0) {
    f32 sp44; f32 sp40; f32 sp3C; f32 sp38; f32 sp34; f32 sp30; f32 sp2C;
    f32 y;
    if ((*((s16*)((char*)(arg0)+0x256)) == (*((s16*)((char*)(arg0)+0x254))))) {
        return 0.0f;
    }
    guMtxXFMF_func_8009A498(((char*)((char*)(arg0)+0x1D4)), 100.0f, 100.0f, 0.0f, &sp44, &sp40, &sp3C);
    guMtxXFMF_func_8009A498(((char*)((char*)(arg0)+0x214)), 100.0f, 100.0f, 0.0f, &sp38, &sp34, &sp30);
    sp2C = gameAtan2f_func_8009A498(sp3C, sp44) * D_801349A8;
    y = sp2C - (f32)(gameAtan2f_func_8009A498(sp30, sp38) * D_801349B0);
    sp40 = y;
    sp2C = y;
    if (y < 0.0f) {
        y = -sp40;
        sp40 = y;
        y = sp2C + 360.0f;
        sp2C = y;
    }
    if (sp40 < 30.0) {
        sp2C = 0.0f;
    }
    return sp2C;
}

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

int func_8011CA88_func_8009A5D8();
int func_8011CB10_func_8009A5D8();
int func_8009A5D8_func_8009A5D8(char *arg0, char *arg1) {
    unsigned char *p;
    int v;
    if ((*((u8**)((char*)(arg0)+0x110))) == 0) return 0;
    p = (*((u8**)((char*)(arg0)+0x110)));
    while (*p != 0) {
        v = func_8011CB10_func_8009A5D8((*((s32*)((char*)(arg1)+0xC))), func_8011CA88_func_8009A5D8((*((s32*)((char*)(arg0)+0xC))), *p));
        if (v != 0) {
            (*((s32*)((char*)(arg0)+0x114))) = *p;
            (*((s32*)((char*)(arg1)+0x114))) = v;
            return 1;
        }
        p++;
    }
    return 0;
}

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

void gameStartFadeToColor(int arg0, int arg1, int arg2) {
    if (D_8012249C == 0) {
        gameScreenFadeMode = 1;
        gameFadeDuration = arg1;
        gameFadeCounter = 0;
        gameFadeColorIndex = (arg2 >= 0x15 ? 0x14 : arg2) * 3;
        (gameScreenOverlay.mode) = 2;
        (gameScreenOverlay.flags) = 0;
        (gameScreenOverlay.x) = 0;
        (gameScreenOverlay.y) = 0;
        (gameScreenOverlay.width) = 0x140;
        (gameScreenOverlay.height) = 0xF0;
        (gameScreenOverlay.blue) = 0;
        (gameScreenOverlay.green) = 0;
        (gameScreenOverlay.red) = 0;
        (gameScreenOverlay.alpha) = 0;
    }
}

/* Converted wave172 w1 tranche 2: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */

void gameUpdateFadeToColor(void) {
    u8 a1;
    u8 a0;
    u8 v1;
    if (gameFadeColorIndex < 0) {
        v1 = 0xFF;
        a0 = 0xFF;
        a1 = 0xFF;
    } else {
        a1 = gameFadeColorTable[gameFadeColorIndex];
        a0 = gameFadeColorTable[gameFadeColorIndex + 1];
        v1 = gameFadeColorTable[gameFadeColorIndex + 2];
    }
    if (gameFadeCounter >= gameFadeDuration) {
        if (gameScreenOverlay.red == 0xFF && gameScreenOverlay.green == 0xFF && gameScreenOverlay.blue == 0xFF && gameScreenOverlay.alpha == 0xFF) {
            return;
        }
        if (gameScreenOverlay.red >= 0xF5) {
            gameScreenOverlay.red = 0xFF;
        } else {
            gameScreenOverlay.red += 0xA;
        }
        if (gameScreenOverlay.green >= 0xF5) {
            gameScreenOverlay.green = 0xFF;
        } else {
            gameScreenOverlay.green += 0xA;
        }
        if (gameScreenOverlay.blue >= 0xF5) {
            gameScreenOverlay.blue = 0xFF;
        } else {
            gameScreenOverlay.blue += 0xA;
        }
        if (gameScreenOverlay.alpha >= 0xF5) {
            gameScreenOverlay.alpha = 0xFF;
        } else {
            gameScreenOverlay.alpha += 0xA;
        }
    } else {
        gameFadeCounter++;
        gameScreenOverlay.red = a1 * gameFadeCounter / gameFadeDuration;
        gameScreenOverlay.green = a0 * gameFadeCounter / gameFadeDuration;
        gameScreenOverlay.blue = v1 * gameFadeCounter / gameFadeDuration;
        if (gameScreenOverlay.alpha >= 0xF5) {
            gameScreenOverlay.alpha = 0xFF;
        } else {
            gameScreenOverlay.alpha += 0xA;
        }
    }
}

/* Converted wave174 w1 tranche 4: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */

void gameStartFadeFromColor(int a,int b){if(!D_8012249C){gameScreenFadeMode=2;gameFadeDuration=a;gameFadeColorIndex=(b>0x14?0x14:b)*3;}}

/* Converted wave173 w1 tranche 3: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */

void gameUpdateFadeFromColor(void) {
    u8 a;
    u8 b;
    u8 c;
    int t;
    int idx;
    idx = gameFadeColorIndex;
    c = 0xFF;
    b = 0xFF;
    if (idx < 0) {
        a = 0xFF;
    } else {
        a = gameFadeColorTable[idx];
        b = gameFadeColorTable[idx + 1];
        c = gameFadeColorTable[idx + 2];
    }
    t = --gameFadeCounter;
    if (t <= 0) {
        gameScreenOverlay.mode = 0;
        gameScreenFadeMode = 0;
    }
    gameScreenOverlay.red = a * t / gameFadeDuration;
    gameScreenOverlay.green = b * t / gameFadeDuration;
    gameScreenOverlay.blue = c * t / gameFadeDuration;
    if (gameScreenOverlay.alpha < 0xB) {
        gameScreenOverlay.alpha = 0;
    } else {
        gameScreenOverlay.alpha -= 0xA;
    }
}

/* Converted wave173 w1 tranche 3: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */

void gameStartColorOverlay(int a,int b,int c,int d,int e,int f){
if(D_8012249C==0){
gameScreenFadeMode=3;
gameFadeDuration=c;
gameScreenOverlay.mode=1;
gameScreenOverlay.flags=0;
gameScreenOverlay.x=0;
gameScreenOverlay.y=0;
gameScreenOverlay.width=0x140;
gameScreenOverlay.height=0xF0;
gameScreenOverlay.red=d;
gameScreenOverlay.green=e;
gameScreenOverlay.blue=f;
gameScreenOverlay.alpha=0xFF;
}
}

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped).
   Exception-view casts where the canonical decl differs from the
   local view this function was matched with. */

void gameUpdateColorOverlay(void){if(--gameFadeDuration==0){(*((s16*)&gameScreenOverlay))=0; gameScreenFadeMode=0;}}

/* Converted wave177 w1 tranche 7: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */

void func_8009AB54(int arg0, int arg1) {
}

/* Converted wave177 w1 tranche 7: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */

void func_8009AB60(void) {}

/* Converted wave172 w1 tranche 2: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */



void gameStartExpandingOverlay(int arg0)
{
    if (D_8012249C == 0) {
        if (arg0 != 0) {
            gameScreenFadeMode = 5;
            gameScreenOverlay.mode = 1;
            gameScreenOverlay.flags = 1;
            gameScreenOverlay.x = 0xA0;
            gameScreenOverlay.y = 0x78;
            gameScreenOverlay.width = 0xA;
            gameScreenOverlay.height = 0xA;
            gameScreenOverlay.red = 0;
            gameScreenOverlay.green = 0;
            gameScreenOverlay.blue = 0;
            gameScreenOverlay.alpha = 0xFF;
            return;
        }
        gameScreenFadeMode = 0;
        gameScreenOverlay.mode = 0;
        gameScreenOverlay.flags = 0;
        gameFreeTilemapLayers_func_8009AB68();
    }
}

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped).
   Exception-view casts where the canonical decl differs from the
   local view this function was matched with. */



void gameUpdateExpandingOverlay(void) {
    if ((*((u16*)&(gameScreenOverlay.flags))) & 1) {
        if (gameScreenOverlay.width >= 0xC8) {
            func_8009AD84_func_8009AC04(gameScreenOverlay.x, gameScreenOverlay.y, 0, gameScreenOverlay.red, gameScreenOverlay.green, gameScreenOverlay.blue, gameScreenOverlay.alpha);
            (*((u16*)&(gameScreenOverlay.flags))) = 0;
            gameScreenOverlay.x = 0;
            gameScreenOverlay.y = 0;
            gameScreenOverlay.width = 0x140;
            gameScreenOverlay.height = 0xF0;
            gameLoadTilemapLayer_func_8009AC04(3, 0, 2);
        } else {
            gameScreenOverlay.width += 0xA;
            gameScreenOverlay.height = gameScreenOverlay.width;
        }
    }
}

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped).
   Exception-view casts where the canonical decl differs from the
   local view this function was matched with. */

int gameCancelScreenFade(void){if((*((u16*)&(gameScreenOverlay.flags)))&1){(*((u16*)&(gameScreenOverlay.flags)))=0;(*((u16*)&(gameScreenOverlay.mode)))=0;}return gameScreenFadeMode=0;}
