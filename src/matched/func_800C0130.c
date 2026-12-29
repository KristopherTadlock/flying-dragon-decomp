/* Converted wave177 w1 tranche 7: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */
#include "types.h"
#include "structs.h"
#include "globals.h"

void func_800F9E58(void);
void func_8009B2A4(int, int);
void func_800C0258(void);
void func_800C027C(void);
void func_800CCDF0(int, int);
void func_800C0130(arg0) int arg0; {
    int a1;
    a1 = arg0 ? arg0 : 1;
    func_800F9E58();
    func_8009B2A4(1, a1);
    switch (arg0) {
    case 0:
        func_800C0258();
        if (D_8020C07C == 0) {
            D_8020FFE8 = 0;
            D_8020FFEC = 1;
        }
        func_800C027C();
        break;
    case 1:
        func_800C0258();
        func_800C027C();
        break;
    case 2:
        func_800C027C();
        func_800C0258();
        break;
    }
    func_800CCDF0(0, D_8020FFDC);
    func_800CCDF0(1, D_8020FFE8);
}
