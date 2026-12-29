/* Converted wave176 w1 tranche 6: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */
#include "types.h"
#include "structs.h"
#include "globals.h"

void func_800A9A90(void) {
    int i;
    int n;
    int v;
    if (D_8020FED8 == 1) {
        if (D_8020C274 != 0) {
            if (D_8020C07C == 0) {
                i = 0;
                do {
                    n = 0;
                    v = D_8020C190[i];
                    do {
                        if (v < D_80129518[n]) {
                            break;
                        }
                        n++;
                    } while (n != 8);
                    D_8020C1D0[i] = n;
                    i++;
                } while (i < 16);
            }
        }
    }
}
