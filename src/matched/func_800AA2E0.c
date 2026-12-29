/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */


int func_800AA2E0(int arg0) {
    int r;
    func_80105720(2); D_801295AC = arg0 + 1;
    while (D_801295AC != 0) {}
    r = ((D_80182000.unk18 << 1) | D_80182000.unk4) & 0xFF;
    return r;
}
