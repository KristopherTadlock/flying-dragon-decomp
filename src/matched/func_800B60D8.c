/* Converted wave172 w1 tranche 2: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */
#include "types.h"
#include "structs.h"
#include "globals.h"

void func_800AEA3C(int *, int, int, Struct_D_8012AAE4 *);
void func_800B60D8(int a) {
    int q;
    D_8012AAE4.unk26 = 0xFFF9;
    D_8012AAE4.unk28 = 0xB3;
    if (a < 0x3E7) {
        q = a / 10;
        D_8012AAE4.unk26 = 0xFFFA;
        if (q != 0) {
            D_8012AAE4.unk26 = q + 0xA9;
        }
        D_8012AAE4.unk28 = a % 10 + 0xA9;
    }
    func_800AEA3C(&D_80208290, 0xA, 0x18, &D_8012AAE4);
}
