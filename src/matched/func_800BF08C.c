/* Converted wave173 w1 tranche 3: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */
#include "types.h"
#include "structs.h"
#include "globals.h"

int func_800BB768(int, int);
int func_800B95F0(int, int);
int func_800BF08C(int a0) {
    int x;
    if (D_80209178 == 0) {
        return 0xFF;
    }
    x = D_80209178 - 1;
    if (D_8020918C == 2) {
        if (func_800BB768(a0, x) >= 9) {
            return func_800B95F0(3, x);
        }
    }
    return func_800B95F0(D_8020918C, x);
}
