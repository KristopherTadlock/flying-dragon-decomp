/* Converted wave180 w1 tranche 10 TU: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"

/* func_8010AC14 piece (308 bytes, ROM 0x75814), IDO 5.3 -O3, EXACT.
 * Address-taken (funcptr) dead caller preserves standard ABI,
 * target at .text+0, .text 320, no tail relocations, trimmable
 * to 308, no .rodata. Key (wave136 w2): g load via absolute
 * address *(void **)0x801342F0 instead of extern __alSynth --
 * keeps g-address temp in $t6 separate from g value in $a0
 * (orig $t6/$t7/$t8 temps); symbol forms (&__alSynth deref,
 * struct/array) stay 8. Integration: tu_groups {"name":"ac14",
 * "opt":"-O3","funcs":["func_8010AC14"],"static":["func_8010AC14"],
 * "trim":true} with this file as src/tu/ac14.c. Note the absolute
 * address is load-bearing for matching; __alSynth extern decl
 * retained for reference. */

void *alHeapAlloc(s32, s32, s32, s32, s32);
void __alEvtqNew(void *, void *, s32);
void __alSynAddPlayer(void *, char *);
void __alAddEvent(void *, void *, s32);
s32 __alEvtqNextEvent(void *, void *);

extern char __alSndpHandler[];
static void func_8010AC14(char *, Struct_D_8012C3C4 *);
void piece_caller(void) {
    char *s = 0; Struct_D_8012C3C4 *t = 0; void (*fp)(char *, Struct_D_8012C3C4 *) = func_8010AC14;
    Gfx arr[1]; arr[1];
    if (0) {
        fp(s, t);

    }
    
}

static void func_8010AC14(char *s, Struct_D_8012C3C4 *t) {
    s32 i;
    char *p;
    Struct_D_8012AACC msg;
    (*((s32*)((char*)(s)+0x44))) = (t->unk0);
    (*((s32*)((char*)(s)+0x3C))) = -1;
    (*((s32*)((char*)(s)+0x48))) = 16000;
    p = alHeapAlloc(0, 0, (t->unk8), 1, (t->unk0) * 48);
    (*((s32*)((char*)(s)+0x40))) = (s32)p;
    for (i = 0; i < (u32)(t->unk0); i++) {
        *(s32 *)(p + i * 48 + 28) = 0;
    }
    __alEvtqNew(&(((char*)((char*)(s)+0x14))[0]), alHeapAlloc(0, 0, (t->unk8), 1, (t->unk4) * 28), (t->unk4));
    { void *g = *(void **)0x801342F0; (*((s32*)((char*)(s)))) = 0;
    (*((void**)((char*)(s)+0x8))) = __alSndpHandler;
    (*((void**)((char*)(s)+0x4))) = s;
    (*((s32*)((char*)(s)+0x38))) = (s32)g;
    __alSynAddPlayer(g, s); }
    (*((s16*)((char*)(&(msg))))) = 5;
    __alAddEvent(&(((char*)((char*)(s)+0x14))[0]), &msg, (*((s32*)((char*)(s)+0x48))));
    (*((s32*)((char*)(s)+0x4C))) = __alEvtqNextEvent(&(((char*)((char*)(s)+0x14))[0]), &(((s32*)((char*)(s)+0x28))[0]));
}
