/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */








/* Screen setup (screen unidentified, wave191): called from
 * func 800A2A18 mode 0 when 80129064[8016B444] is set.  Sets a
 * func 8009BB2C mode from 8012A088, loads font + the tilemap at
 * ROM 0x8C80A0 into 8016B4A0 (second layer only when
 * !(8013FA0C & 1), overwriting the same layer), runs
 * func 800A50C8(8016B444), installs per-frame callback
 * func 800A51F8 in 8012905C and enables text layer 0. */
void func_800A4F5C(void) {
    int n;
    if (D_8012A088 != 0) {
        gameSetVideoMode(0, 1, 1.0f, 1.0f);
    } else {
        gameSetVideoMode(0, 3, 1.0f, 1.0f);
    }
    gameLoadFontChunk();
    n = gameLzDecompress((int)D_8C80A0, 0, D_8CB870 - D_8C80A0);
    gameTilemapLayerInit(D_8016B4A0, n, 0, 0, gameScreenWidth, gameScreenHeight, 0, 0, 0x400, 0x400);
    if (!(D_8013FA0C & 1)) {
        gameTilemapLayerInit(D_8016B4A0, n + 0x18, 0, 0, gameScreenWidth, gameScreenHeight, 0, 0, 0x400, 0x400);
    }
    func_800A50C8(D_8016B444);
    D_8012905C = func_800A51F8;
    D_8016B4B4 = 0xFF;
    D_802082A4 = 1;
}
