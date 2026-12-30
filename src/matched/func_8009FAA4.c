/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped).
   Exception-view casts where the canonical decl differs from the
   local view this function was matched with. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */



int gameLoadLayerChunkA(int arg0, int arg1) {
    int temp;
    temp = gameLzDecompress(((Struct_D_80127564*)&gameLayerChunkTableA)[arg0].start, 0, ((Struct_D_80127564*)&gameLayerChunkTableA)[arg0].end - ((Struct_D_80127564*)&gameLayerChunkTableA)[arg0].start);
    gameTilemapLayerInit(arg1, temp, 0, 0, gameScreenWidth, gameScreenHeight, 0, 0, 0x400, 0x400);
    return temp;
}
