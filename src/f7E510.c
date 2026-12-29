#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"
char* __alSynAllocEvent_func_80113910();

/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */


void alSynSetFXMix(Struct_D_801343C0 *a0, Struct_D_8012C3C4 *a1, char a2) {
    Struct_D_801224CC *v; void *u;
    if ((*((char**)((char*)(a1)+0x8))) == 0) return;
    v = __alSynAllocEvent_func_80113910(a0);
    if (v == 0) return;
    (*((s32*)((char*)(v)+0x4))) = (*((s32*)((char*)((*((char**)((char*)(a1)+0x8))))+0xD8)))+ (*((s32*)((char*)(a0)+0x1C))) ;
    (*((s16*)((char*)(v)+0x8))) = 0x10;
    (v->unkC) = a2 < 0 ? -a2 : a2;
    (*((s32*)((char*)(v)))) = 0;
    u = (*((void**)((char*)((*((char**)((char*)(a1)+0x8))))+0xC)));
    (*(void (**)(void *, int))((char *)u + 8))(u, 3);
}
