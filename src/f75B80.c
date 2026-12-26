#include "common.h"


struct Elem_func_8010AF80 { char pad[0x28]; int unk28; char pad2[4]; };
struct Local_func_8010AF80 { s16 unk0; s16 pad; struct Elem_func_8010AF80 *unk4; int unk8; int unkC; };
struct A0_func_8010AF80 { char pad[0x14]; char unk14[0x28]; unsigned int unk3C; struct Elem_func_8010AF80 *unk40; };
extern void func_801116FC_func_8010AF80(void *, struct Local_func_8010AF80 *, int);
void func_8010AF80(struct A0_func_8010AF80 *arg0) {
    struct Local_func_8010AF80 local;
    struct Elem_func_8010AF80 *base;
    base = arg0->unk40;
    if ((arg0->unk3C + base)->unk28 == 0) {
        local.unk0 = 0;
        local.unk4 = &base[arg0->unk3C];
        func_801116FC_func_8010AF80(&arg0->unk14, &local, 0);
    }
}
