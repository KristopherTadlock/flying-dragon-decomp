#include "types.h"
#include "structs.h"
#include "globals.h"

/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

f32 func_80102420(f32, f32);
f32 func_80102590(f32);
void func_800C9010(s32, s32, s32, s32, s32, s32, char *, f32, s32, s32);
s32 func_800C9FE8(char *arg0) {
    f32 *p;
    s32 ret;
    p = &(*((f32*)((char*)((*((char**)((char*)(arg0)+0x74))))+0x8)));
    if (p[0] == 0.0f) {
        return 1;
    }
    (*((f32*)((char*)(arg0)+0x34))) -= p[0] * func_80102420(p[2] * 3.141592653589793 / 180.0, 0.0f);
    (*((f32*)((char*)(arg0)+0x3C))) += p[0] * func_80102590(p[2] * 3.141592653589793 / 180.0);
    if (p[0] > 0.0f) {
        p[1] -= p[0];
    } else {
        p[1] += p[0];
    }
    if (p[1] < 0.0f) {
        p[1] = 0.0f;
    }
    if ((*((f32*)((char*)(arg0)+0x38))) < 0.0f) {
        (*((f32*)((char*)(arg0)+0x38))) = 0.0f;
        p[1] = 0.0f;
        if (((*((s32*)((char*)(arg0)+0x40))) & 0x3FF) != 0) {
            func_800C9010(0, (*((s32*)((char*)(arg0)+0x40))) & 0x3FF & 0xFFFF, 1, 0, 0, (*((s32*)((char*)(arg0)+0x70))), (*((char**)((char*)(arg0)+0x74))), p[2], 0, (*((s32*)((char*)(arg0)+0x14))));
        }
    }
    ret = p[1] != 0.0f ? 1 : 0;
    return ret;
}
