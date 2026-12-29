#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"
void func_80114074_func_80113FC0();
void __osEnqueueThread_func_80114074(void*, void*);
void* __osPopThread_func_80114074(void*);

#pragma GLOBAL_ASM("asm/nonmatchings/f7E640/func_80113A40.s")

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */


void func_80113FC0(void) {
    Struct_D_8020FE64 *temp_a0;
    s32 st;
    temp_a0 = (Struct_D_8020FE64 *)((char *)D_8020FE64 + 0x14);
    while ((st = (*(volatile u32 *)0xA4600010 & 3)) != 0) {
    }
    *(volatile u32 *)0xA5000510 = temp_a0->unk10 | 0x10000000;
    while ((st = (*(volatile u32 *)0xA4600010 & 3)) != 0) {
    }
    *(volatile u32 *)0xA5000510 = temp_a0->unk10;
    func_80114074_func_80113FC0(temp_a0, (volatile u32 *)0xA5000510);
    *(volatile u32 *)0xA4600010 = 2;
    __osGlobalIntMask |= 0x100401;
}

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */



void func_80114074(void) {
    Struct_D_8020D590 *s = D_8020D590;
    if (s != 0 && s->unk8 < s->unk10) {
        int idx = (s->unkC + s->unk8) % s->unk10;
        s->unk14[idx] = D_8020D594;
        s->unk8++;
        if (*s->unk0 != 0) {
            int r = __osPopThread_func_80114074(s);
            __osEnqueueThread_func_80114074(&__osRunQueue, r);
        }
    }
}
