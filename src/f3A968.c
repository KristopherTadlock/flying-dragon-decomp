#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"
void func_800CE624_func_800CFE04();
void func_800D1CFC_func_800CFE04();
void func_800D1D1C_func_800CFE04();
void func_800DE5E0_func_800CFE04(void);
void func_800DED20_func_800CFE04();
void func_800CE624_func_800D0018();
void func_800D1CFC_func_800D0018();
s32 func_800D0508_func_800D04A8();
s32 func_800D0508_func_800D04C8();
s32 func_800D0508_func_800D04E8();
s32 func_800D07A0_func_800D0508();
void func_800D055C_func_800D0508(void);
s32 func_800D07A0_func_800D07B4();
s32 func_800ED978_func_800D07B4();
s32 func_800D07A0_func_800D0860();
s32 func_800ED978_func_800D0860();
s32 func_800D07A0_func_800D08E4();
s32 func_800D19CC_func_800D08E4();
s32 func_800D07A0_func_800D0970();
s32 func_800ED978_func_800D0970();
s32 func_800D07A0_func_800D09DC();
s32 func_800ED978_func_800D09DC();
s32 func_800D07A0_func_800D0B10();
s32 func_800ED978_func_800D0B10();

/* Converted wave175 w1 tranche 5: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */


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
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */







