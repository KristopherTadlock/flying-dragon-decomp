#include "types.h"
#include "structs.h"
#include "globals.h"

/* Converted wave175 w1 tranche 5: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */

float func_800CE1E0(float, float);
void func_800CFD68(int a0) {
    if (a0 & 0xC0) {
        if (D_80135E28 < func_800CE1E0(D_8020AD5C->unk28, D_8020AD5C->unk170)) {
            a0 = (a0 & 0xFF3F) | 0x40;
            D_8020AD60->unk1A8 = 0;
        }
    }
    if (!(D_8020AD64->unk26 & 0x80)) {
        if (a0 & 0xC0) {
            a0 ^= 0xC0;
        }
    }
    D_8020AD60->unk1AA = a0;
}

/* Converted wave175 w1 tranche 5: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */

f32 func_800CE1E0_func_800CFE04(f32, f32);
void func_800CE624_func_800CFE04();
void func_800D1CFC_func_800CFE04();
void func_800D1D1C_func_800CFE04();
void func_800DE5E0_func_800CFE04();
void func_800DED20_func_800CFE04();
void func_800CFE04(s32 arg0) {
    if (func_800CE1E0_func_800CFE04(D_8020AD5C->unk28, D_8020AD5C->unk170) > D_80135E30
        && (D_8020FE80.unk58 != 1 || D_8020C104 != 0 || D_8020C080 >= 2 || D_8020FE80.unk54 != 0)) {
        if (D_8020AD5C->unk124 != 3 && D_8020AD5C->unk124 != 4
            && (D_8020FE80.unk58 != 1 || D_8020C104 != 0 || D_8020C2E4 == 0)) {
            D_8020AD64->unk36 = 0x1F;
            D_8020AD60->unk1A4 = D_8020AD64->unk36;
            func_800CE624_func_800CFE04();
            if (D_8020AD60->unk188 != 9) {
                D_8020AD60->unk188 = 1;
            }
            func_800D1CFC_func_800CFE04();
            func_800DE5E0_func_800CFE04();
            func_800DED20_func_800CFE04();
            return;
        }
    }
    if (D_8020FE80.unk58 != 1 || D_8020C104 != 0 || D_8020C080 >= 2) {
        D_8020AD60->unk1CC = 1;
        func_800D1D1C_func_800CFE04();
        D_8020AD60->unk1CC = 0;
        if ((D_8020AD64->unk28 & 0x80) && D_8020AD60->unk1A4 != D_8020AD64->unk36) {
            D_8020AD60->unk1A4 = D_8020AD64->unk36;
            func_800CE624_func_800CFE04();
            if (D_8020AD60->unk188 != 9) {
                D_8020AD60->unk188 = 1;
            }
            return;
        }
    }
    if (D_8020AD60->unk188 != 9) {
        D_8020AD60->unk188 = 1;
    }
}

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted).
   Exception-view casts where the canonical decl differs from the
   local view this function was matched with. */

void func_800CE624_func_800D0018(void);
void func_800D1CFC_func_800D0018(void);
void func_800D0018(void) {
    if (D_8020AD6C->unk126 == 3 || D_8020AD6C->unk126 == 0xB) {
        if (D_8020C08C == 1) {
            ((Struct_8020B780**)&D_8020AD64)[0]->unk36 = 0x3D;
            D_8020AD60->unk1A4 = ((Struct_8020B780**)&D_8020AD64)[0]->unk36;
        } else {
            ((Struct_8020B780**)&D_8020AD64)[0]->unk36 = 2;
            D_8020AD60->unk1A4 = ((Struct_8020B780**)&D_8020AD64)[0]->unk36;
        }
    } else {
        if (D_8020C08C == 1) {
            ((Struct_8020B780**)&D_8020AD64)[0]->unk36 = 0x3B;
            D_8020AD60->unk1A4 = ((Struct_8020B780**)&D_8020AD64)[0]->unk36;
        } else {
            ((Struct_8020B780**)&D_8020AD64)[0]->unk36 = 0;
            D_8020AD60->unk1A4 = ((Struct_8020B780**)&D_8020AD64)[0]->unk36;
        }
    }
    func_800CE624_func_800D0018();
    D_8020AD60->unk188 = 1;
    func_800D1CFC_func_800D0018();
}

#pragma GLOBAL_ASM("asm/nonmatchings/f3A968/func_800D0130.s")

/* Converted wave179 w1 tranche 9: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */

int func_800D0508_func_800D04A8();
void func_800D04A8(void) {
    func_800D0508_func_800D04A8();
}

/* Converted wave179 w1 tranche 9: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */

extern int func_800D0508_func_800D04C8(int);
int func_800D04C8(int arg0) {
    return func_800D0508_func_800D04C8(arg0);
}

/* Converted wave179 w1 tranche 9: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */

int func_800D0508_func_800D04E8();
int func_800D04E8(int a) { return func_800D0508_func_800D04E8(a); }

