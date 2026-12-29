#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"
void func_800F8330_func_800F8218(s32);

/* Converted wave177 w1 tranche 7: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */



void func_800F8218(void) {
    if (D_8020AE80 == 4) {
        return;
    }
    if (D_8020AD74->unk4D == 5) {
        func_800F8330_func_800F8218(0xBC);
        return;
    }
    if (D_8020AD74->unk4D == 4) {
        func_800F8330_func_800F8218(0xBD);
        return;
    }
    switch (D_8020AD5C->unk126) {
    case 1:
        func_800F8330_func_800F8218(0xBA);
        D_8020AD74->unk4D = 2;
        break;
    case 2:
        func_800F8330_func_800F8218(0xBB);
        D_8020AD74->unk4D = 3;
        break;
    case 3:
        func_800F8330_func_800F8218(0xBC);
        D_8020AD74->unk4D = 5;
        break;
    case 11:
        func_800F8330_func_800F8218(0xBD);
        D_8020AD74->unk4D = 4;
        break;
    case 7:
    case 12:
        func_800F8330_func_800F8218(0xB9);
        D_8020AD74->unk4D = 1;
        break;
    case 0:
        break;
    }
}
