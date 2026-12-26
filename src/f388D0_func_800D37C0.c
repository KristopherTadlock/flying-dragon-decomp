#include "common.h"

      
typedef struct { char pad0[4]; s32 unk4; s32 unk8; char padC[0xF8]; s32 unk104; char pad108[0x18]; u32 unk120; char pad124[2]; u16 unk126; char pad128[0x191]; u8 unk2B9; } S_func_800D37C0;
typedef struct { char pad0[0x79]; u8 unk79; } A_func_800D37C0;
typedef struct { char pad0[0x80]; u32 unk80; } B_func_800D37C0;
typedef struct { char pad0[0x16C]; u32 unk16C; } C_func_800D37C0;
typedef struct { char pad0[4]; s16 unk4; } D_func_800D37C0;
extern u8 D_80130700_func_800D37C0[];
extern C_func_800D37C0 *D_8020AD5C_func_800D37C0;
extern B_func_800D37C0 *D_8020AD60_func_800D37C0;
extern S_func_800D37C0 *D_8020AD6C_func_800D37C0;
extern A_func_800D37C0 *D_8020AD70_func_800D37C0;
extern D_func_800D37C0 *D_8020AD74_func_800D37C0;
s32 func_800D37C0(u8 *arg0) {
    u8 *p;
    u32 a1;
    u32 v0;
    *arg0 = 0;
    if (D_8020AD70_func_800D37C0->unk79 != 0) {
        if (D_8020AD60_func_800D37C0->unk80 < 0x78U) {
            *arg0 = 5;
            return 0;
        }
        *arg0 = 6;
        return 0;
    }
    for (p = D_80130700_func_800D37C0; *p != 0xFF; p += 2) {
        if (D_8020AD6C_func_800D37C0->unk4 == p[0] && D_8020AD6C_func_800D37C0->unk8 == p[1]) {
            goto sw;
        }
    }
    v0 = D_8020AD5C_func_800D37C0->unk16C;
    a1 = D_8020AD6C_func_800D37C0->unk120 + 0x14;
    if (!(v0 < a1)) {
        return 1;
    }
    if (D_8020AD6C_func_800D37C0->unk2B9 != 0) {
        return 1;
    }
    if (D_8020AD6C_func_800D37C0->unk126 != 0) {
        if (!(D_8020AD6C_func_800D37C0->unk104 & 0x200000)) {
            goto swcheck;
        }
        if (D_8020AD6C_func_800D37C0->unk104 & 0x4000000) {
            goto swcheck;
        }
    }
    if (D_8020AD74_func_800D37C0->unk4 == 0xE && v0 < 0xA0U) {
        *arg0 = 4;
        return 0;
    }
    return 1;
swcheck:
    if (D_8020AD6C_func_800D37C0->unk126 == 0) {
        goto sw;
    }
    if (a1 < v0) {
        goto end;
    }
sw:
    switch (D_8020AD6C_func_800D37C0->unk126) {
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
