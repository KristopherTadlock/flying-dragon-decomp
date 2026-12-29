/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */
#include "types.h"
#include "structs.h"
#include "globals.h"

void func_800D1ACC(void);
void func_800D3BC0(int a) {
    D_8020AD64->unk36 = a;
    D_8020AD64->unk28 |= 0x84;
    D_8020AD60->unk2 = 8;
    if (!D_8020FED4) {
        D_8020AD60->unk2 = 0x10;
    }
    func_800D1ACC();
}
