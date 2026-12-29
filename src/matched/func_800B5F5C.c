/* Converted wave177 w1 tranche 7: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */

  
 s32 func_800C0BB8();

  
void func_800B5F5C(void) {
    s32 x;
    gameLoadIndexedTextureDesc(2);
    D_8016B518 = *(Struct_D_8016B518 *)D_80209298;
    gameLoadIndexedTextureDesc(0);
    x = func_800C08AC();
    do { func_800B44D0(1); } while (func_800C0BB8(x) != 0);
    func_800B44D0(1);
    func_800C07EC(0);
    D_8013F96C = 1;
}
