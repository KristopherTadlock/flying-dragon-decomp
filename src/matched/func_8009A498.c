/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"

f32 func_800AF910(f32, f32);
void func_80102940(void *, f32, f32, f32, f32 *, f32 *, f32 *);
f32 func_8009A498(char *arg0) {
    f32 sp44; f32 sp40; f32 sp3C; f32 sp38; f32 sp34; f32 sp30; f32 sp2C;
    f32 y;
    if ((*((s16*)((char*)(arg0)+0x256)) == (*((s16*)((char*)(arg0)+0x254))))) {
        return 0.0f;
    }
    func_80102940(((char*)((char*)(arg0)+0x1D4)), 100.0f, 100.0f, 0.0f, &sp44, &sp40, &sp3C);
    func_80102940(((char*)((char*)(arg0)+0x214)), 100.0f, 100.0f, 0.0f, &sp38, &sp34, &sp30);
    sp2C = func_800AF910(sp3C, sp44) * D_801349A8;
    y = sp2C - (f32)(func_800AF910(sp30, sp38) * D_801349B0);
    sp40 = y;
    sp2C = y;
    if (y < 0.0f) {
        y = -sp40;
        sp40 = y;
        y = sp2C + 360.0f;
        sp2C = y;
    }
    if (sp40 < 30.0) {
        sp2C = 0.0f;
    }
    return sp2C;
}
