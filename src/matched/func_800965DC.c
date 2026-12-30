/* Converted wave177 w1 tranche 7: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */
#include "types.h"
#include "structs.h"
#include "globals.h"

float gameAtan2f(float, float);
float sqrtf(float, float);

int gameStickDirectionMask(signed char arg0, signed char arg1) {
    float z;
    float x;
    float y;
    float w;
    StickDirectionEntry *p;
    int result;
    x = arg0;
    y = arg1;
    z = (float)((double)gameAtan2f(y, x) * D_801347D0);
    w = sqrtf(x * x + y * y, x);
    p = (StickDirectionEntry *)&gameStickDirectionTable; result = 0; while (1) { if (p->mag_min < w && w < p->mag_max && p->angle_min <= z) { result = p->mask; break; } p++; if (p == (StickDirectionEntry *)&D_8012263C) break; }
    return result;
}
