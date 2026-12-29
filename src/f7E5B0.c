#include "types.h"
#include "structs.h"
#include "prototypes.h"
char* __alSynAllocEvent_func_801139B0();

/* Wave181 w1: prototypes.h adopted (local prototypes dropped);
   local typedefs/externs remain (not converted to shared
   headers), so this file is piece-context only: gen_src
   strips includes/duplicate typedefs and renames local types. */
typedef struct Node_func_801139B0 Node_func_801139B0;
typedef struct Inner_func_801139B0 Inner_func_801139B0;
typedef struct Outer_func_801139B0 Outer_func_801139B0;
struct Node_func_801139B0 { int unk0; int unk4; short unk8; short unkA; int unkC; };
struct Inner_func_801139B0 { char pad[0xC]; void *unkC; char pad2[0xC8]; int unkD8; };
struct Outer_func_801139B0 { char pad[8]; Inner_func_801139B0 *unk8; char pad2[0xE]; short unk1A; char pad3[2]; };
typedef struct { char pad[8]; void (*unk8)(void *, int, Node_func_801139B0 *, Outer_func_801139B0 *); } Obj_func_801139B0;
typedef struct { char pad[0x1C]; int unk1C; } Arg0_func_801139B0;

void alSynStartVoice_func_801139B0(Arg0_func_801139B0 *arg0, Outer_func_801139B0 *arg1, int arg2) {
    Node_func_801139B0 *v;
    Obj_func_801139B0 *o;
    if (arg1->unk8 != 0) {
        v = __alSynAllocEvent_func_801139B0();
        if (v != 0) {
            v->unk4 = arg0->unk1C + arg1->unk8->unkD8;
            v->unk8 = 14;
            v->unkC = arg2;
            v->unk0 = 0;
            v->unkA = arg1->unk1A;
            o = arg1->unk8->unkC;
            o->unk8(o, 3, v, arg1);
        }
    }
}
