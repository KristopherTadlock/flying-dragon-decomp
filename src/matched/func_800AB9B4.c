/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"

extern void func_80109AC0();
extern void func_8010A05C();
extern void func_8010A5C0();
extern void func_8010A600();
s32 func_800AB9B4(void) {
    if ((*((s32*)((char*)(&D_802008D0)+0x2C))) != 0) {
        return 0;
    }
    func_80109AC0(((char*)&D_802008D0), 0x6590);
    func_8010A05C(&D_80200950, D_80200A48);
    func_8010A5C0(((char*)&D_802008D0), &D_80200950);
    func_8010A600(((char*)&D_802008D0));
    return 1;
}
