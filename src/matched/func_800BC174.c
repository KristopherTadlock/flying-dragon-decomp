/* Converted wave176 w1 tranche 6: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */





void func_800BC174(void) {
    int i;
    D_8020C294 = 0;
    D_8020C298 = 0;
    for (i = 0; i < 16; i++) {
        D_80209280[i] = 9;
    }
    switch (D_8020918C) {
    case 0:
        func_800BB9C4();
        break;
    case 1:
        func_800BBB78();
        break;
    case 2:
        func_800BBFD8();
        break;
    }
}
