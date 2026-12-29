#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"
u32 osVirtualToPhysical_func_80104690(u32);
void func_8010C710_func_80104690(void*, void*, s32);

/* Converted wave177 w1 tranche 7: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */



Struct_D_8020D5D0 *func_80104690(void *a0) {
    Struct_D_8020D5D0 *p;
    p = &D_8020D5D0;
    func_8010C710_func_80104690(a0, p, 0x40);
    if (p->unk10) p->unk10 = osVirtualToPhysical_func_80104690(p->unk10);
    if (p->unk18) p->unk18 = osVirtualToPhysical_func_80104690(p->unk18);
    if (p->unk20) p->unk20 = osVirtualToPhysical_func_80104690(p->unk20);
    if (p->unk28) p->unk28 = osVirtualToPhysical_func_80104690(p->unk28);
    if (p->unk2C) p->unk2C = osVirtualToPhysical_func_80104690(p->unk2C);
    if (p->unk30) p->unk30 = osVirtualToPhysical_func_80104690(p->unk30);
    if (p->unk38) p->unk38 = osVirtualToPhysical_func_80104690(p->unk38);
    return p;
}
