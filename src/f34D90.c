#include "types.h"
#include "structs.h"
#include "globals.h"

/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

void gameAddYRotatedVectorOffset_func_800CA190(int, Struct_D_8012C3C4 *, float, char *);
void gameComputeEffectPositionFromFighter(char *arg0, int arg1, Struct_D_8012C3C4 *arg2, float arg3) {
    if ((*((s32*)((char*)(arg0)+0x1D0))) & 0x10) {
        (*((f32*)((char*)(arg2)))) = (*((f32*)((char*)(arg0)+0x18)));
        (*((f32*)((char*)(arg2)+0x8))) = (*((f32*)((char*)(arg0)+0x20)));
    } else {
        (*((f32*)((char*)(arg2)))) = (*((f32*)((char*)(arg0)+0x1B8))) + (*((f32*)((char*)(arg0)+0x18)));
        (*((f32*)((char*)(arg2)+0x8))) = (*((f32*)((char*)(arg0)+0x1C0))) + (*((f32*)((char*)(arg0)+0x20)));
    }
    (*((f32*)((char*)(arg2)+0x4))) = -(*((f32*)((char*)(arg0)+0x100)));
    gameAddYRotatedVectorOffset_func_800CA190(arg1, arg2, arg3, arg0);
}
