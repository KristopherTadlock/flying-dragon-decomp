/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */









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
    D_8012905C = func_800A5CA4;
    if (D_80129298 == 4) {
        gameLoadPaletteCycleLayerWithCellmap();
    } else {
        gameLoadPaletteCycleLayer();
    }
    if (D_80129298 == 3 && D_8016B4DC != 0) {
        gamePaletteCycleState = 1;
    } else {
        gamePaletteCycleState = 0xE;
    }
    gameLoadFontChunk();
    start = (int) D_4D0370;
    size = D_4F0420 - D_4D0370;
    gameTilemapLayerInit(&D_8016B340, gameLzDecompress((void *) start, 0, size), 0, 0, 0, 0, 0, 0, 0x400, 0x400);
    D_8016B4D8 = gameMalloc(0x14);
    start = (int) D_89DEE0;
    size = D_8A41E0 - D_89DEE0;
    gameTilemapLayerInit(D_8016B4D8, gameLzDecompress((void *) start, 0, size), 0, 0, 0, 0, 0, 0, 0x400, 0x400);
    if (D_8016B4DC == 1) {
        D_802082A4 = D_802082BC = 1;
        func_800A5EDC();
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
