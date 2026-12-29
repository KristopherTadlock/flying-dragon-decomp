#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"
void func_800DC480_func_800D6B40(void);
void func_800FDF08_func_800D6B40(s32);

/* Converted wave180 w1 tranche 10: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */



void func_800D6B40(int arg0) {
    int value;
    Struct_8020AEA8 *a;
    a = &D_8020AEA8[D_8020AE9C ^ arg0];
    value = (int)(a->unk84 * 1.55 + 100.0);
    if (value >= 0x101) {
        value = 0x100;
    }
    func_800FDF08_func_800D6B40(value);
    if ((a->unk6 & 1) == 0) {
        if ((unsigned int)(D_801224C0 + arg0)->unk16C < 0x64) {
            func_800DC480_func_800D6B40();
            func_800FDF08_func_800D6B40((int)(value * 0.8));
            func_800DC480_func_800D6B40();
        }
    }
}
