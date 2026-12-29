/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"

int func_800BB768();
int func_800AB910();
int func_80096450();
int func_800AB9B4();
int func_800C2270();

void func_800BC400(void) {
    int dummy;
    int x;
    int y;
    x = func_800BB768();
    func_800AB910(D_8012C4F0[(*((s32*)((char*)(((char*)&D_8012C3C4+(x)*12)))))]);
    func_80096450(1);
    func_800AB9B4();
    y = D_8012C4C4[(*((s32*)((char*)(((char*)&D_8012C3C4+(x)*12)))))];
    func_800C2270(((char*)&D_80208290), 4, 0x14, y + 0xC000, 0xC);
}
