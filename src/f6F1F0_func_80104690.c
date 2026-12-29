#include "types.h"
#include "structs.h"
#include "globals.h"

/* Converted wave177 w1 tranche 7: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */

extern void func_8010C710_func_80104690(void *, void *, int);
extern void *func_80104C50_func_80104690(void *);
Struct_D_8020D5D0 *func_80104690(void *a0) {
    Struct_D_8020D5D0 *p;
    p = &D_8020D5D0;
    func_8010C710_func_80104690(a0, p, 0x40);
    if (p->unk10) p->unk10 = func_80104C50_func_80104690(p->unk10);
    if (p->unk18) p->unk18 = func_80104C50_func_80104690(p->unk18);
    if (p->unk20) p->unk20 = func_80104C50_func_80104690(p->unk20);
    if (p->unk28) p->unk28 = func_80104C50_func_80104690(p->unk28);
    if (p->unk2C) p->unk2C = func_80104C50_func_80104690(p->unk2C);
    if (p->unk30) p->unk30 = func_80104C50_func_80104690(p->unk30);
    if (p->unk38) p->unk38 = func_80104C50_func_80104690(p->unk38);
    return p;
}
