/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped).
   Exception-view casts where the canonical decl differs from the
   local view this function was matched with. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */


void func_800BE0F4(int arg0) {
    int idx;
    int v;
    int *p;
    if (arg0 == 0) {
        v = 1;
        idx = 0;
    } else {
        idx = arg0 / 32;
        v = D_8012CBF8[arg0 % 32];
    }
    p = (int *)(((char*)&D_8020FE80) + D_8020C038 * 0x1C + idx * 4);
    p[0x5C98 / 4] |= v;
    gameUpdateStateChecksum(((char*)&D_8020FE80), idx);
}
