#include "common.h"

typedef struct { char pad[0x1C]; void *f1C; char pad2[8]; int f28; char pad3[4]; } E_func_8010AF20;
typedef struct { char pad[0x14]; char f14[0x28]; int f3C; E_func_8010AF20 *entries; } S_func_8010AF20;
typedef struct { short f0; char pad[2]; E_func_8010AF20 *f4; char f8; char pad2[7]; } L_func_8010AF20;
void func_801116FC_func_8010AF20();
void func_8010AF20(S_func_8010AF20 *s, unsigned char a) {
    L_func_8010AF20 l;
    int pad;
    E_func_8010AF20 *en = s->entries;
    l.f0 = 2;
    l.f8 = a;
    l.f4 = &en[s->f3C];
    func_801116FC_func_8010AF20(&s->f14, &l, 0);
}
