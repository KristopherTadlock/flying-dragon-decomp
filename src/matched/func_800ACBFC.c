/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */


void gameTilemapLayerInit(char *arg0, void *arg1, s16 arg2, s16 arg3, s16 arg4, s16 arg5, s16 arg6, s16 arg7, s16 arg8, s16 arg9) {
    ((TilemapLayer *)arg0)->unk0 = arg2;
    ((TilemapLayer *)arg0)->unk2 = arg3;
    ((TilemapLayer *)arg0)->unk4 = arg4;
    ((TilemapLayer *)arg0)->unk6 = arg5;
    ((TilemapLayer *)arg0)->unk8 = arg6;
    ((TilemapLayer *)arg0)->unkA = arg7;
    ((TilemapLayer *)arg0)->unkC = arg8;
    ((TilemapLayer *)arg0)->unkE = arg9;
    if (arg1 != 0) {
        gameTilemapDescRebase(arg1);
    }
    ((TilemapLayer *)arg0)->desc = arg1;
}
