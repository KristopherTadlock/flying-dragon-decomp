/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"

extern s32 func_801021C0();
extern void func_80103450();
extern void func_800ACAC0();

void func_80098A80(s32 arg0, s32 arg1) {
    s32 v = func_801021C0(1);
    D_80122480 = arg0;
    (*((s32*)&D_8012247C)) = arg1;
    func_80103450(((char*)&D_80146C50), 10);
    D_80123134 = 0;
    func_801021C0(v);
    func_800ACAC0();
    D_80122468 = 0;
}
