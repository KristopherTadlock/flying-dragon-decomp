/* Converted wave175 w1 tranche 5: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */



void func_800AC290(int arg0) {
    int i;
    unsigned char *p;
    p = D_80129B54;
    for (i = 0; i != 0x2d; i++) {
        if (arg0 == *p && func_800AC160(0, i) != 0) {
            func_800ABF20(0, i);
        }
        p++;
    }
}
