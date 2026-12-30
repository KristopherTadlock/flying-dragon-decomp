/* Converted wave172 w1 tranche 2: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */


void func_800AC92C(void) {
    if (D_8020FE80.unk54 == 0) {
        if (D_8020C288 == 0) {
            if (D_8020FE80.unk15C == 0x14) {
                gameLoadSoundBank(2, 0x1C);
                gameLoadSoundBank(3, 0x1C);
            } else {
                gameLoadSoundBank(2, D_8020FE80.unk15C + 0x14);
                gameLoadSoundBank(3, D_8020FE80.unk15C + 0x14);
            }
        } else {
            if (D_8020FE80.unk168 == 0x14) {
                gameLoadSoundBank(2, 0x1C);
                gameLoadSoundBank(3, 0x1C);
            } else {
                gameLoadSoundBank(2, D_8020FE80.unk168 + 0x14);
                gameLoadSoundBank(3, D_8020FE80.unk168 + 0x14);
            }
        }
    } else {
        if (D_8020C288 == 0) {
            gameLoadSoundBank(2, D_8020FE80.unk15C);
            gameLoadSoundBank(3, D_8020FE80.unk15C);
        } else {
            gameLoadSoundBank(2, D_8020FE80.unk168);
            gameLoadSoundBank(3, D_8020FE80.unk168);
        }
    }
}
void func_800AC92C_stub(void) {}
