/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */
#include "types.h"
#include "structs.h"
#include "globals.h"

void func_8009BB2C(int, int, float, float);
void func_800AE8FC();
int func_800967CC(int, int, int);
void func_800ACBFC(char *, int, int, int, int, int, int, int, int, int);
void func_800A50C8();
void func_800A51F8();

void func_800A4F5C(void) {
    int n;
    if (D_8012A088 != 0) {
        func_8009BB2C(0, 1, 1.0f, 1.0f);
    } else {
        func_8009BB2C(0, 3, 1.0f, 1.0f);
    }
    func_800AE8FC();
    n = func_800967CC((int)D_8C80A0, 0, D_8CB870 - D_8C80A0);
    func_800ACBFC(D_8016B4A0, n, 0, 0, D_80122420, D_80122424, 0, 0, 0x400, 0x400);
    if (!(D_8013FA0C & 1)) {
        func_800ACBFC(D_8016B4A0, n + 0x18, 0, 0, D_80122420, D_80122424, 0, 0, 0x400, 0x400);
    }
    func_800A50C8(D_8016B444);
    D_8012905C = func_800A51F8;
    D_8016B4B4 = 0xFF;
    D_802082A4 = 1;
}
