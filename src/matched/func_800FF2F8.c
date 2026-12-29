/* Converted wave177 w1 tranche 7: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */


int func_800FF2F8(Struct_801224C0 *arg0, float arg1) {
    int result;
    Struct_8020B4A0 *a1;
    Struct_8020B4A0 *a2;
    if (arg0 == D_801224C0) {
        a1 = &D_8020BBDC;
    } else {
        a1 = &D_8020B780;
    }
    if (arg0 == D_801224C0) {
        a2 = &D_8020B610;
    } else {
        a2 = &D_8020B4A0;
    }
    if (func_800FF29C(arg0, a1, a2) != 0) {
        return 0;
    }
    if (a1->unk35 & 0xC) {
        return 0;
    }
    result = (int)((float)arg0->unk18C / arg1);
    result = arg0->unk18C - result;
    result = arg0->unk18C / result;
    return result;
}
