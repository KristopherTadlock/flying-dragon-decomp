/* Converted wave175 w1 tranche 5: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */




int func_800D08E4(int arg0) {
    unsigned char a;
    unsigned char b;
    unsigned char c;
    unsigned char d;
    if (D_8020AD64->unk29 & 0x80) {
        return func_800D07A0(arg0);
    }
    func_800D19CC(arg0, &a, &b, &c, &d);
    if (func_800EFC38(a, b, c, d) == 0) {
        return func_800D07A0();
    }
    D_8020AD60->unk87 = 0;
    return 1;
}
