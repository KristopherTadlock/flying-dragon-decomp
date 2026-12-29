/* Converted wave171 w6 pilot: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */





int func_80096730(int a0, int a1, int a2) {
    char buf[0x18];
    int v;
    v = func_801021C0(1);
    if (a2 != 0) {
        if (a2 & 1) {
            a2++;
        }
        func_80102260(a1, a2);
        func_80102310(buf, 0, 0, a0, a1, a2, &D_80181D98);
        func_80102070(&D_80181D98, 0, 1);
    }
    return func_801021C0(v);
}
