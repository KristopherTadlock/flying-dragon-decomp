/* Converted wave176 w1 tranche 6: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */








void func_800B4750(void) {
    if (D_8020FED8 == 1 && D_8020C104 == 0) {
        if (D_8020C2E4 != 0) {
            func_800B8A2C();
        } else {
            func_800B6898(0);
            func_800B6898(1);
            func_800B4810();
            return;
        }
    }
    func_800B6898(0);
    func_800B6898(1);
    func_800B4ADC();
    func_800B4FB8(0);
    func_800B6460();
    if (D_8020C104 == 0) {
        func_800B51B4(0);
        func_800B51B4(1);
    }
}
