/* Converted wave171 w6 pilot: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */

   
void func_800A278C(s32 arg0) {
    D_8016B43E = D_8016B438 & 0xFFF;
    if (D_8012A088 != 0) {
        D_8016B43E *= 2;
    }
    while (D_8016B430 < D_8016B43E) {
        func_800A52B0();
        if (gameScreenFadeState != -1) {
            gameWaitFrames(D_8016B450);
            if (!(D_8016B458 & 1) && (gamePadPressed & 0x10001000)) {
                if (arg0 != 0xB) {
                    gameResetScreenFadeAndRumble();
                }
                D_8016B440 = D_8016B43E - D_8016B430 + 1;
                D_8016B454 = D_8016B440;
                return;
            }
            if (D_8016B45C != 0) {
                if (D_8016B430 < D_8016B45C) {
                    if (gamePadPressed & 0x10001000) {
                        D_8016B464 = 1;
                        osSetThreadPri(0, 0xF);
                        while (D_8016B430 < D_8016B45C) {
                            func_800A52B0();
                            D_8016B430++;
                        }
                        osSetThreadPri(0, 5);
                        gameWaitFrames(0x24);
                        D_8016B464 = 0;
                        D_8016B45C = 1;
                    }
                } else if (D_8016B430 < D_8016B460) {
                    if (gamePadPressed & 0x10001000) {
                        D_8016B464 = 1;
                        osSetThreadPri(0, 0xF);
                        while (D_8016B430 < D_8016B460) {
                            func_800A52B0();
                            D_8016B430++;
                        }
                        osSetThreadPri(0, 5);
                        D_8016B464 = 0;
                        D_8016B45C = 1;
                    }
                } else if (gamePadPressed & 0x10001000) {
                    D_8016B45C = 1;
                }
            }
        }
        if (D_8016B440 != 0) {
            break;
        }
        D_8016B430++;
    }
}
