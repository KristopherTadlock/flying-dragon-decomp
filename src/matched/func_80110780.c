/* Converted wave179 w1 tranche 9: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */
#include "types.h"
#include "structs.h"
#include "globals.h"

f64 func_80110780(f64 x, int n) {
    if (n) {
        x *= (f64)(1 << n);
    }
    return x;
}