void func_800CFE04(s32 arg0) {
    if (func_800CE1E0(D_8020AD5C->unk28, D_8020AD5C->unk170) > D_80135E30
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
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped).
   Exception-view casts where the canonical decl differs from the
   local view this function was matched with. */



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

/* NON_MATCHING candidate (wave198 w4) -- NOT matched. Piece: src/f3A968.c.
 * func_800D0130, 888B. Unspecified s32 prototype in
 * prototypes.h; asm return is leftover state, clean C
 * returns 0. D_8020ADxx header struct pointers cast to
 * char*; 90.0 double D_80135E38 written as a literal.
 * Computes func_800CE1E0(float D_8020AD5C+0x28, float
 * D_8020AD5C+0x170). When that exceeds 90.0, unless
 * (word D_8020FE80+0x58 == 1, D_8020C104 == 0,
 * D_8020C080 < 2 and word D_8020FE80+0x54 == 0), or
 * u16 D_8020AD5C+0x124 is 3 or 4, or (word
 * D_8020FE80+0x58 == 1, D_8020C104 == 0 and
 * D_8020C2E4 nonzero): byte D_8020AD64+0x36 = 0x1F,
 * word D_8020AD60+0x1A4 takes that byte,
 * func_800CE624 runs, word D_8020AD60+0x188 = 1, then
 * func_800D1CFC, func_800DE5E0 and func_800DED20 run.
 * Otherwise, when byte D_8020AD60+3 is nonzero: if s16
 * D_8020AD64+0x14 is zero, byte D_8020AD60+4 counts
 * down and byte +3 clears when it reaches zero. Then,
 * only when word D_8020FE80+0x58 == 1, D_8020C104 == 0,
 * D_8020C2E4 nonzero and u16 D_8020AD6C+0x126 nonzero:
 * byte D_8020AD64+0x145 of 0, or 1/2 differing from
 * that u16, calls func_800D0018; a byte of 3 with the
 * u16 neither 3 nor 0xB sets byte D_8020AD64+0x36 to
 * 0x3B (D_8020C08C == 1) or 0 and copies it to word
 * D_8020AD60+0x1A4, and in all byte-3 cases
 * func_800CE624 runs, word D_8020AD60+0x188 = 1 and
 * func_800D1CFC runs. When byte D_8020AD60+3 is zero:
 * word D_8020AD60+0x188 = 2, and under the same
 * FE80/C104/C2E4 gate func_800B86C0 runs, a nonzero
 * byte D_8020AD64+0x145 calls
 * func_800DB698(D_8020C038 ^ 1), the byte clears, and
 * words D_8020AD64+0x54, D_8020AD5C+0x13C and
 * D_8020AD5C+0x138 zero with byte D_8020AD64+0x58 and
 * word D_8020AD64+0x5C taking the zeroed +0x13C/+0x138
 * values.
 */

#ifdef NON_MATCHING
s32 func_800D0130(void) {
    char *obj = (char *)D_8020AD5C;
    f32 dist = func_800CE1E0(*(f32 *)(obj + 0x28),
                             *(f32 *)(obj + 0x170));

    if (90.0 < (f64)dist &&
        !(*(s32 *)((char *)&D_8020FE80 + 0x58) == 1 &&
          D_8020C104 == 0 && D_8020C080 < 2 &&
          *(s32 *)((char *)&D_8020FE80 + 0x54) == 0) &&
        *(u16 *)((char *)D_8020AD5C + 0x124) != 3 &&
        *(u16 *)((char *)D_8020AD5C + 0x124) != 4 &&
        !(*(s32 *)((char *)&D_8020FE80 + 0x58) == 1 &&
          D_8020C104 == 0 && D_8020C2E4 != 0)) {
        ((char *)D_8020AD64)[0x36] = 0x1F;
        *(s32 *)((char *)D_8020AD60 + 0x1A4) =
            (u8)((char *)D_8020AD64)[0x36];
        func_800CE624();
        *(s32 *)((char *)D_8020AD60 + 0x188) = 1;
        func_800D1CFC();
        func_800DE5E0();
        func_800DED20();
        return 0;
    }
    if ((u8)((char *)D_8020AD60)[3] != 0) {
        s32 state;
        s32 mode;

        if (*(s16 *)((char *)D_8020AD64 + 0x14) == 0) {
            s32 count = (u8)((char *)D_8020AD60)[4];

            if (count != 0) {
                ((char *)D_8020AD60)[4] = count - 1;
                count = (u8)((char *)D_8020AD60)[4];
            }
            if (count == 0) {
                ((char *)D_8020AD60)[3] = 0;
            }
        }
        if (*(s32 *)((char *)&D_8020FE80 + 0x58) != 1 ||
            D_8020C104 != 0 || D_8020C2E4 == 0) {
            return 0;
        }
        state = *(u16 *)((char *)D_8020AD6C + 0x126);
        if (state == 0) {
            return 0;
        }
        mode = (u8)((char *)D_8020AD64)[0x145];
        if (mode == 0) {
            func_800D0018();
            return 0;
        }
        if (mode == 1 && state != 1) {
            func_800D0018();
            return 0;
        }
        if (mode == 2 && state != 2) {
            func_800D0018();
            return 0;
        }
        if (mode != 3) {
            return 0;
        }
        if (state != 3 && state != 0xB) {
            if (D_8020C08C == 1) {
                ((char *)D_8020AD64)[0x36] = 0x3B;
            } else {
                ((char *)D_8020AD64)[0x36] = 0;
            }
            *(s32 *)((char *)D_8020AD60 + 0x1A4) =
                (u8)((char *)D_8020AD64)[0x36];
        }
        func_800CE624();
        *(s32 *)((char *)D_8020AD60 + 0x188) = 1;
        func_800D1CFC();
        return 0;
    }
    *(s32 *)((char *)D_8020AD60 + 0x188) = 2;
    if (*(s32 *)((char *)&D_8020FE80 + 0x58) != 1 ||
        D_8020C104 != 0 || D_8020C2E4 == 0) {
        return 0;
    }
    func_800B86C0();
    if ((u8)((char *)D_8020AD64)[0x145] != 0) {
        func_800DB698(D_8020C038 ^ 1);
    }
    ((char *)D_8020AD64)[0x145] = 0;
    *(s32 *)((char *)D_8020AD64 + 0x54) = 0;
    *(s32 *)((char *)D_8020AD5C + 0x13C) = 0;
    ((char *)D_8020AD64)[0x58] =
        *(s32 *)((char *)D_8020AD5C + 0x13C);
    *(s32 *)((char *)D_8020AD5C + 0x138) = 0;
    *(s32 *)((char *)D_8020AD64 + 0x5C) =
        *(s32 *)((char *)D_8020AD5C + 0x138);
    return 0;
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f3A968/func_800D0130.s")
#endif

/* Converted wave179 w1 tranche 9: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */


s32 func_800D04A8(void) {
    func_800D0508_func_800D04A8();
}

/* Converted wave179 w1 tranche 9: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */


int func_800D04C8(int arg0) {
    return func_800D0508_func_800D04C8(arg0);
}

/* Converted wave179 w1 tranche 9: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */


int func_800D04E8(int a) { return func_800D0508_func_800D04E8(a); }

/* Converted wave174 w1 tranche 4: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */



s32 func_800D0508(void) {
    if ((D_8020C050 == 0) && !(D_8020AD64->unk35 & 0xC)) {
        func_800D055C_func_800D0508();
        return;
    }
    func_800D07A0_func_800D0508();
}

/* NON_MATCHING candidate (wave186 w4) -- NOT matched. Piece: src/f3A968.c.
 * Best known diff: wdiff 2 (docs/near-misses.md waves 150-158).
 *
 * Game code, no canonical name; semantics read from the asm.
 * void func_800D055C(void)  (prototype: include/prototypes.h;
 * the asm leaves a result in $v0 on most paths, ignored here.
 * Callee func_800D0F3C has no prototype, declared locally;
 * several callees are called with an s32 argument their header
 * prototypes do not declare, so they are cast at the call.)
 *
 * Dispatches on the current entry: flag = D_8020AD60[0x87],
 * idx = (flag & 0x3F) * 4 into the table at *(D_8020AD68+0x28),
 * code = entry.s16[0]. Codes 8/9, a set 0x80 flag bit, code 10
 * with 0x13 <= D_8020AD64.s16[2] < 0x17, code 4 with
 * D_8020AD64.s16[0xA] == 8, and other codes with that field
 * == 8 and (u32)D_8020AD5C[0x16C] < 0xA0 all go straight to
 * the tail. Otherwise, unless func_800D6020() returns 0 and
 * D_8020AD64.s16[2] < 3, it calls func_800D07A0 and returns
 * when D_8020AD5C[0x190] < D_8020AD5C[0x18C]. The tail reloads
 * the flag on the fall-through path: with 0x80 set it calls
 * func_800D1890(flag & 0x3F); otherwise it switches on the
 * entry type (u16 at +0, values 0..11, jump table
 * jtbl_80135E40 verified in ROM order) calling the per-type
 * handler with the s16 argument at +2.
 */

s32 func_800D0F3C(s32);

#ifdef NON_MATCHING
void func_800D055C(void) {
    u8 flag = ((u8 *)D_8020AD60)[0x87];
    s32 idx = (flag & 0x3F) * 4;
    char *entry = *(char **)((char *)D_8020AD68 + 0x28) + idx;
    s16 code = *(s16 *)entry;
    s32 tail = 0;
    if (code == 8 || code == 9 || (flag & 0x80)) {
        tail = 1;
    } else if (code == 10 && *(s16 *)((char *)D_8020AD64 + 4) >= 0x13 &&
               *(s16 *)((char *)D_8020AD64 + 4) < 0x17) {
        tail = 1;
    } else if (*(s16 *)((char *)D_8020AD64 + 0x14) == 8 &&
               (code == 4 ||
                *(u32 *)((char *)D_8020AD5C + 0x16C) < 0xA0)) {
        tail = 1;
    }
    if (!tail) {
        if (func_800D6020() != 0 ||
            *(s16 *)((char *)D_8020AD64 + 4) >= 3) {
            if (*(s32 *)((char *)D_8020AD5C + 0x190) <
                *(s32 *)((char *)D_8020AD5C + 0x18C)) {
                func_800D07A0();
                return;
            }
        }
        flag = ((u8 *)D_8020AD60)[0x87];
    }
    if (flag & 0x80) {
        func_800D1890(flag & 0x3F);
        return;
    }
    entry = *(char **)((char *)D_8020AD68 + 0x28) + idx;
    {
        u16 type = *(u16 *)entry;
        s16 arg = *(s16 *)(entry + 2);
        s32 result = arg;
        switch (type) {
        case 0: result = func_800D07B4(arg); break;
        case 1: result = func_800D0860(arg); break;
        case 2: result = func_800D08E4(arg); break;
        case 3: result = ((s32 (*)(s32))func_800D0970)(arg); break;
        case 4: result = func_800D09DC(arg); break;
        case 5: result = ((s32 (*)(s32))func_800D0B10)(arg); break;
        case 6: result = func_800D0F3C(arg); break;
        case 7: result = func_800D07A0(); break;
        case 8: result = ((s32 (*)(s32))func_800D15E0)(arg); break;
        case 9: result = ((s32 (*)(s32))func_800D1730)(arg); break;
        case 10: result = func_800D07B4(arg); break;
        case 11: result = ((s32 (*)(s32))func_800D1A1C)(arg); break;
        default: break;
        }
        (void)result;
    }
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f3A968/func_800D055C.s")
#endif

/* Converted wave177 w1 tranche 7: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */

int func_800D07A0(void) {
    D_8020AD60->unk87 = 0;
    return 0;
}

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */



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
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */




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
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */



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
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */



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
