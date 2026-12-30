/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */



s32 func_800A9DE8(void) {
    if (D_8016B540 == 0) {
        return 0;
    }
    switch (D_8016B544) {
    case 0:
        if ((((D_8020B780[0].unk30 == 0) && (D_8020B780[1].unk30 != 0) && !(D_8020B780[1].unk30 == D_8020B780[1].unk170)) ||
             ((D_8020B780[1].unk30 == 0) && (D_8020B780[0].unk30 != 0) && !(D_8020B780[0].unk30 == D_8020B780[0].unk170))) &&
            (gameTilemapLayerSlot0 == 0)) {
        func_800AC91C(D_8020B780, &D_8016B544);
        D_80208330 = 0x68;
        D_80208332 = 0x70;
        D_80208334 = 0x70;
        D_80208336 = 0x30;
        D_80208338 = 0;
        D_8020833A = 0;
        D_8020833C = 0;
        D_8020833E = -0x100;
        D_80208340 = 0x400;
        D_80208342 = 0x400;
        gameTilemapLayerSlot0 = &gameStaticTilemapLayer1;
        D_8016B544 += 1;
        } else {
            return 0;
        }
        break;
    case 1:
        gamePlaySound(0x21, &D_8016B544);
        D_8020833C = 0x10;
        D_8016B544 += 1;
        break;
    default:
        D_8016B544 += 1;
        break;
    }
    return 1;
}
