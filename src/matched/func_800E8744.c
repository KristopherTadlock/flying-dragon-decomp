/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted).
   Exception-view casts where the canonical decl differs from the
   local view this function was matched with. */
#include "types.h"
#include "structs.h"
#include "globals.h"

s32 func_800AC384(s32); s32 func_800DB5B0(s32); void func_800D7B60(s32); void func_800CD3D4(s32);
void func_800E8744(void) {
    u32 v;
    u32 w;
    if (((*((u32*)&(D_8020AD5C->unk104))) & 0x200000) && !((*((u32*)&(D_8020AD5C->unk104))) & 0x04000000)) {
        D_8020AD64->unk50 &= 0xC7;
    }
    if (((*((u32*)&(D_8020AD5C->unk104))) >> 0x1E) == 0) {
        w = D_8020AD6C->unk126;
        if (w != 0) {
            if (D_8020FE80.unk54 != 0) {
                switch (D_8020AD64->unk4) {
                case 0x6F:
                    if (w != 1 && w != 2 && w != 0xC) return;
                    goto common;
                case 0x70:
                    if (w != 3 && w != 0xB) return;
                    goto common;
                default:
                    return;
                }
            } else {
                switch (D_8020AD64->unk50 & 0x38) {
                case 8:
                    if (w != 1 && w != 0xC) return;
                    goto common;
                case 16:
                    if (w != 2) return;
                    goto common;
                case 32:
                    if (w == 3 || w == 0xB) goto common;
                    return;
                default:
                    return;
                }
            }
        common:
            if ((u32)((*((s32*)&(D_8020AD5C->unk16C))) + 0x14) < (u32)D_8020AD5C->unk120 && D_801224A8 == 0) {
                if (D_8020AE9C == 0) {
                    D_801224A8 = 1;
                } else {
                    D_801224A8 = 2;
                }
                (*((s8*)&D_8020C26E)) = 0x3C;
                if (D_8020FE80.unk58 == 1 && D_8020C104 == 0 && D_8020C2E4 != 0 && D_8020AE9C == D_8020C038) {
                    func_800AC384(0xC5);
                    D_8020C088 += 0xA;
                    D_8020C084 = func_800DB5B0(D_8020C084);
                }
                func_800D7B60(2);
                func_800CD3D4(D_8020AE9C);
                return;
            }
        }
    } else {
        D_801224A8 = 0;
    }
}
