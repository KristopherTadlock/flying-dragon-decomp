/* Converted wave174 w1 tranche 4: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */

void func_800DE630(void) {
    int i;
    for (i = 0; i < 32; i++) {
        D_8020AD60->unk29C[i] = 0xFF;
    }
}
