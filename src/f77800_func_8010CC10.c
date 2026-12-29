#include "types.h"
#include "structs.h"
#include "globals.h"

/* Converted wave180 w1 tranche 10: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */

int func_80114250(void);
int func_8010CC10(int a0, int *a1) {
    if (func_80114250() != 0) {
        return -1;
    }
    *a1 = *(int *)(a0 | 0xA0000000);
    return 0;
}
