#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"
s32 gameWaitFrames_func_800A5BBC();
void func_80098A80_func_800A5BBC();
void gameResetScreenFadeAndRumble_func_800A5BBC();
void func_800A2180_func_800A5BBC(s32, s32, s32, s32);
void gameClearSpriteQueue_func_800A5BBC();
void gameHeapReset_func_800A5BBC(void);
s32 func_800A5EDC_func_800A5CA4();
void gameClearSpriteQueue_func_800A5CA4();
void func_800A5CA4_func_800A5D14(void);
s32 gameLzDecompress_func_800A5D14(s32, s32, s32);
void gameLoadPaletteCycleLayer_func_800A5D14();
void gameLoadPaletteCycleLayerWithCellmap_func_800A5D14(void);
s32 func_800A5EDC_func_800A5D14();
void gameTilemapLayerInit_func_800A5D14(char*,void*,s16,s16,s16,s16,s16,s16,s16,s16);
void gameLoadFontChunk_func_800A5D14(void);
void* gameMalloc_func_800A5D14(s32);
s32 gameWaitFrames_func_800A6220();
void func_80098A80_func_800A6220();
s32 gameSetScreenFadeState_func_800A6220(s32);
void gameResetScreenFadeAndRumble_func_800A6220();
void func_800A2180_func_800A6220(s32, s32, s32, s32);
void func_800A561C_func_800A6220(void);
void gameClearSpriteQueue_func_800A6220();
void gameLoadFontChunk_func_800A6220(void);
void gameHeapReset_func_800A6220(void);
s32 gameWaitFrames_func_800A6424();
void func_80098A80_func_800A6424();
void gameResetScreenFadeAndRumble_func_800A6424();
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
    gameResetScreenFadeAndRumble_func_800A5BBC();
    D_802082A4 = D_802082BC = D_802082C0 = gamePaletteCycleState = 0;
    func_80098A80_func_800A5BBC(0, 0, &D_802082BC);
    gameClearSpriteQueue_func_800A5BBC();
    gameResetScreenFadeAndRumble_func_800A5BBC();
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
        gameLoadPaletteCycleLayerWithCellmap_func_800A5D14();
    } else {
        gameLoadPaletteCycleLayer_func_800A5D14();
    }
    if (D_80129298 == 3 && D_8016B4DC != 0) {
        gamePaletteCycleState = 1;
    } else {
        gamePaletteCycleState = 0xE;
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

/* NON_MATCHING candidate (wave197 w4) -- NOT matched. Piece: src/f107BC.c.
 * Unspecified s32 prototype in prototypes.h; asm
 * return is leftover state, clean C returns 0. Switches on
 * D_80129298 (jtbl_80134BB8: 0/1, 2/3, 4 and >=5 return).
 * Modes 0/1 with D_8016B4DC == 1 fall into the mode 2/3
 * body. Otherwise builds 20 thresholds
 * (mode ? 0x140 : 0x118) - D_8016B4D4 + i*0x50 and loops
 * i = 0..: desc[0] = mode, desc[1] = i, func_800CDCD0
 * fills the 8-s16 descriptor; desc[0] == 0x8000 ends it
 * (flagged: D_8016B4D4 += 8; unflagged: D_8016B4D4 = 0,
 * D_8016B4DC = 1, gamePlaySound(0xCA), func_800A3F98,
 * D_802082BC = D_802082A4 = 1); desc[0] below the
 * threshold is raised to it and flags the loop; each
 * entry is queued with gameQueueSpriteDraw(D_8016B4D8,
 * desc[0..7], 0x400, 0x400). Mode 2/3 (and the fall-in):
 * D_8016B4D4 += 0x14, wrapping to 0 at 0x168, then the
 * same descriptor loop with desc[1] offset by
 * (s32)(sinf((i*0x28 + D_8016B4D4) * pi / 180.0) * 8.0)
 * in modes 0/1 only, ending plainly at desc[0] == 0x8000.
 * The pi/180.0 doubles are D_80134BD8/D_80134BD0.
 */

#ifdef NON_MATCHING
s32 func_800A5EDC(void) {
    s16 desc[8];
    s32 mode = D_80129298;
    s32 i;

    if (mode < 0 || mode >= 4) {
        return 0;
    }
    if (mode < 2 && D_8016B4DC != 1) {
        s32 threshold[20];
        s32 flagged = 0;

        for (i = 0; i < 20; i++) {
            threshold[i] =
                (mode == 0 ? 0x118 : 0x140) - D_8016B4D4 + i * 0x50;
        }
        for (i = 0;; i++) {
            desc[0] = D_80129298;
            desc[1] = i;
            func_800CDCD0((u16 *)desc);
            if ((u16)desc[0] == 0x8000) {
                break;
            }
            if (desc[0] < threshold[i]) {
                desc[0] = threshold[i];
                flagged = 1;
            }
            gameQueueSpriteDraw((char *)D_8016B4D8, desc[0], desc[1],
                                desc[2], desc[3], desc[4], desc[5],
                                desc[6], desc[7], 0x400, 0x400);
        }
        if (flagged) {
            D_8016B4D4 += 8;
        } else {
            D_8016B4D4 = 0;
            D_8016B4DC = 1;
            gamePlaySound(0xCA);
            func_800A3F98();
            D_802082BC = 1;
            D_802082A4 = 1;
        }
        return 0;
    }
    D_8016B4D4 += 0x14;
    if (D_8016B4D4 >= 0x168) {
        D_8016B4D4 = 0;
    }
    for (i = 0;; i++) {
        s32 offset = 0;

        if (D_80129298 == 0 || D_80129298 == 1) {
            offset = (s32)(sinf((f32)((f64)(i * 0x28 + D_8016B4D4) *
                                      3.141592653597933 / 180.0)) *
                           8.0f);
        }
        desc[0] = D_80129298;
        desc[1] = i;
        func_800CDCD0((u16 *)desc);
        if ((u16)desc[0] == 0x8000) {
            return 0;
        }
        desc[1] += offset;
        gameQueueSpriteDraw((char *)D_8016B4D8, desc[0], desc[1],
                            desc[2], desc[3], desc[4], desc[5],
                            desc[6], desc[7], 0x400, 0x400);
    }
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f107BC/func_800A5EDC.s")
#endif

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
    D_802082A4 = D_802082BC = D_802082C0 = gamePaletteCycleState = 0;
    gameResetScreenFadeAndRumble_func_800A6220();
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
    gameResetScreenFadeAndRumble_func_800A6424();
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
    gameResetScreenFadeAndRumble_func_800A6424();
    gameWaitFrames_func_800A6424(1);
    gameHeapReset_func_800A6424();
    return 0;
}
