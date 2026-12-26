#include "common.h"

typedef struct V_func_80113910 V_func_80113910;
typedef struct { char pad[0xC]; void *unkC; char pad2[0xC8]; int unkD8; } B_func_80113910;
typedef struct { char pad[8]; B_func_80113910 *unk8; } A1_func_80113910;
typedef struct { char pad[0x1c]; int unk1c; } A0_func_80113910;
struct V_func_80113910 { int unk0; int unk4; short unk8; char pad[2]; int unkC; };
void *func_80107F40(A0_func_80113910 *);
void func_80113910(A0_func_80113910 *a0, A1_func_80113910 *a1, char a2) {
    V_func_80113910 *v; void *u;
    if (a1->unk8 == 0) return;
    v = func_80107F40(a0);
    if (v == 0) return;
    v->unk4 = a0->unk1c + a1->unk8->unkD8;
    v->unk8 = 0x10;
    v->unkC = a2 < 0 ? -a2 : a2;
    v->unk0 = 0;
    u = a1->unk8->unkC;
    (*(void (**)(void *, int))((char *)u + 8))(u, 3);
}
