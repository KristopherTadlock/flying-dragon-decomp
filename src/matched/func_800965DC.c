/* Converted wave177 w1 tranche 7: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */
#include "types.h"
#include "structs.h"
#include "globals.h"

float func_800AF910(float, float);
float func_801021B0(float, float);

int func_800965DC(signed char arg0, signed char arg1) {
    float z;
    float x;
    float y;
    float w;
    Struct_D_801224CC *p;
    int result;
    x = arg0;
    y = arg1;
    z = (float)((double)func_800AF910(y, x) * D_801347D0);
    w = func_801021B0(x * x + y * y, x);
    p = &D_801224CC; result = 0; while (1) { if (p->unk0 < w && w < p->unk4 && p->unk8 <= z) { result = p->unkC; break; } p++; if (p == (Struct_D_801224CC *)&D_8012263C) break; }
    return result;
}
