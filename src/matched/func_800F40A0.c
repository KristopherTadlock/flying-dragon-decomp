/* Converted wave172 w1 tranche 2: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */





void func_800F40A0(void) {
    if (D_8020C2CC != 0) {
        if (D_8020C2CC == 1) {
            if (D_8020C2D0 == 0) {
                func_800DC350(D_8020C2D4, D_8020C2D4 ^ 1, &D_8020C2D0);
                if (!(D_8020AD64->unk35 & 0xC) && D_8020AD64->unk4 == 0) {
                    D_8020C2CC = 2;
                    if (D_8020AD64->unk30 != 0) {
                        func_800ED978(0);
                    }
                    if (D_8020FED4 != 0) {
                        gameFreePaletteCycleLayer();
                        D_8020C2D0 = 1;
                    } else {
                        gameStartFadeFromColor(0x1E, D_8020C2D8);
                        D_8020C2D0 = 0x1E;
                    }
                }
            } else {
                D_8020C2D0--;
            }
        } else {
            if (D_8020C2D0 == 0) {
                D_8020C2CC = 3;
            } else {
                D_8020C2D0--;
            }
        }
    }
}
