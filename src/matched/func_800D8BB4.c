/* Converted wave180 w1 tranche 10: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */

int func_800D8BB4(int arg0, int arg1) {
    int i;
    i = 0;
    while (D_8012FD4C[i] != 0xFF) {
        if (D_8012FD4C[i] == arg0 && D_8012FD4C[i + 1] == arg1) goto done;
        i += 3;
    }
done:
    return (D_8012FD4C[i + 2]);
}
