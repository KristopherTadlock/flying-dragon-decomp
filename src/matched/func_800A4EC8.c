/* Converted wave176 w1 tranche 6: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */
#include "types.h"
#include "structs.h"
#include "globals.h"

int func_80122324();
int func_800967CC();
void func_800ACBFC();
void func_800A4EC8(int arg0) {
    int x;
    int start;
    int size;
    start = D_8012907C[arg0][0];
    size = D_8012907C[arg0][1] - start;
    D_80129F28 = func_80122324(0x14);
    func_800ACBFC(D_80129F28, func_800967CC(start, 0, size), 0, 0, 0, 0, 0, 0, 0x400, 0x400);
}
