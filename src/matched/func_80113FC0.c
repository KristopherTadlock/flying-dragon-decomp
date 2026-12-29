/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */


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
    func_80114074(temp_a0, (volatile u32 *)0xA5000510);
    *(volatile u32 *)0xA4600010 = 2;
    __osGlobalIntMask |= 0x100401;
}
