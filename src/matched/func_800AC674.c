/* Converted wave176 w1 tranche 6: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */


void func_800AC674(void) {
    if (D_8020FED4 == 0) {
        gameLoadSoundBank(1, 0x1E);
    } else {
        gameLoadSoundBank(1, 0x1F);
    }
    if (D_8020FFDC == 0x14) {
        gameLoadSoundBank(2, 8);
    } else {
        gameLoadSoundBank(2, D_8020FFDC);
    }
    if (D_8020FFE8 == 0x14) {
        gameLoadSoundBank(3, 8);
    } else {
        gameLoadSoundBank(3, D_8020FFE8);
    }
}
