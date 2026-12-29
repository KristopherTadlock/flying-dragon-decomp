/* Converted wave174 w1 tranche 4: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */
#include "types.h"
#include "structs.h"
#include "globals.h"

extern int func_800F8840(void);
extern void func_800B3CD0(int, int, int, int, int);
extern void func_800B6CDC(void);

void func_800B4ADC(void) {
    int v;
    int a;
    if (func_800F8840() != 0) {
        v = 0;
    } else {
        v = D_8020FF74;
    }
    if ((D_8020FED8 == 1) && (D_8020C104 == 0)) {
        v = 0;
    }
    if (v != 0) {
        a = D_8012A950[v] - D_8020C05C / 60;
        if (a < 0) {
            a = 0;
        }
        func_800B3CD0(1, 9, 2, a, 3);
    } else {
        func_800B3CD0(1, 9, 2, -1, 3);
    }
    if (D_8016B514 != 0) {
        func_800B6CDC();
    }
}
