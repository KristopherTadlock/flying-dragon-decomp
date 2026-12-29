/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */



void func_800D4868(int arg0) {
    int v;
    if (D_8020AD6C->unk138 != 0 && (D_8020AD6C->unk13C == 2 || D_8020AD6C->unk13C == 4 || D_8020AD6C->unk13C == 7)) {
        return;
    }
    D_8020AD64->unk145 = 0;
    if (arg0 < 0x20) {
        if (D_8020FED4 != 0) {
            v = D_8012FC40[arg0];
        } else {
            v = D_8012FBC0[arg0];
        }
    } else {
        v = D_8020AD68->unkDC[arg0 - 0x20];
    }
    if (v >= 0) {
        func_800D4948(D_8020AD74, D_8020AD6C, D_8020AD78, v);
        D_8020AD64->unk145 = v + 1;
    }
}
