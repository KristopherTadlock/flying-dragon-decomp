/* Converted wave175 w1 tranche 5: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */



int gameLoadLayerChunkB(int a0, int a1) {
    int v;
    v = gameLzDecompress(gameLayerChunkTableB[a0][0], 0, gameLayerChunkTableB[a0][1] - gameLayerChunkTableB[a0][0]);
    gameTilemapLayerInit(a1, v, 0, 0, gameScreenWidth, gameScreenHeight, 0, 0, 0x400, 0x400);
    return v;
}
