/* Converted wave176 w1 tranche 6: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */
#include "types.h"
#include "structs.h"
#include "globals.h"

void func_800FB548();

int func_800FAD88(int arg0) {
    unsigned char *p;
    if (D_8020AD74->unk4 == 0xBE || D_8020AD74->unk4 == 0xBF) {
        return 0;
    }
    p = D_8020AD6C->unk14C;
    if (p == 0) {
        return 0;
    }
    if (D_8020AD6C->unk190 < D_8020AD6C->unk148 + 1 || D_8020AD6C->unk14A + 1 < D_8020AD6C->unk190) {
        return 0;
    }
    for (; *p != 0; p++) {
        if (D_8020AD6C->unk114 == *p) {
            if (arg0 == 0) {
                func_800FB548(1, D_8020AD6C, arg0);
            }
            return 1;
        }
    }
    return 0;
}
