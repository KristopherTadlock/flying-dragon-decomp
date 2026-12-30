/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */



void gameLoadFontChunk(void) {
    int v;
    D_802082A4 = D_802082BC = 0;
    v = gameLzDecompress((int)&D_8B46A0, 0, &D_8C7DC0 - &D_8B46A0);
    gameTilemapLayerInit(&gameTextLayer0, v, 0, 0, gameScreenWidth, gameScreenHeight, 0, 0, 0x400, 0x400);
    gameTilemapLayerInit(&gameTextLayer1, v + 0x18, 0, 0, gameScreenWidth, gameScreenHeight, 0, 0, 0x400, 0x400);
    D_802082C0 = 1;
}
