/* Converted wave180 w1 tranche 10: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */


int func_8010CC10(int a0, int *a1) {
    if (func_80114250() != 0) {
        return -1;
    }
    *a1 = *(int *)(a0 | 0xA0000000);
    return 0;
}
