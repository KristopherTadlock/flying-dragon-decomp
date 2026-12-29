/* Converted wave173 w1 tranche 3: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */

void func_800BD388(void) {
    D_80209194 = 0;
    if (D_80209178 == 1) {
        switch (D_8020918C) {
        case 0:
            D_80209198++;
            break;
        case 1:
            D_802091A0++;
            D_80209198 = 0;
            break;
        case 2:
            D_802091A0 = 0;
            break;
        }
        D_80209194 = 1;
        D_802091A4 = 0;
        D_802091A8 = 0;
    } else if (D_80209178 == 2) {
        D_80209198 = 0;
        D_802091A0 = 0;
        D_802091A4++;
        D_802091A8 = 0;
    } else if (D_80209178 == 0) {
        D_80209198 = 0;
        D_802091A0 = 0;
        D_802091A4 = 0;
        D_802091A8++;
    } else {
        D_80209198 = 0;
        D_802091A0 = 0;
        D_802091A4 = 0;
        D_802091A8 = 0;
    }
    if (D_802091A8 >= 2) {
        D_80209194 = -1;
    }
    if (D_802091A4 >= 2) {
        D_80209194 = 1;
    }
}
