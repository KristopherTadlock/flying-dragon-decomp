/* Converted wave171 w6 pilot: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */



void func_800C9010(unsigned short a, unsigned short b, unsigned short c, int d, int e, int f, int g, float h, int i, int j) {
    if (gameMatchPlaybackState == 0) {
        gameWriteMatchEventEffectSpawn(a, b, c, d, e, f, g, h, i, j);
    }
    func_800C7280(a, b, c, d, e, f, g, h, i, j);
}
