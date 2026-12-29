/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */
#include "types.h"
#include "structs.h"
#include "globals.h"

int func_800C2360(int, int, int, int, int, int);
void func_801223E8(void *);
int func_800C2300(int a, int b, int c, int d, int e, int f) {
    int v;
    if (!D_802092B4) {
        return 1;
    }
    v = func_800C2360(a, b, c, d, e, f);
    if (v) {
        func_801223E8(D_802092B4);
    }
    return v;
}
