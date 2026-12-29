/* Converted wave180 w1 tranche 10: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */


void func_800B8D08(arg0, arg1)
int arg0;
int arg1;
{
    gameTilemapFillRect(&gameTextLayer1, 0, arg0, 0x28, 2, 0xFFFF);
    arg0 += 2;
    if (arg1 == 0) {
        if (arg0 == 0x1E) {
            arg0 = 0;
        }
        gameTilemapFillRect(&gameTextLayer1, 0, arg0, 0x28, 2, 0xFFFF);
    }
}
