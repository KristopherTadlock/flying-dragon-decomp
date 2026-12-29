/* Converted wave171 w6 pilot: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */
#include "types.h"
#include "structs.h"
#include "globals.h"

void func_800A52B0(); void func_80096450(s32); void func_80098E8C(); void func_80103450(s32, s32);
void func_800A278C(s32 arg0) {
    D_8016B43E = D_8016B438 & 0xFFF;
    if (D_8012A088 != 0) {
        D_8016B43E *= 2;
    }
    while (D_8016B430 < D_8016B43E) {
        func_800A52B0();
        if (D_8012312C != -1) {
            func_80096450(D_8016B450);
            if (!(D_8016B458 & 1) && (D_8013F97C & 0x10001000)) {
                if (arg0 != 0xB) {
                    func_80098E8C();
                }
                D_8016B440 = D_8016B43E - D_8016B430 + 1;
                D_8016B454 = D_8016B440;
                return;
            }
            if (D_8016B45C != 0) {
                if (D_8016B430 < D_8016B45C) {
                    if (D_8013F97C & 0x10001000) {
                        D_8016B464 = 1;
                        func_80103450(0, 0xF);
                        while (D_8016B430 < D_8016B45C) {
                            func_800A52B0();
                            D_8016B430++;
                        }
                        func_80103450(0, 5);
                        func_80096450(0x24);
                        D_8016B464 = 0;
                        D_8016B45C = 1;
                    }
                } else if (D_8016B430 < D_8016B460) {
                    if (D_8013F97C & 0x10001000) {
                        D_8016B464 = 1;
                        func_80103450(0, 0xF);
                        while (D_8016B430 < D_8016B460) {
                            func_800A52B0();
                            D_8016B430++;
                        }
                        func_80103450(0, 5);
                        D_8016B464 = 0;
                        D_8016B45C = 1;
                    }
                } else if (D_8013F97C & 0x10001000) {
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
