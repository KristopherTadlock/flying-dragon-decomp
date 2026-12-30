/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */


void func_800A51F8(void) {
    if (D_8016B430 >= 0x96) {
        if (D_8016B4B4 >= 9) {
            D_8016B4B4 -= 8;
        } else {
            gameTilemapLayerSlot0 = 0;
            D_8012905C = 0;
            D_802082A4 = D_8016B4B4 = 0;
            if (D_8012A088 != 0) {
                gameSetVideoMode(0, 1, 1.0f, 1.0f);
            } else {
                gameSetVideoMode(0, 2, 1.0f, 1.0f);
            }
        }
    }
}
