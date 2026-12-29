/* Converted wave174 w1 tranche 4: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */

void func_800F8908(void) {
    int i;
    for (i = 0; i < 2; i++) {
        if (++D_8020AEA8[i].unkEC >= 0x1E) {
            D_8020AEA8[i].unkEC = 0;
            D_8020AEA8[i].unkE8++;
            if (D_8020C05C == 0x3C || D_8020C05C == 0x64) {
                if (++D_8020AEA8[i].unkE4 >= 8) D_8020AEA8[i].unkE4 = 7;
            }
        }
    }
}
