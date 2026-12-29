/* Converted wave172 w1 tranche 2: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */
#include "types.h"
#include "structs.h"
#include "globals.h"

void func_800CE624(void);
void func_800CF1DC(Struct_801224C0 *);
void func_800CFD68(s16, s32);
void func_800D2A08(Struct_801224C0 *);
void func_800D3438(Struct_801224C0 *);
void func_800D35CC(void);
void func_800D36D4(void);
void func_800CEF48(void) {
    s32 x = D_8020FED8;
    if (x == 1 && D_8020C104 == 0 && D_8020C080 < 2 && D_8020C0C0 == 2) {
        func_800CFD68(D_8020AD60->unk1D4, x);
        return;
    }
    if (D_8020AD60->unk1D8 != 0) {
        D_8020AD60->unk1D8--;
        func_800CFD68(D_8020AD60->unk1D4, x);
        if ((D_8020AD6C->unk126 != 0 && (!(D_8020AD6C->unk104 & 0x200000) || (D_8020AD6C->unk104 & 0x4000000))) || D_8020AD70->unk79 != 0) {
            func_800D2A08(D_8020AD6C);
            if ((D_8020AD64->unk28 & 0xC0) == 0xC0) {
                D_8020AD60->unk1A4 = D_8020AD64->unk36;
                func_800CE624();
                if (D_8020AD60->unk188 != 9) {
                    D_8020AD60->unk188 = 1;
                }
            }
        }
    } else {
        if (!(D_8020AD6C->unk104 & 0x200000) || (D_8020AD6C->unk104 & 0x4000000) || D_8020AD70->unk79 != 0) {
            func_800CFD68(D_8020AD60->unk1D4, x);
        } else if (x == 1 && D_8020C104 == 0 && D_8020C080 < 2) {
            if (D_8020AD60->unk188 < 9) {
                D_8020AD60->unk188++;
            }
            return;
        }
        if (D_8020AD6C->unk126 == 0 || ((D_8020AD6C->unk104 & 0x200000) && !(D_8020AD6C->unk104 & 0x4000000))) {
            func_800CF1DC(D_8020AD6C);
            if (D_8020AD60->unk188 < 9) {
                D_8020AD60->unk188++;
            }
        } else {
            func_800D3438(D_8020AD6C);
            if ((D_8020AD64->unk28 & 0x80) == 0) {
                func_800D35CC();
                if ((D_8020AD64->unk28 & 0x80) == 0) {
                    func_800D36D4();
                }
            }
            if ((D_8020AD64->unk28 & 0x80) != 0) {
                D_8020AD60->unk1A4 = D_8020AD64->unk36;
                func_800CE624();
                D_8020AD60->unk188 = 1;
            }
        }
    }
}
