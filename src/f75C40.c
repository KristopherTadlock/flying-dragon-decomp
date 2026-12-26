#include "common.h"

typedef struct Elem_func_8010B040 { char pad[0x28]; int unk28; char pad2[4]; } Elem_func_8010B040;
typedef struct S_func_8010B040 { char pad[0x3C]; int unk3C; Elem_func_8010B040 *unk40; } S_func_8010B040;
int func_8010B040(S_func_8010B040 *arg0) {
    Elem_func_8010B040 *base;
    base = arg0->unk40;
    return (arg0->unk3C + base)->unk28;
}

struct S_func_8010B060 { int unk0; int unk4; short unk8; short unkA; short unkC; unsigned char unkE; unsigned char unkF; short unk10; short unk12; };
void func_8010B060(struct S_func_8010B060 *s, int a1, int a2, short a3, short a4, short a5, unsigned char a6, unsigned char a7, short a8, short a9) {
    s->unk0 = a1;
    s->unk4 = a2;
    s->unk8 = a3;
    s->unkA = a4;
    s->unkC = a5;
    s->unkE = a6;
    s->unkF = a7;
    s->unk10 = a8;
    s->unk12 = a9;
}
