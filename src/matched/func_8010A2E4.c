/* Converted wave182 w1 tranche 12: typed reconstruction; local
   struct layouts moved to proposals/structs-additions.diff,
   externs via shared headers. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave183 w1: local prototypes dropped */
u32 func_8010A2E4(Struct_8010A2E4S *arg0, f32 arg1, u32 arg2) {
    return (u32) ((f64) arg1 * D_80137130 * (f64) arg0->unk0->unk40 / (f64) arg2);
}
