#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"
s32 gameWaitFrames_func_800A5BBC();
void func_80098A80_func_800A5BBC();
void func_80098E8C_func_800A5BBC();
void func_800A2180_func_800A5BBC(s32, s32, s32, s32);
void gameClearSpriteQueue_func_800A5BBC();
void gameHeapReset_func_800A5BBC(void);
s32 func_800A5EDC_func_800A5CA4();
void gameClearSpriteQueue_func_800A5CA4();
void func_800A5CA4_func_800A5D14(void);
s32 gameLzDecompress_func_800A5D14(s32, s32, s32);
void func_80097248_func_800A5D14();
void func_800973C4_func_800A5D14(void);
s32 func_800A5EDC_func_800A5D14();
void gameTilemapLayerInit_func_800A5D14(char*,void*,s16,s16,s16,s16,s16,s16,s16,s16);
void gameLoadFontChunk_func_800A5D14(void);
void* gameMalloc_func_800A5D14(s32);
s32 gameWaitFrames_func_800A6220();
void func_80098A80_func_800A6220();
s32 gameSetScreenFadeState_func_800A6220(s32);
void func_80098E8C_func_800A6220();
void func_800A2180_func_800A6220(s32, s32, s32, s32);
void func_800A561C_func_800A6220(void);
void gameClearSpriteQueue_func_800A6220();
void gameLoadFontChunk_func_800A6220(void);
void gameHeapReset_func_800A6220(void);
s32 gameWaitFrames_func_800A6424();
void func_80098A80_func_800A6424();
void func_80098E8C_func_800A6424();
void gameFadeOutBlocking_func_800A6424(s32);
void func_800A2180_func_800A6424(s32, s32, s32, s32);
void func_800A561C_func_800A6424(void);
void gameClearSpriteQueue_func_800A6424();
void gameLoadFontChunk_func_800A6424(void);
void gameUnloadFontChunk_func_800A6424(void);
void gameHeapReset_func_800A6424(void);

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */








int func_800A5BBC(int arg0, int arg1, int arg2, int arg3, int arg4) {
    D_8016B4DC = 2;
    D_8016B4D4 = 0;
    D_8016B4CC = arg3;
    D_8016B4D0 = arg4;
    D_8016B4B8[0] = arg0;
    D_8016B4B8[1] = arg1;
    D_8016B4B8[2] = arg2;
    func_800A2180_func_800A5BBC(D_8012929C + arg0 - 9, 0x16, 3, 0);
    func_80098E8C_func_800A5BBC();
    D_802082A4 = D_802082BC = D_802082C0 = D_8013FA24 = 0;
    func_80098A80_func_800A5BBC(0, 0, &D_802082BC);
    gameClearSpriteQueue_func_800A5BBC();
    func_80098E8C_func_800A5BBC();
    gameWaitFrames_func_800A5BBC(1);
    gameHeapReset_func_800A5BBC();
    return 0;
}

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */



void func_800A5CA4(void) {
    gameClearSpriteQueue_func_800A5CA4();
    if (D_8016B4D0 != 0) {
        D_8016B440 = D_8016B4D0();
    } else {
        D_8016B440 = gamePadHeld & 0xC000;
    }
    if (D_8016B4DC != 0) {
        func_800A5EDC_func_800A5CA4();
    }
}

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */









/* Screen setup (screen unidentified, wave191): func 800A2A18 mode 4
 * (also func 800A3378).  Installs per-frame callback func 800A5CA4,
 * loads func 800973C4 (80129298 == 4) or func 80097248, font, the
 * texture_desc chunk at ROM 0x4D0370 into 8016B340 and the tilemap
 * at ROM 0x89DEE0 into a fresh layer at 8016B4D8; text-layer
 * enables and the optional 8016B4CC callback follow the mode
 * globals. */
