/* Converted wave177 w1 tranche 7: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */
#include "types.h"
#include "structs.h"
#include "globals.h"

void func_800C0720(); void func_800B44D0(); void func_800C07EC();
s32 func_800C08AC(); s32 func_800C0BB8();

  
void func_800B5F5C(void) {
    s32 x;
    func_800C0720(2);
    D_8016B518 = *(Struct_D_8016B518 *)D_80209298;
    func_800C0720(0);
    x = func_800C08AC();
    do { func_800B44D0(1); } while (func_800C0BB8(x) != 0);
    func_800B44D0(1);
    func_800C07EC(0);
    D_8013F96C = 1;
}
