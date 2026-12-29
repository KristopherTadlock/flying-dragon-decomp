/* Converted wave176 w1 tranche 6: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */
#include "types.h"
#include "structs.h"
#include "globals.h"

extern void func_800CF1DC(void);
extern void func_800D1D1C(void);
extern void func_800CFD68(int);
extern void func_800CE624(void);
void func_800CFAC8(void) {
    int saved;
    if (D_8020AD60->unk1D8 != 0) {
        D_8020AD64->unk68 = 0x12;
        D_8020AD60->unk1D8--;
        if (!(D_8020AD6C->unk104 & 0x200000) || (D_8020AD6C->unk104 & 0x4000000)) {
            func_800CF1DC();
        }
    } else if (!(D_8020AD6C->unk104 & 0x200000) || (D_8020AD6C->unk104 & 0x4000000)) {
        func_800CF1DC();
    }
    saved = D_8020AD64->unk36;
    func_800D1D1C();
    if ((D_8020AD64->unk28 & 0x80) && D_8020AD64->unk36 && D_8020AD64->unk36 != 1 && saved != D_8020AD64->unk36) goto ce;
        func_800CFD68(D_8020AD60->unk1D4);
    return;
ce:
        D_8020AD60->unk1A4 = D_8020AD64->unk36;
        func_800CE624();
        if (D_8020AD60->unk188 != 9) {
            D_8020AD60->unk188 = 1;
        }
}