void func_800A5D14(void) {
    int v;
    int start;
    int size;
    D_8012905C = func_800A5CA4_func_800A5D14;
    if (D_80129298 == 4) {
        func_800973C4_func_800A5D14();
    } else {
        func_80097248_func_800A5D14();
    }
    if (D_80129298 == 3 && D_8016B4DC != 0) {
        D_8013FA24 = 1;
    } else {
        D_8013FA24 = 0xE;
    }
    gameLoadFontChunk_func_800A5D14();
    start = (int) D_4D0370;
    size = D_4F0420 - D_4D0370;
    gameTilemapLayerInit_func_800A5D14(&D_8016B340, gameLzDecompress_func_800A5D14((void *) start, 0, size), 0, 0, 0, 0, 0, 0, 0x400, 0x400);
    D_8016B4D8 = gameMalloc_func_800A5D14(0x14);
    start = (int) D_89DEE0;
    size = D_8A41E0 - D_89DEE0;
    gameTilemapLayerInit_func_800A5D14(D_8016B4D8, gameLzDecompress_func_800A5D14((void *) start, 0, size), 0, 0, 0, 0, 0, 0, 0x400, 0x400);
    if (D_8016B4DC == 1) {
        D_802082A4 = D_802082BC = 1;
        func_800A5EDC_func_800A5D14();
    }
    if (D_80129298 == 3) {
        D_802082A4 = D_802082BC = 1;
    }
    if (D_80129298 == 4) {
        D_802082BC = 0;
    }
    if (D_8016B4CC != 0) {
        D_8016B4CC();
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/f107BC/func_800A5EDC.s")

/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */










s32 func_800A6220(s32 arg0, s32 arg1, s32 arg2, void (*arg3)(void), s32 (*arg4)(void)) {
    s32 ret;
    s32 id;
    (*((u8*)((char*)(&D_8016B4B8)))) = arg0;
    (*((u8*)((char*)(&D_8016B4B8)+0x1))) = arg1;
    (*((u8*)((char*)(&D_8016B4B8)+0x2))) = arg2;
    id = arg0 + 0x258;
    func_800A2180_func_800A6220(id, 6, 1, 0);
    id = gameSetScreenFadeState_func_800A6220(1);
    D_8012A084 = 1;
    D_8016B458 |= 2;
    gameLoadFontChunk_func_800A6220();
    if (arg0 >= 9 && arg0 < 0x14) D_802082BC = 1;
    D_802082A4 = 1;
    (gameScreenOverlay.flags) = 0x4000;
    (gameScreenOverlay.x) = 0;
    (gameScreenOverlay.y) = 0;
    (gameScreenOverlay.width) = 0x140;
    (gameScreenOverlay.height) = 0xF0;
    (gameScreenOverlay.red) = (gameScreenOverlay.green) = (gameScreenOverlay.blue) = 0;
    (*((u16*)((char*)(&gameScreenOverlay)))) = 3;
    (gameScreenOverlay.alpha) = 0;
    while ((gameScreenOverlay.alpha) < 0x80) { gameWaitFrames_func_800A6220(1); (gameScreenOverlay.alpha) += 0xC; }
    if (arg3 != 0) arg3();
    while (1) {
        gameWaitFrames_func_800A6220(1);
        if (arg4 != 0) ret = arg4();
        if (ret != 0) break;
        func_800A561C_func_800A6220();
    }
    (*((u16*)((char*)(&gameScreenOverlay)))) = 1;
    while ((gameScreenOverlay.alpha) < 0xF0) { gameWaitFrames_func_800A6220(1); (gameScreenOverlay.alpha) += 0xC; }
    D_8012A084 = 0;
    func_80098A80_func_800A6220(0, 0);
    gameClearSpriteQueue_func_800A6220();
    D_802082A4 = D_802082BC = D_802082C0 = D_8013FA24 = 0;
    func_80098E8C_func_800A6220();
    gameWaitFrames_func_800A6220(1);
    gameHeapReset_func_800A6220();
    return 0;
}

/* Converted wave177 w1 tranche 7: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */











s32 func_800A6424(s32 arg0, s32 arg1, s32 arg2, s32 arg3, void (*arg4)(), s32 (*arg5)(), void (*arg6)(), s32 (*arg7)()) {
    s32 var_s1;
    D_8016B4B8[0] = arg0;
    D_8016B4B8[1] = arg1;
    D_8016B4B8[2] = arg2;
    func_800A2180_func_800A6424(arg0 + 0x1EB, 6, 1, 0);
    gameLoadFontChunk_func_800A6424();
    D_802082BC = 1;
    D_802082A4 = 1;
    if (arg4 != 0) {
        arg4();
    }
    while (1) {
        gameWaitFrames_func_800A6424(1);
        if (arg5 != 0) {
            var_s1 = arg5();
        }
        if (var_s1 != 0) {
            break;
        }
        func_800A561C_func_800A6424();
    }
    gameUnloadFontChunk_func_800A6424();
    gameFadeOutBlocking_func_800A6424(0x11);
    func_80098E8C_func_800A6424();
    if (arg3 != 0) {
        D_8016B4B8[0] = 0x11;
        D_8016B4B8[1] = 0;
        D_8016B4B8[2] = 0;
        func_800A2180_func_800A6424(0x1FF, 6, 1, 0);
        gameLoadFontChunk_func_800A6424();
        D_802082BC = 1;
        D_802082A4 = 1;
        if (arg6 != 0) {
            arg6();
        }
        while (1) {
            gameWaitFrames_func_800A6424(1);
            if (arg7 != 0) {
                var_s1 = arg7();
            }
            if (var_s1 != 0) {
                break;
            }
            func_800A561C_func_800A6424();
        }
        gameFadeOutBlocking_func_800A6424(0x11);
    }
    D_8012A084 = 0;
    func_80098A80_func_800A6424(0, 0);
    gameClearSpriteQueue_func_800A6424();
    D_802082A4 = D_802082BC = D_802082C0 = 0;
    func_80098E8C_func_800A6424();
    gameWaitFrames_func_800A6424(1);
    gameHeapReset_func_800A6424();
    return 0;
}
