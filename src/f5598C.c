#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"
void func_800A1CF4_func_800EAD8C();
void func_800DAC34_func_800EAD8C(char*,char*,char*,char*,char*,char*);
void func_800F2D08_func_800EAD8C(void);
void func_800F2D5C_func_800EAD8C(void);
void func_800E3234_func_800EB9F8(void);
void func_800EACC0_func_800EB9F8(char*,s32,s32,s32);
void func_800EACC0_func_800EBB54(char*,s32,s32,s32);
s32 gameRandBelow_func_800EBB9C(s32);
void func_800DF2C0_func_800EBBFC(s32,f32);
void func_800FCFC4_func_800EBBFC();
void func_800F5A8C_func_800EBDF4(void);
void func_800FCFC4_func_800EBDF4();
void func_800FCFC4_func_800EBE64();

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped).
   Exception-view casts where the canonical decl differs from the
   local view this function was matched with. */





void func_800EAD8C(void) {
    if (D_8020AD64->unk2EF == 1) {
        func_800DAC34_func_800EAD8C((char *)D_8020AD64 + 0x1F8,
                      ((char*)&D_8020FE80) + D_8020AE9C * 0x58 + D_8020AD5C->unk4 * 8 + 0x40A6,
                      ((char*)&D_8020C150), (char *)D_8020AD64 + 0x25C, ((char*)&D_8020C170), D_8020AD60);
        func_800A1CF4_func_800EAD8C(((char*)&D_8020FE80));
        if ((D_8020AD60->unkA3 & 0xC0) != 0x40) {
            func_800F2D08_func_800EAD8C();
        }
    } else {
        func_800DAC34_func_800EAD8C((char *)D_8020AD64 + 0x202,
                      ((char*)&D_8020FE80) + D_8020AE9C * 0x58 + D_8020AD5C->unk4 * 8 + 0x4156,
                      ((char*)&D_8020C158), (char *)D_8020AD64 + 0x29C, ((char*)&D_8020C178), D_8020AD60);
        func_800A1CF4_func_800EAD8C(((char*)&D_8020FE80));
        if ((D_8020AD60->unkA3 & 0xC0) != 0x40) {
            func_800F2D5C_func_800EAD8C();
        }
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/f5598C/func_800EAEF8.s")

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */



void func_800EB9F8(void) {
    if (D_8020AD5C->unk190 == 1) {
        switch (D_8020AD64->unk2DC) {
        case 8:
            switch (D_8020AD64->unk2DD) {
            case 0:
                func_800EACC0_func_800EB9F8(D_8020AD74, 0x10, 4, 0x1C2);
                break;
            case 1:
                func_800EACC0_func_800EB9F8(D_8020AD74, 0x10, 4, 0x384);
                break;
            }
            break;
        case 9:
            switch (D_8020AD64->unk2DD) {
            case 0:
                func_800EACC0_func_800EB9F8(D_8020AD74, 0x20, 5, 0x1C2);
                break;
            case 1:
                func_800EACC0_func_800EB9F8(D_8020AD74, 0x20, 5, 0x384);
                break;
            }
            break;
        case 10:
            switch (D_8020AD64->unk2DD) {
            case 0:
                func_800EACC0_func_800EB9F8(D_8020AD74, 0x40, 6, 0x1C2);
                break;
            case 1:
                func_800EACC0_func_800EB9F8(D_8020AD74, 0x40, 6, 0x384);
                break;
            }
            break;
        }
    }
    func_800E3234_func_800EB9F8();
}

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */


void func_800EBB54(void) {
    if ((D_8020AD5C->unk190) + 1 == (D_8020AD5C->unk18C)) {
        func_800EACC0_func_800EBB54((*((s32*)&D_8020AD64)), 0x40000000, 0x1E, 0xD2);
    }
}

/* Converted wave175 w1 tranche 5: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */


void func_800EBB9C(void) {
    if (D_8020AD5C->unk190 + 1 == D_8020AD5C->unk18C) {
        D_8020AD64->unk2 |= 8;
        D_8020AD64->unk14C = gameRandBelow_func_800EBB9C(0x64) + 0x64;
    }
}

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped).
   Exception-view casts where the canonical decl differs from the
   local view this function was matched with. */



void func_800EBBFC(void) {
    s32 v;
    if (D_8020AD5C->unk126 != 0) {
        func_800FCFC4_func_800EBBFC();
    }
    v = D_8020AD5C->unk190;
    if (v < 0xD) {
        func_800DF2C0_func_800EBBFC(D_8020AD60->unk44 & 0xC0, 30.0f);
        v = D_8020AD5C->unk190;
    }
    if (v + 1 == (u32)D_8020AD5C->unk18C) {
        D_8020AD64->unk2 &= 0xF7;
    }
}

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted).
   Exception-view casts where the canonical decl differs from the
   local view this function was matched with. */

void func_800FCFC4_func_800EBC94(void);
int func_800E696C_func_800EBC94(void);
void func_800DF2C0_func_800EBC94(int, float, Struct_8020AEA8 **);
void func_800EBC94_func_800EBC94(void) {
    s16 x;
    int y;
    if ((*((Struct_801224C0 * volatile*)&D_8020AD5C))->unk126 != 0) {
        func_800FCFC4_func_800EBC94();
    }
    D_8020AD60->unk20 /= 6.0;
    D_8020AD60->unk18 += D_8020AD60->unk20;
    if (((*((u32*)&((*((Struct_801224C0 * volatile*)&D_8020AD5C))->unk104))) >> 30) != 0) {
        if (D_8020FED4 != 0) {
            D_8020AD64->unk410 = 0x14;
        } else {
            D_8020AD64->unk410 = 0x28;
        }
    }
    if (D_8020FED4 == 0 || ((x = D_8020AD64->unk4) != 0x13C && x != 0x13D) ||
        (*((Struct_801224C0 * volatile*)&D_8020AD5C))->unk190 < 0x2F || func_800E696C_func_800EBC94() != 1) {
        y = (*((Struct_801224C0 * volatile*)&D_8020AD5C))->unk190;
        if (y >= 0x20 && y < 0x2F) {
            func_800DF2C0_func_800EBC94(D_8020AD60->unk44 & 0xC0, 10.0f, &D_8020AD60);
        }
    }
}

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */



void func_800EBDF4(void) {
    if ((D_8020AD5C->unk126) != 0) {
        func_800FCFC4_func_800EBDF4();
    }
    if ((D_8020AD5C->unk190) == 0x14) {
        (D_8020AD74->unk25) |= 0x20;
        (D_8020AD74->unk42) = 0x11;
        func_800F5A8C_func_800EBDF4();
    }
}

/* Converted wave173 w1 tranche 3: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */


void func_800EBE64(void) {
    if (D_8020AD5C->unk126) {
        func_800FCFC4_func_800EBE64();
    }
    if (D_8020AD5C->unk190 == D_8020AD5C->unk18C) {
        D_8020AD64->unk158 = 30;
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/f5598C/func_800EBEC0.s")