/* Converted wave174 w1 tranche 4: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */

void func_800D055C_func_800D0508(void);
void func_800D07A0_func_800D0508(void);
void func_800D0508(void) {
    if ((D_8020C050 == 0) && !(D_8020AD64->unk35 & 0xC)) {
        func_800D055C_func_800D0508();
        return;
    }
    func_800D07A0_func_800D0508();
}

#pragma GLOBAL_ASM("asm/nonmatchings/f3A968/func_800D055C.s")

/* Converted wave177 w1 tranche 7: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */

int func_800D07A0(void) {
    D_8020AD60->unk87 = 0;
    return 0;
}

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

int func_800D07A0_func_800D07B4();
void func_800ED978_func_800D07B4();
int func_800D07B4(int arg0) {
    if ((D_8020AD64->unk29) & 0x80) {
        return func_800D07A0_func_800D07B4();
    }
    if ((D_8020AD5C->unk4) == 0xD && arg0 == 0x7F && (D_8020AD64->unk30) < 0x15) {
        return func_800D07A0_func_800D07B4();
    }
    func_800ED978_func_800D07B4();
    (*((s16*)((char*)(D_8020AD64)+0x48))) |= 0x20;
    (D_8020AD60->unk87) = 0;
    return 1;
}

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

int func_800D07A0_func_800D0860();
void func_800ED978_func_800D0860();
int func_800D0860(int arg0) {
    if ((D_8020AD64->unk29) & 0x80) {
        return func_800D07A0_func_800D0860(arg0, &D_8020AD64);
    }
    func_800ED978_func_800D0860(arg0, &D_8020AD64);
    (D_8020AD64->unk29) |= 0x80;
    (*((s16*)((char*)(D_8020AD64)+0x48))) |= 0x20;
    (D_8020AD60->unk87) = 0;
    return 1;
}

/* Converted wave175 w1 tranche 5: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */

int func_800D07A0_func_800D08E4();
void func_800D19CC_func_800D08E4();
int func_800EFC38();
int func_800D08E4(int arg0) {
    unsigned char a;
    unsigned char b;
    unsigned char c;
    unsigned char d;
    if (D_8020AD64->unk29 & 0x80) {
        return func_800D07A0_func_800D08E4(arg0);
    }
    func_800D19CC_func_800D08E4(arg0, &a, &b, &c, &d);
    if (func_800EFC38(a, b, c, d) == 0) {
        return func_800D07A0_func_800D08E4();
    }
    D_8020AD60->unk87 = 0;
    return 1;
}

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

int func_800D07A0_func_800D0970(void);
void func_800ED978_func_800D0970(void);
int func_800D0970(void) {
    if ((D_8020AD64->unk29) & 0x80) {
        return func_800D07A0_func_800D0970();
    }
    func_800ED978_func_800D0970();
    (*((s16*)((char*)(D_8020AD64)+0x48))) |= 0x20;
    (D_8020AD60->unk87) = 0;
    return 1;
}

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */

int func_800D07A0_func_800D09DC(int, Struct_8020B780 *);
void func_800ED978_func_800D09DC(int, Struct_8020B780 *);
int func_800D09DC(int a0) {
    Struct_801224C0 *b;
    int v1;
    if ((D_8020AD64->unk29 & 0x80) || D_8020AD64->unk0 != 0) {
        return func_800D07A0_func_800D09DC(a0, D_8020AD64);
    }
    b = D_8020AD5C;
    v1 = b->unk4;
    if (v1 == 3 && a0 == 0x98 && (D_8020FED8 != 1 || D_8020C104 != 0 || D_8020C080 >= 2) && (unsigned int)b->unk16C < 0xC8) {
        return func_800D07A0_func_800D09DC(a0, D_8020AD64);
    }
    if (v1 == 0xD && a0 == 0x79 && (D_8020FED8 != 1 || D_8020C104 != 0) && (D_8020AD64->unk30 >= 0xC9 || D_8020AD64->unk30 < 6)) {
        return func_800D07A0_func_800D09DC(a0, D_8020AD64);
    }
    func_800ED978_func_800D09DC(a0, D_8020AD64);
    D_8020AD60->unk87 = 0;
    return 1;
}

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */

int func_800D07A0_func_800D0B10();
void func_800ED978_func_800D0B10();
int func_800D0B10(void) {
    short t;
    if (D_8020AD64->unk180 == 0) {
        return func_800D07A0_func_800D0B10();
    }
    if (D_8020AD64->unk150 != 0) {
        return func_800D07A0_func_800D0B10();
    }
    t = D_8020AD74->unk4;
    if (t != 0x43 && t != 0x48) {
        return func_800D07A0_func_800D0B10();
    }
    func_800ED978_func_800D0B10();
    D_8020AD64->unk150 = 0x96;
    D_8020AD60->unk87 = 0;
    D_8020AD64->unk36 = 0;
    return 1;
}
