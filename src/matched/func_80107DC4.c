/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */


void alClose(s32 arg0) {
    if (__alSynth != 0) {
        func_8010EF90(arg0);
        __alSynth = 0;
    }
}
