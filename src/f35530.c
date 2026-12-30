#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"
s32 gameLoadOverlay_func_800CA930();
s32 gameLoadOverlay_func_800CA96C();

/* Converted wave176 w1 tranche 6: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */


int func_800CA930(void) {
    gameLoadOverlay_func_800CA930(1, 0x2F);
    if (D_8020A808 == 0) {
        return 0;
    }
    return 1;
}

/* Converted wave179 w1 tranche 9: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */


int func_800CA96C(char a0) {
    return gameLoadOverlay_func_800CA96C(1, 0x2E);
}

/* Converted wave177 w1 tranche 7: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */

int func_800CA994(void) {
    return 0;
}

/* Converted wave174 w1 tranche 4: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */

int func_800CA99C(int arg0) {
    int r;
    if (arg0 == 10) {
        return 20;
    }
    r = D_8012E4F0[arg0];
    return r;
}
void func_800CA9C4(void) {}

/* Converted wave177 w1 tranche 7: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */

void func_800CA9CC(int a) {}
