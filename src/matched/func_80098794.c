/* Converted wave179 w1 tranche 9: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */

float gameMoveTowardF(float a, float b, float c) {
    float d = b - a;
    if (a < b) {
        if (d <= c) {
            return b;
        }
        return a + c;
    }
    d = -d;
    if (d <= c) {
        return b;
    }
    return a - c;
}
