/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted).
   Exception-view casts where the canonical decl differs from the
   local view this function was matched with. */
#include "types.h"
#include "structs.h"
#include "globals.h"

int gameLzDecompress(char *, int, int);
void gameTilemapLayerInit(char *, int, int, int, int, int, int, int, int, int);
/* Layer load for func 800A5D14's 80129298 == 4 case (wave191):
 * tilemap at ROM 0x8CD050 into layer 8013FA10, then the cellmap
 * at ROM 0x8D1BD0 LZ-decompressed into that layer's cells;
 * 8013FA24 = 1. */
void gameLoadPaletteCycleLayerWithCellmap(void) {
    int v;
    if (&gamePaletteCycleLayer) {} v = gameLzDecompress(D_8CD050, 0, D_8D1210 - D_8CD050); gameTilemapLayerInit(gamePaletteCycleLayer, v, 0, 0, gameScreenWidth, gameScreenHeight, 0, 0, 0x400, 0x400); gameLzDecompress(D_8D1BD0, *(*((s32**)&gamePaletteCycleLayerDesc)), D_8D1E20 - D_8D1BD0);
    gamePaletteCycleState = 1;
}
