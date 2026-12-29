/* Converted wave176 w1 tranche 6: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */
#include "types.h"
#include "structs.h"
#include "globals.h"

void func_8009AAAC(int, int, int, int, int, int);
void func_800DAFB8(int);
void func_800DB2D8(void) {
    if (D_8020C26C != 0) {
        D_8020C26C--;
        if (D_8020C26C % 3 == 0) {
            func_8009AAAC(5, 0, 1, 0xC8, 0xC8, 0xC8);
        }
    }
    func_800DAFB8(0);
    func_800DAFB8(1);
}
