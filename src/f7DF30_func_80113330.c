#include "types.h"
#include "structs.h"
#include "globals.h"

/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

Struct_D_801224CC *__alSynAllocEvent();
void __alSynLinkFreeVoice();
void alSynFreeVoice(Struct_D_801343C0 *a, Struct_D_8012C3C4 *b) {
    Struct_D_801224CC *n;
    if ((*((char**)((char*)(b)+0x8))) != 0) {
        if ((*((s32*)((char*)((*((char**)((char*)(b)+0x8))))+0xD8))) != 0) {
            n = __alSynAllocEvent();
            if (n == 0) return;
            (*((s32*)((char*)(n)+0x4))) = (*((s32*)((char*)((*((char**)((char*)(b)+0x8))))+0xD8)))+ (*((s32*)((char*)(a)+0x1C))) ;
            (*((s16*)((char*)(n)+0x8))) = 0;
            (*((void**)((char*)(n)+0xC))) = (*((char**)((char*)(b)+0x8)));
            (*((void (**)())((char*)((*((Struct_D_8012C3C4**)((char*)((*((char**)((char*)(b)+0x8))))+0xC))))+0x8)))((*((Struct_D_8012C3C4**)((char*)((*((char**)((char*)(b)+0x8))))+0xC))), 3, n, b);
        } else {
            __alSynLinkFreeVoice(a, (*((char**)((char*)(b)+0x8))));
        }
        (*((char**)((char*)(b)+0x8))) = 0;
    }
}
