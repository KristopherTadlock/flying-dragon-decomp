/* Converted wave180 w1 tranche 10: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */

s32 func_800D37C0(u8 *arg0) {
    u8 *p;
    u32 a1;
    u32 v0;
    *arg0 = 0;
    if (D_8020AD70->unk79 != 0) {
        if (D_8020AD60->unk80 < 0x78U) {
            *arg0 = 5;
            return 0;
        }
        *arg0 = 6;
        return 0;
    }
    for (p = D_80130700; *p != 0xFF; p += 2) {
        if (D_8020AD6C->unk4 == p[0] && D_8020AD6C->unk8 == p[1]) {
            goto sw;
        }
    }
    v0 = D_8020AD5C->unk16C;
    a1 = D_8020AD6C->unk120 + 0x14;
    if (!(v0 < a1)) {
        return 1;
    }
    if (D_8020AD6C->unk2B9 != 0) {
        return 1;
    }
    if (D_8020AD6C->unk126 != 0) {
        if (!(D_8020AD6C->unk104 & 0x200000)) {
            goto swcheck;
        }
        if (D_8020AD6C->unk104 & 0x4000000) {
            goto swcheck;
        }
    }
    if (D_8020AD74->unk4 == 0xE && v0 < 0xA0U) {
        *arg0 = 4;
        return 0;
    }
    return 1;
swcheck:
    if (D_8020AD6C->unk126 == 0) {
        goto sw;
    }
    if (a1 < v0) {
        goto end;
    }
sw:
    switch (D_8020AD6C->unk126) {
    case 1:
        *arg0 = 1;
        break;
    case 2:
        *arg0 = 2;
        break;
    case 3:
        *arg0 = 3;
        break;
    case 7:
        *arg0 = 4;
        break;
    case 11:
        *arg0 = 3;
        break;
    case 12:
        *arg0 = 2;
        break;
    }
end:
    if (*arg0 == 0) {
        return 1;
    }
    return 0;
}
