/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped).
   Exception-view casts where the canonical decl differs from the
   local view this function was matched with. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */

void func_800A31E0(void) {
    int idx;
    idx = D_8016B438 >> 6;
    D_8016B468[idx].unk0 = D_8016B438 | 0x8000;
    D_8016B468[idx].unk4 = (float)*(*((s16**)&D_8016B434))++ / 10.0;
    D_8016B468[idx].unk8 = -(float)*(*((s16**)&D_8016B434))++ / 10.0;
    D_8016B468[idx].unkC = (float)*(*((s16**)&D_8016B434))++ / 10.0;
}
