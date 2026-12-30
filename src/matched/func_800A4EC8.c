/* Converted wave176 w1 tranche 6: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */




void gameLoadTextureDescChunk(int arg0) {
    int x;
    int start;
    int size;
    start = D_8012907C[arg0][0];
    size = D_8012907C[arg0][1] - start;
    gameTilemapLayerSlot0 = gameMalloc(0x14);
    gameTilemapLayerInit(gameTilemapLayerSlot0, gameLzDecompress(start, 0, size), 0, 0, 0, 0, 0, 0, 0x400, 0x400);
}
