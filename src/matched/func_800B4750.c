/* Converted wave176 w1 tranche 6: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */
#include "types.h"
#include "structs.h"
#include "globals.h"

void func_800B4810(void);
void func_800B4ADC(void);
void func_800B4FB8(int);
void func_800B51B4(int);
void func_800B6460(void);
void func_800B6898(int);
void func_800B8A2C(void);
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
