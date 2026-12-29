/* Converted wave173 w1 tranche 3: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */

int func_800F7280(void) {
    if (D_8020AD6C->unk126 != 0) {
        return 1;
    }
    if (D_8020AD74->unk14 == 0xB) {
        return 0;
    }
    if (D_8020AD6C->unk150 == D_8020AD6C->unk152) {
        return 0;
    }
    if (D_8020AD6C->unk150 < D_8020AD6C->unk190 && D_8020AD6C->unk152 + 1 >= D_8020AD6C->unk190) {
        return 1;
    }
    return 0;
}
