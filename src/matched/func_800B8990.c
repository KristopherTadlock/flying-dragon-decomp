/* Converted wave171 w6 pilot: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */



void func_800B8990(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 n;
    gameTilemapFillRect(&gameTextLayer0, arg1, arg0, arg2, 2, 0xFFFF);
    if (arg3 < 0) {
        arg3 = 0;
    }
    if (arg3 < 10) {
        n = 1;
    } else if (arg3 < 100) {
        n = 2;
    } else {
        n = 3;
    }
    gameDrawDecimalNumber(arg0, arg1 + arg2 - n, n, arg3);
}
