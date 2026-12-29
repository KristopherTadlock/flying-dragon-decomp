#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"

/* Converted wave177 w1 tranche 7: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */

/* osGetThreadPri (osGetThreadPri): Return a thread priority (NULL means running thread). */
int osGetThreadPri(Struct_D_80134320 *arg0) {
    if (arg0 == 0) {
        arg0 = __osRunningThread;
    }
    return arg0->unk4;
}
