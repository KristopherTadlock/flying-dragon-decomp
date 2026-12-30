/* Converted wave172 w1 tranche 2: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */





s32 func_800BF550(void) {
    s32 x;
    s32 y;
    if (D_8020C038 != 0) {
        x = D_8020FFE8 - 9;
    } else {
        x = D_8020FFDC - 9;
    }
    y = func_800BF63C(D_8020C038, x);
    if (y <= 0) return 0;
    if (func_800BE210(D_8012CCA8[y], x) != 0) return 0;
    D_80209170 = D_8012CCA8[y];
    D_80209174 = 0;
    func_800BE2F8(D_80209170, x);
    if (D_8020C038 == 0) {
        gameLoadOverlay(1, 0x4C);
    } else {
        gameLoadOverlay(1, 0x4D);
    }
    D_80209170 = 0xFF;
    return 1;
}
