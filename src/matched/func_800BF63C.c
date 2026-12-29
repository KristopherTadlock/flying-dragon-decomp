/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped).
   Exception-view casts where the canonical decl differs from the
   local view this function was matched with. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */

int func_800BF63C(int arg0, int arg1, unsigned short *arg2) {
    int sum;
    int i;
    arg2 = (unsigned short *)((char *)((u16*)&D_8020FE80) + arg0 * 2200 + arg1 * 200);
    sum = 0;
    for (i = 0; i < 100; i++) {
        sum = arg2[0x2E5E / 2] + sum;
        arg2++;
    }
    for (i = 0; i < 5; i++) {
        if (sum >= D_8012CCB0[i]) {
            break;
        }
    }
    return 4 - i;
}
