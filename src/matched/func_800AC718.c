/* Converted wave173 w1 tranche 3: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */
#include "types.h"
#include "structs.h"
#include "globals.h"

void gameLoadSoundBank();

void func_800AC718(void) {
    if (D_8020FED4 == 0) {
        gameLoadSoundBank(1, 0x1E);
    } else {
        gameLoadSoundBank(1, 0x1F);
    }
    if (D_8020FFDC == 0x14) {
        gameLoadSoundBank(2, 8);
    } else {
        gameLoadSoundBank(2, D_8020FFDC & 0xFF);
    }
    if (D_8020FFE8 == 0x14) {
        gameLoadSoundBank(3, 8);
    } else {
        gameLoadSoundBank(3, D_8020FFE8 & 0xFF);
    }
}
