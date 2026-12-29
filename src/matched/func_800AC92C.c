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
                func_800AC30C(2, 0x1C);
                func_800AC30C(3, 0x1C);
            } else {
                func_800AC30C(2, D_8020FE80.unk15C + 0x14);
                func_800AC30C(3, D_8020FE80.unk15C + 0x14);
            }
        } else {
            if (D_8020FE80.unk168 == 0x14) {
                func_800AC30C(2, 0x1C);
                func_800AC30C(3, 0x1C);
            } else {
                func_800AC30C(2, D_8020FE80.unk168 + 0x14);
                func_800AC30C(3, D_8020FE80.unk168 + 0x14);
            }
        }
    } else {
        if (D_8020C288 == 0) {
            func_800AC30C(2, D_8020FE80.unk15C);
            func_800AC30C(3, D_8020FE80.unk15C);
        } else {
            func_800AC30C(2, D_8020FE80.unk168);
            func_800AC30C(3, D_8020FE80.unk168);
        }
    }
}
void func_800AC92C_stub(void) {}
