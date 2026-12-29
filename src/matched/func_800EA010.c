/* Converted wave175 w1 tranche 5: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */
#include "types.h"
#include "structs.h"
#include "globals.h"

void func_800E0E28();
void func_800ED978();
void func_800EA010(void) {
    Struct_801224C0 *p;
    func_800E0E28();
    p = D_8020AD5C;
    if (p->unk130 != 0 && p->unk190 + 1 >= p->unk130 && p->unk8 != -1) {
        D_8020AD64->unk78 &= 0xDF;
        func_800ED978(0xA5);
    }
}
