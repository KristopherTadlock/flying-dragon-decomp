#include "common.h"

typedef struct Node_func_80113480 Node_func_80113480;
typedef struct Inner_func_80113480 Inner_func_80113480;
typedef struct Outer_func_80113480 Outer_func_80113480;
struct Node_func_80113480 { int unk0; int unk4; short unk8; short unkA; float unkC; };
struct Inner_func_80113480 { char pad[0xC]; void *unkC; char pad2[0xC8]; int unkD8; };
struct Outer_func_80113480 { char pad[8]; Inner_func_80113480 *unk8; char pad2[0xE]; short unk1A; char pad3[2]; };
typedef struct { char pad[8]; void (*unk8)(void *, int, Node_func_80113480 *, Outer_func_80113480 *); } Obj_func_80113480;
typedef struct { char pad[0x1C]; int unk1C; } Arg0_func_80113480;
Node_func_80113480 *func_80107F40(void);
void func_80113480(Arg0_func_80113480 *arg0, Outer_func_80113480 *arg1, float arg2) {
    Node_func_80113480 *v;
    Obj_func_80113480 *o;
    if (arg1->unk8 != 0) {
        v = func_80107F40();
        if (v != 0) {
            v->unk4 = arg0->unk1C + arg1->unk8->unkD8;
            v->unk8 = 7;
            v->unkC = arg2;
            v->unk0 = 0;
            o = arg1->unk8->unkC;
            o->unk8(o, 3, v, arg1);
        }
    }
}
