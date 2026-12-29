#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"
char* __alSynAllocEvent_func_80113880();

/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */


void alSynSetPan(Struct_D_801343C0 *a, Struct_D_8012C3C4 *b, unsigned char c) {
    Struct_D_801224CC *n;
    if ((*((char**)((char*)(b)+0x8))) != 0) {
        n = __alSynAllocEvent_func_80113880();
        if (n != 0) {
            (*((s32*)((char*)(n)+0x4))) = (*((s32*)((char*)((*((char**)((char*)(b)+0x8))))+0xD8)))+ (*((s32*)((char*)(a)+0x1C))) ;
            (*((s16*)((char*)(n)+0x8))) = 12;
            (n->unkC) = c;
            (*((Struct_D_801224CC**)((char*)(n)))) = 0;
            (*((void (**)())((char*)((*((Struct_D_8012C3C4**)((char*)((*((char**)((char*)(b)+0x8))))+0xC))))+0x8)))((*((Struct_D_8012C3C4**)((char*)((*((char**)((char*)(b)+0x8))))+0xC))), 3, n, b);
        }
    }
}
