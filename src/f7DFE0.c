#include "types.h"
#include "structs.h"
#include "prototypes.h"
s32 __alSynSamplesToUsec_func_801133E0(Struct_D_801342F0*,s32);
char* __alSynAllocEvent_func_801133E0();

/* Wave181 w1: prototypes.h adopted (local prototypes dropped);
   local typedefs/externs remain (not converted to shared
   headers), so this file is piece-context only: gen_src
   strips includes/duplicate typedefs and renames local types. */

typedef struct { char pad[8]; void (*fn)(); } Inner_func_801133E0;
typedef struct { char pad[0xC]; Inner_func_801133E0 *fC; char pad2[0xC8]; int fD8; } Mid_func_801133E0;
typedef struct { char pad[8]; Mid_func_801133E0 *f8; } A1_func_801133E0;
typedef struct { char pad[0x1C]; int f1C; } A0_func_801133E0;
typedef struct { int f0; int f4; s16 f8; char pad[2]; int fC; int f10; } Node_func_801133E0;
typedef struct { s16 x; s16 y; } Pair_func_801133E0;


void alSynSetVol_func_801133E0(A0_func_801133E0 *a0, A1_func_801133E0 *a1, Pair_func_801133E0 a2, int a3) {
    Node_func_801133E0 *n;
    if (a1->f8 != 0) {
        n = __alSynAllocEvent_func_801133E0(a0);
        if (n != 0) {
            n->f4 = a0->f1C + a1->f8->fD8;
            n->f8 = 11;
            n->fC = a2.y;
            n->f10 = __alSynSamplesToUsec_func_801133E0(a0, a3);
            n->f0 = 0;
            a1->f8->fC->fn(a1->f8->fC, 3, n);
        }
    }
}
