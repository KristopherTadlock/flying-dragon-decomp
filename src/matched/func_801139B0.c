/* Wave181 w1: prototypes.h adopted (local prototypes dropped);
   local typedefs/externs remain (not converted to shared
   headers), so this file is piece-context only: gen_src
   strips includes/duplicate typedefs and renames local types. */
#include "prototypes.h"
typedef struct Node Node;
typedef struct Inner Inner;
typedef struct Outer Outer;
struct Node { int unk0; int unk4; short unk8; short unkA; int unkC; };
struct Inner { char pad[0xC]; void *unkC; char pad2[0xC8]; int unkD8; };
struct Outer { char pad[8]; Inner *unk8; char pad2[0xE]; short unk1A; char pad3[2]; };
typedef struct { char pad[8]; void (*unk8)(void *, int, Node *, Outer *); } Obj;
typedef struct { char pad[0x1C]; int unk1C; } Arg0;

void alSynStartVoice(Arg0 *arg0, Outer *arg1, int arg2) {
    Node *v;
    Obj *o;
    if (arg1->unk8 != 0) {
        v = __alSynAllocEvent();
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
