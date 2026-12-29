/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */



int func_800F73C0(void) {
    unsigned char *p;
    if (D_8020FED4 != 0) {
        return 0;
    }
    if (D_8020AD64->unk160 != 1) {
        return 0;
    }
    if (D_8020AD6C->unk13C != 1) {
        return 0;
    }
    p = D_8020AD6C->unk138;
    if (p == 0) {
        return 0;
    }
    for (; *p != 0; p++) {
        if (D_8020AD6C->unk114 == *p) {
            func_800CD30C(D_8020AE9C, D_8020AD6C);
            return 1;
        }
    }
    return 0;
}
