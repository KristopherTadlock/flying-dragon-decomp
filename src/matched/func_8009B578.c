/* Converted wave175 w1 tranche 5: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */



void func_8009B578(char *a0) {
    int x;
    x = 0;
    while (1) {
        func_80102070(a0 + 0x74, &x, 1);
        D_80123110++;
        switch (x) {
        case 0x29A:
            func_8009B70C(a0, a0);
            break;
        case 0x29D:
            func_8009B70C(a0, a0 + 2);
            break;
        }
    }
}
