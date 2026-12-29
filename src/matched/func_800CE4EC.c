/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"

extern void func_800CE5B4();
extern void func_800CE650();
extern void func_800CFC40();
extern void func_800CFE04();
extern void func_800D0130();
void func_800CE4EC(void) {
    if ((D_8020AD64->unk35) & 0xC) {
        return;
    }
    if ((D_8020AD60->unk188) >= 5 && (D_8020AD60->unk188) < 9) {
        (D_8020AD60->unk188) &= 3;
    }
    switch ((D_8020AD60->unk188)) {
    case 0:
        func_800CE5B4();
        break;
    case 1:
        func_800CE650();
        break;
    case 2:
        func_800CFC40();
        break;
    case 3:
        func_800CFE04(1);
        break;
    case 9:
        func_800D0130();
        break;
    }
}
