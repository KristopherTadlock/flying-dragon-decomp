/* Converted wave176 w1 tranche 6: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */

void func_800C4760(short arg0) {
    int v;
    v = D_8020C298 | D_8020A728;
    switch (v) {
    case 0:
        D_8020A710 = 0xc0cb;
        D_8020A714 = 0xc0b5;
        break;
    case 1:
        D_8020A710 = 0xc1b3;
        D_8020A714 = 0xc0b9;
        break;
    case 2:
        D_8020A710 = 0xc1b3;
        D_8020A714 = 0xc0b4;
        break;
    }
}
