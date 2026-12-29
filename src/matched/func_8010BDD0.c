/* Converted wave182 w1 tranche 12: typed reconstruction; local
   struct layouts moved to proposals/structs-additions.diff,
   externs via shared headers. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave183 w1: local prototypes dropped */
int __osPiGetCmdQueue(void) {
    if (D_801342B0.unk0 == 0) {
        return 0;
    }
    return (D_801342B8);
}
