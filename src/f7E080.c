#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"
char* __alSynAllocEvent_func_80113480();

/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */


void alSynSetPitch(Struct_D_801343C0 *arg0, Struct_D_801343C0 *arg1, float arg2) {
    Struct_D_801224CC *v;
    Struct_D_8012C3C4 *o;
    if ((*((char**)((char*)(arg1)+0x8))) != 0) {
        v = __alSynAllocEvent_func_80113480();
        if (v != 0) {
            (*((s32*)((char*)(v)+0x4))) = (*((s32*)((char*)((*((char**)((char*)(arg1)+0x8))))+0xD8)))+ (*((s32*)((char*)(arg0)+0x1C))) ;
            (*((s16*)((char*)(v)+0x8))) = 7;
            (*((f32*)((char*)(v)+0xC))) = arg2;
            (*((s32*)((char*)(v)))) = 0;
            o = (*((void**)((char*)((*((char**)((char*)(arg1)+0x8))))+0xC)));
            (*((void (**)(void *, int, Struct_D_801224CC *, Struct_D_801343C0 *))((char*)(o)+0x8)))(o, 3, v, arg1);
        }
    }
}
