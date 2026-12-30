/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */



/* One step of the current text stream (wave191): no stream base
 * counts as done; frees gameTextStreamBase when func 800C2360
 * reports completion. */
int gameStepTextStream(int a, int b, int c, int d, int e, int f) {
    int v;
    if (!gameTextStreamBase) {
        return 1;
    }
    v = gameInterpretTextStream(a, b, c, d, e, f);
    if (v) {
        func_801223E8(gameTextStreamBase);
    }
    return v;
}
