#include "common.h"

typedef struct { char pad[0x1c]; int unk1c; char pad2[8]; int unk28; char pad3[4]; } Elem_func_8010ADF0;
typedef struct { char pad[0x3c]; int unk3c; Elem_func_8010ADF0 *unk40; } S_func_8010ADF0;
void func_8010ADF0(S_func_8010ADF0 *a, short i) {
    Elem_func_8010ADF0 *b = a->unk40;
    Elem_func_8010ADF0 *e = &b[i];
    if (e->unk28 == 0) {
        b[i].unk1c = 0;
        if (a->unk3c == i) a->unk3c = -1;
    }
}

typedef struct S_func_8010AE40 { char pad[0x3C]; int unk3C; } S_func_8010AE40;
void func_8010AE40(S_func_8010AE40 *arg0, short arg1) {
    arg0->unk3C = arg1;
}
