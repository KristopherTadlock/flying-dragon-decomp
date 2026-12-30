/* Converted wave177 w1 tranche 7: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */




void func_800DB614(int arg0) {
    Struct_8020B780 *var;
    int x;
    if (D_8020AE9C == (D_8020C038 ^ arg0)) {
        var = &D_8020B780;
    } else {
        var = &D_8020BBDC;
    }
    x = gamePlaySound(0xC5, var);
    if (D_8020C088 < 0x3E7) {
        D_8020C088++;
    }
    var->unk145 = 0;
    D_8020C084 = func_800DB5B0(D_8020C084, var);
}
