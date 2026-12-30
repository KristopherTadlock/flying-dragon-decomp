#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"
s32 func_800D07A0_func_800D0DF0();
void func_800D5ED0_func_800D0DF0(void);
s32 func_800D07A0_func_800D15E0();
s32 func_800ED978_func_800D15E0();
s32 func_800D07A0_func_800D1890();
void func_800E8744_func_800D1890(void);
s32 func_800ED978_func_800D1890();
s32 func_800D07A0_func_800D1A1C();
s32 func_800D07B4_func_800D1A1C();
s32 gameRandBelow_func_800D1ACC(s32);
void func_800D1ACC_func_800D20D8();
s32 func_800D26BC_func_800D25C8();
void func_800D1ACC_func_800D35CC();
s32 func_800CE1A0_func_800D35CC(s32);
void func_800D4868_func_800D35CC(s32);
void func_800D1ACC_func_800D36D4();
void func_800D4868_func_800D36D4(s32);

/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */



s32 func_800D0DF0(s32 (*arg0)(), s32 arg1) {
    if ((*((s32*)((char*)(((char*)&D_8020FE80+(0)*92))+0x58))) == 1 && D_8020C104 == 0) {
        return arg0(arg1);
    }
    if ((D_8020AD64->unk184) != 0) {
        if ((*((s32*)((char*)(((char*)&D_8020FE80+(0)*92))+0x54))) != 0) {
            if (((*((s32*)((char*)(((char*)&D_8020FE80+(0)*92))+0x58))) != 1 || D_8020C104 != 0) && !((D_8020AD64->unk2F8) & 1) && (D_8020AD64->unk1A4) < (D_8020AD64->unk2DF)) {
                return func_800D07A0_func_800D0DF0();
            }
            if (arg0(arg1) == 1) {
                (D_8020AD64->unk1A4) -= (D_8020AD64->unk2DF);
                return 1;
            }
            goto shared;
        }
        if ((D_8020AD60->unkC) != 0x190) {
            return func_800D07A0_func_800D0DF0();
        }
        if (arg0(arg1) == 1) {
            func_800D5ED0_func_800D0DF0();
            return 1;
        }
        goto shared;
    }
    return func_800D07A0_func_800D0DF0();
shared:
    return func_800D07A0_func_800D0DF0();
}

/* NON_MATCHING candidate (wave204 w2) -- NOT matched. Piece: src/f3B9F0.c.
 * func_800D0F3C, 1700B. No prototype in prototypes.h;
 * definition s32(s32) (caller in src/f3A968.c declares
 * s32 func_800D0F3C(s32)). Q = D_8020AD64, A = D_8020AD5C.
 * Returns func_800D07A0() when 90.0 (f64 D_80135E88, read
 * from ROM) < (f64) func_800F5500(f32 A+0x28, f32 A+0x170),
 * when s32 Q+0x184 == 0, or when D_8020FED4 != 0 and
 * s32 Q+0x2F0 & 0x40. When D_8020FED4 != 0 it then returns
 * func_800D07B4(arg, 1, arg) in demo mode (D_8020FED8 == 1
 * and D_8020C104 == 0), else replaces arg with 0x1E.
 * Switches on arg (jump table jtbl_80135E90, read from
 * ROM; case 9 and arg > 30 return 0): most cases return
 * func_800D0DF0(func_800D07B4, code) (case 0 passes
 * func_800D0860, code 0x9B; case 30 passes
 * func_800D0BD0()'s result, returning 0 when that is 0),
 * func_800D07B4(code, 1, arg) directly (cases 2, 6, 11,
 * 16, 27, with s16 Q+0x30 range checks in 2/6/16 and a
 * func_800D5ED0() call in 16), or func_800D09DC(code)
 * (cases 3, 4, 7, 8, returning func_800D07A0() when
 * s32 Q+0x16C == 0, decrementing s16 Q+0x30 by 5 in 3/4
 * when the call returns 1). Demo mode short-circuits
 * cases 2, 3, 4, 6, 7, 8, 11 and 16 to the direct call.
 * Callees func_800D07A0/func_800D07B4 have unspecified
 * prototypes; D_80135E88 is absent from globals.h, local
 * extern. Fields by offset.
 */

#ifdef NON_MATCHING
extern f64 D_80135E88;

#define D0F3C_DEMO (D_8020FED8 == 1 && D_8020C104 == 0)

s32 func_800D0F3C(s32 arg) {
    char *q = (char *)D_8020AD64;
    char *a = (char *)D_8020AD5C;
    s16 hp;
    s32 code;

    if (D_80135E88 < (f64)func_800F5500(*(f32 *)(a + 0x28),
                                        *(f32 *)(a + 0x170))) {
        return func_800D07A0();
    }
    if (*(s32 *)(q + 0x184) == 0) {
        return func_800D07A0();
    }
    if (D_8020FED4 != 0 && (*(s32 *)(q + 0x2F0) & 0x40)) {
        return func_800D07A0();
    }
    if (D_8020FED4 != 0) {
        if (D0F3C_DEMO) {
            return func_800D07B4(arg, 1, arg);
        }
        arg = 0x1E;
    }
    switch (arg) {
    case 0:
        return func_800D0DF0(func_800D0860, 0x9B);
    case 1:
        return func_800D0DF0(func_800D07B4, 0x8C);
    case 2:
        if (D0F3C_DEMO) {
            return func_800D07B4(0x8F, 1, arg);
        }
        if (*(s16 *)(q + 0x30) >= 0x15) {
            return func_800D07B4(0x8F, 1, arg);
        }
        return 0;
    case 3:
        if (D0F3C_DEMO) {
            return func_800D09DC(0x93);
        }
        if (*(s32 *)(q + 0x16C) == 0) {
            return func_800D07A0();
        }
        hp = *(s16 *)(q + 0x30);
        if (hp < 0xC9 && hp >= 6) {
            if (func_800D09DC(0x93) == 1) {
                *(s16 *)(q + 0x30) -= 5;
            }
            return 1;
        }
        return 0;
    case 4:
        if (D0F3C_DEMO) {
            return func_800D09DC(0x90);
        }
        if (*(s32 *)(q + 0x16C) == 0) {
            return func_800D07A0();
        }
        hp = *(s16 *)(q + 0x30);
        if (hp < 0x33 && hp >= 6) {
            if (func_800D09DC(0x90) == 1) {
                *(s16 *)(q + 0x30) -= 5;
            }
            return 1;
        }
        return 0;
    case 5:
        return func_800D0DF0(func_800D07B4, 0x8D);
    case 6:
        if (D0F3C_DEMO) {
            return func_800D07B4(0x9B, 1, arg);
        }
        hp = *(s16 *)(q + 0x30);
        if (hp < 0x65 && hp >= 2) {
            return func_800D07B4(0x9B, 1, arg);
        }
        return 0;
    case 7:
        if (D0F3C_DEMO) {
            return func_800D09DC(0x8F);
        }
        if (*(s32 *)(q + 0x16C) == 0) {
            return func_800D07A0();
        }
        if (*(s16 *)(q + 0x30) < 0x33 && func_800D09DC(0x8F) == 1) {
            return 1;
        }
        return 0;
    case 8:
        if (D0F3C_DEMO) {
            return func_800D09DC(0x88);
        }
        if (*(s32 *)(q + 0x16C) == 0) {
            return func_800D07A0();
        }
        if (*(s16 *)(q + 0x30) < 0x33 && func_800D09DC(0x88) == 1) {
            return 1;
        }
        return 0;
    case 10:
        return func_800D0DF0(func_800D07B4, 0xB3);
    case 11:
        if (D0F3C_DEMO) {
            return func_800D07B4(0x92, 1, arg);
        }
        if (func_800D07B4(0x92, 1, arg) == 1) {
            return 1;
        }
        return 0;
    case 12:
        return func_800D0DF0(func_800D07B4, 0xA6);
    case 13:
        return func_800D0DF0(func_800D07B4, 0x9A);
    case 14:
        return func_800D0DF0(func_800D07B4, 0xB2);
    case 15:
        return func_800D0DF0(func_800D07B4, 0x9E);
    case 16:
        if (D0F3C_DEMO) {
            return func_800D07B4(0xA4, 1, arg);
        }
        if (*(s16 *)(q + 0x30) < 0x33 &&
            func_800D07B4(0xA4, 1, arg) == 1) {
            func_800D5ED0();
            return 1;
        }
        return 0;
    case 17:
        return func_800D0DF0(func_800D07B4, 0xA4);
    case 18:
        return func_800D0DF0(func_800D07B4, 0xB2);
    case 19:
        return func_800D0DF0(func_800D07B4, 0xA6);
    case 20:
        return func_800D0DF0(func_800D07B4, 0x9C);
    case 21:
        return func_800D0DF0(func_800D07B4, 0x9D);
    case 22:
        return func_800D0DF0(func_800D07B4, 0x9E);
    case 23:
        return func_800D0DF0(func_800D07B4, 0xA3);
    case 24:
        return func_800D0DF0(func_800D07B4, 0xB2);
    case 25:
        return func_800D0DF0(func_800D07B4, 0xA6);
    case 26:
        return func_800D0DF0(func_800D07B4, 0x99);
    case 27:
        return func_800D07B4(0xA3, 1, arg);
    case 28:
        return func_800D0DF0(func_800D07B4, 0xB2);
    case 29:
        return func_800D0DF0(func_800D07B4, 0xA8);
    case 30:
        code = func_800D0BD0();
        if (code == 0) {
            return 0;
        }
        return func_800D0DF0(func_800D07B4, code);
    default:
        return 0;
    }
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f3B9F0/func_800D0F3C.s")
#endif

/* Converted wave177 w1 tranche 7: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */



int func_800D15E0(Struct_801224C0 *arg0) {
    int v;
    if (D_8020AD64->unk29 & 0x80) {
        return func_800D07A0_func_800D15E0(arg0, &D_8020AD64);
    }
    if ((D_8020FED8 != 1 || D_8020C104 != 0 || D_8020C080 >= 2) &&
        (D_8020AD6C->unk126 == 0 || (!(D_8020AD6C->unk104 & 0x04000000) && (D_8020AD6C->unk104 & 0x200000)))) {
        return func_800D07A0_func_800D15E0(arg0, &D_8020AD64);
    }
    v = func_800ED978_func_800D15E0(arg0, &D_8020AD64);
    arg0 = D_8020AD60;
    v = arg0->unk87 - 0x10;
    switch (v) {
    case 0:
        D_8020AD64->unk3F |= 4;
        break;
    case 1:
        D_8020AD64->unk3F |= 5;
        break;
    case 2:
        D_8020AD64->unk3F |= 6;
        break;
    }
    arg0 = D_8020AD60;
    arg0->unk87 = 0;
    return 1;
}

/* Converted wave173 w1 tranche 3: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */

s32 func_800D07A0_func_800D1730(s32, s32, Struct_8020B780 **);
void func_800ED978_func_800D1730(s32);
s32 func_800D1730_func_800D1730(s32 arg0, s32 arg1) {
    u8 *p;
    if (D_8020FED4 != 0) {
        if ((D_8020AD64->unk29 & 0x80) || D_8020AD64->unk14 != 0) {
            return func_800D07A0_func_800D1730(arg0, arg1, &D_8020AD64);
        }
    } else if ((D_8020AD64->unk29 & 0x80) || (D_8020AD64->unk14 != 0x17 && D_8020AD64->unk14 != 0x10 && D_8020AD64->unk14 != 0x12)) {
        return func_800D07A0_func_800D1730(arg0, arg1, &D_8020AD64);
    }
    func_800ED978_func_800D1730(arg0);
    p = D_8020AD68->unkE4;
    if (D_8020AD64->unk4 == p[0]) {
        D_8020AD64->unk3F |= 4;
    }
    if (D_8020AD64->unk4 == p[1]) {
        D_8020AD64->unk3F |= 5;
    }
    if (D_8020AD64->unk4 == p[2]) {
        D_8020AD64->unk3F |= 6;
    }
    if (D_8020AD64->unk4 == p[3]) {
        D_8020AD64->unk3F |= 7;
    }
    D_8020AD60->unk87 = 0;
    return 1;
}

/* Converted wave173 w1 tranche 3: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */




int func_800D1890(int a0) {
    int v;
    int x;
    if (D_8020AD64->unk29 & 0x80) {
        return func_800D07A0_func_800D1890();
    }
    switch (a0) {
    case 0:
        v = D_8020FED4 != 0 ? 0x6F : 0x72;
        x = D_8020AD5C->unk4;
        if (x == 0x12) {
            v = 0x70;
        }
        if (x == 0x13) {
            v = 0x7D;
        }
        break;
    case 1:
    case 2:
        v = D_8020FED4 != 0 ? 0x70 : 0x74;
        x = D_8020AD5C->unk4;
        if (x == 0x12) {
            v = 0x6F;
        }
        if (x == 0x13) {
            v = 0x7E;
        }
        break;
    default:
        return func_800D07A0_func_800D1890();
    }
    func_800ED978_func_800D1890(v);
    func_800E8744_func_800D1890();
    D_8020AD64->unk49 |= 0x10;
    D_8020AD60->unk87 = 0;
    return 1;
}

/* NON_MATCHING candidate (wave186 w4) -- NOT matched. Piece: src/f3B9F0.c.
 * Best known diff: wdiff 13 (docs/near-misses.md wave 152; 11 in wave 119).
 *
 * Game code, no canonical name; semantics read from the asm.
 * s32 func_800D19CC(s32 idx, u8 *a, u8 *b, u8 *c, u8 *d)
 * (include/prototypes.h has only unspecified s32 func_800D19CC().)
 *
 * Looks up the 12-byte entry idx in the table pointed to by
 * *(char **)(D_8020AD68+0x7C) and copies its s16 fields at
 * +4/+6/+8 (truncated to bytes) to *a/*b/*c, and its byte at
 * +0xB to both D_8020AD64+0x38 and *d. The asm leaves the table
 * base in $v0, reproduced as the return value.
 */

#ifdef NON_MATCHING
s32 func_800D19CC(s32 idx, u8 *a, u8 *b, u8 *c, u8 *d) {
    char *table = *(char **)((char *)D_8020AD68 + 0x7C);
    char *e = table + idx * 12;
    *a = (u8)*(s16 *)(e + 4);
    *b = (u8)*(s16 *)(e + 6);
    *c = (u8)*(s16 *)(e + 8);
    ((char *)D_8020AD64)[0x38] = e[0xB];
    *d = e[0xB];
    return (s32)table;
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f3B9F0/func_800D19CC.s")
#endif

/* Converted wave171 w6 pilot: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */



void func_800D1A1C(void) {
    if (D_8020AD5C->unk4 == 13) {
        if (D_8020AD64->unk2F8 & 0x10) {
            func_800D07B4_func_800D1A1C();
        } else {
            func_800D07A0_func_800D1A1C();
        }
    } else if (D_8020AD5C->unk4 == 14) {
        if (D_8020AD64->unk2F8 & 0x20) {
            func_800D07B4_func_800D1A1C();
        } else {
            func_800D07A0_func_800D1A1C();
        }
    } else {
        func_800D07A0_func_800D1A1C();
    }
}

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */


void func_800D1ACC(void) {
    s32 d0;
    s32 a1;
    s32 idx;
    idx = ((D_8020AD74->unk174 << 3) & 0xF8) + (gameFrameCount & 7);
    a1 = D_8012F688[idx] / 2 - 1;
    if (a1 < 0) {
        a1 = 0;
    }
    if (D_8020AD64->unk2F0 & 0x1000000) {
        a1 += D_8020AD74->unk3FC + 5;
    }
    if (D_8020AD64->unk2F0 & 0x2000000) {
        a1 += D_8020AD74->unk3FC * 2 + 5;
    }
    if (D_8020AD64->unk190 == 2 || (D_8020AD64->unk190 == 4 && (D_8020AD60->unk1D0 & 0x8000))) {
        a1 -= gameRandBelow_func_800D1ACC(10) * 4;
        if (a1 < 0) {
            a1 = 0;
        }
    }
    if (D_8020AD64->unk190 == 3 || (D_8020AD64->unk190 == 4 && (D_8020AD60->unk1D0 & 0x4000))) {
        a1 += gameRandBelow_func_800D1ACC(10) * 4;
    }
    D_8020AD60->unk4 = a1;
    if (D_8020FED4 == 0) {
        D_8020AD60->unk4 <<= 1;
    }
    if (D_8020AD64->unk14 == 3 || D_8020AD64->unk14 == 10 || D_8020AD64->unk14 == 0x3B) {
        D_8020AD60->unk4 = 0;
    }
    if (D_8020AD60->unk4 != 0) {
        D_8020AD60->unk3 = 1;
        D_8020AD60->unk4 /= 2;
        if (D_8020AD60->unk4 == 0) {
            D_8020AD60->unk3 = 0;
        }
    } else {
        D_8020AD60->unk3 = 0;
    }
    if (D_8020AD60->unk4 != 0 || D_8020AD60->unk3 != 0) {
        D_8020AD60->unk188 = 9;
    }
}

/* Converted wave176 w1 tranche 6: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */

void func_800D1CFC(void) {
    D_8020AD60->unk4 = 0;
    D_8020AD60->unk3 = D_8020AD60->unk4;
}

/* NON_MATCHING candidate (wave192 w4) -- NOT matched. Piece: src/f3B9F0.c.
 * Best known diff: none recorded.
 * prototypes.h unspecified void func_800D1D1C(); --
 * definition void(void) flagged.
 * Renames checked: no renamed global used. func_800D1FC8/
 * func_800D2154/func_800D3C30/func_800D4268/func_800D4A78
 * absent from prototypes.h, local unspecified externs;
 * header struct-pointer globals cast to char*, none
 * redeclared. Prototype conflict flagged: func_800D2A08
 * header is (Struct_801224C0*) but the asm sets no a0
 * (leftover from func_800D1FC8); NULL passed below.
 * If state+0x58==1, D_8020C104==0 and D_8020C080!=2,
 * calls D4A78 and returns. Else masks AD64+0x28 to 2
 * bits, calls D1FC8/D2A08, and unless the 0x40 bit
 * (after D25C8) 0x10 bit or (after D2154) 0x08 bit of
 * AD64+0x28 is set: decrements AD60+2 if nonzero; else
 * if AD60+3, sets AD60+0x188=9; else if AD60+0x70,
 * counts down AD60+0x71 when AD64 s16+0x14==0, clearing
 * +0x70 at zero; else calls D3C30(&AD60,&AD64) and,
 * unless AD64+0x28 0x04 then (after D4268) 0x20 bits,
 * maybe D26BC(0) (AD64+0x14 0/8 or AD5C+0x18C <
 * AD5C+0x190+5, with the 0x32/0x33 AD64+0x36 check),
 * and if CE1A0(5) sets AD64+0x36=0x3F, sets +0x28
 * 0x80 bit, calls D1CFC.
 */

#ifdef NON_MATCHING
extern void func_800D1FC8();
extern void func_800D2154();
extern void func_800D3C30();
extern void func_800D4268();
extern void func_800D4A78();

void func_800D1D1C(void) {
    char *a = (char *)D_8020AD64;
    char *b = (char *)D_8020AD60;
    char *c = (char *)D_8020AD5C;

    if (D_8020FED8 == 1 && D_8020C104 == 0 && D_8020C080 != 2) {
        func_800D4A78();
        return;
    }
    a[0x28] &= 3;
    func_800D1FC8();
    func_800D2A08((Struct_801224C0 *)0);
    if (a[0x28] & 0x40) {
        return;
    }
    func_800D25C8();
    if (a[0x28] & 0x10) {
        return;
    }
    func_800D2154();
    if (a[0x28] & 8) {
        return;
    }
    if (b[2] != 0) {
        b[2]--;
        return;
    }
    if (b[3] != 0) {
        *(s32 *)(b + 0x188) = 9;
        return;
    }
    if (b[0x70] != 0) {
        if (*(s16 *)(a + 0x14) == 0 && b[0x71] != 0) {
            b[0x71]--;
            if (b[0x71] == 0) {
                b[0x70] = 0;
            }
        }
        return;
    }
    func_800D3C30(&D_8020AD60, &D_8020AD64);
    if (a[0x28] & 4) {
        return;
    }
    func_800D4268();
    if (a[0x28] & 0x20) {
        return;
    }
    if (*(s16 *)(a + 0x14) == 0 || *(s16 *)(a + 0x14) == 8 ||
        *(s32 *)(c + 0x18C) < *(s32 *)(c + 0x190) + 5) {
        if ((u8)a[0x36] == 0x32 || (u8)a[0x36] == 0x33) {
            if (*(s32 *)(b + 0x188) == 0) {
                func_800D26BC(0);
            }
        } else {
            func_800D26BC(0);
        }
    }
    if (func_800CE1A0(5) != 0) {
        a[0x36] = 0x3F;
        a[0x28] |= 0x80;
        func_800D1CFC();
    }
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f3B9F0/func_800D1D1C.s")
#endif

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */

void func_800D1F74(void) {
    s16 *arr; s32 val; u8 i;
    arr = D_8020AD68->unkC;
    val = D_8020AD5C->unk16C;
    i = 3;
    do { i--; if (i <= 0) break; if (val < arr[i]) break; } while (1);
    D_8020AD64->unk28 = i;
}

/* NON_MATCHING candidate (wave187 w4) -- NOT matched. Piece: src/f3B9F0.c.
 * Best known diff: 87 (docs/near-misses.md wave 158, stale main).
 *
 * Game code, no canonical name; semantics read from the asm.
 * void func_800D1FC8(void)  (no prototype in include/prototypes.h;
 * callees func_800D2064/func_800D20A0 are void(void) there but
 * the asm passes them four arguments, so they are cast at the
 * call. The D_8020AD5C/64/68 globals are struct pointers in
 * include/globals.h, cast to the asm's byte view.)
 *
 * idx = D_8020AD64 byte 0x28 & 3 selects a pair in the s16 table
 * at *(D_8020AD68+0xC); value = word at D_8020AD5C+0x16C. When
 * value < table[2*idx+1] it calls func_800D2064(table, value,
 * idx, idx+1); then when table[2*idx] < value it calls
 * func_800D20A0 with the same arguments.
 */

void func_800D2064(void);
void func_800D20A0(void);

#ifdef NON_MATCHING
void func_800D1FC8(void) {
    s32 idx = ((u8 *)D_8020AD64)[0x28] & 3;
    s16 *table = *(s16 **)((u8 *)D_8020AD68 + 0xC);
    s32 value = *(s32 *)((u8 *)D_8020AD5C + 0x16C);
    if (value < table[2 * idx + 1]) {
        ((void (*)(s16 *, s32, s32, s32))func_800D2064)(table, value, idx, idx + 1);
    }
    if (table[2 * idx] < value) {
        ((void (*)(s16 *, s32, s32, s32))func_800D20A0)(table, value, idx, idx + 1);
    }
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f3B9F0/func_800D1FC8.s")
#endif

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

void func_800D2064(void) {
    short x;
    x = (D_8020AD64->unk28) & 3;
    if (x < 2) {
        (D_8020AD64->unk28) = ++x;
        (D_8020AD60->unk1C8) = 0;
    }
}

/* Converted wave176 w1 tranche 6: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */

void func_800D20A0(void) {
    s16 t;
    t = D_8020AD64->unk28 & 3;
    if (t != 0) {
        t--;
        D_8020AD64->unk28 = t;
        D_8020AD60->unk1C8 = 0;
    }
}

/* Converted wave172 w1 tranche 2: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */


void func_800D20D8(int a){D_8020AD64->unk36=a;D_8020AD64->unk28|=0x88;D_8020AD60->unk2=8;if(D_8020FED4==0)D_8020AD60->unk2=0x10;D_8020AD60->unk70=0;D_8020AD60->unk71=0;func_800D1ACC_func_800D20D8();}

/* NON_MATCHING candidate (wave200 w4) -- NOT matched. Piece: src/f3B9F0.c.
 * func_800D2154, 1056B. No prototype in prototypes.h;
 * D_80130360 absent from globals.h, local extern; the
 * 90.0 double D_80135F10 is written as a literal. Jump
 * tables jtbl_80135F18/jtbl_80135F30 decoded to switches.
 * Returns at once when D_8020FED8 == 1, D_8020C104 == 0,
 * D_8020C080 < 2 and the s16 at D_8020AD64+4 is nonzero.
 * Otherwise, when func_800CE1E0(f32 at D_8020AD5C+0x28,
 * f32 at +0x170) exceeds 90.0 and the u16 at D_8020AD5C+
 * 0x124 is neither 3 nor 4, unless D_8020FED8 == 1 with
 * D_8020C104 == 0 and D_8020C2E4 != 0 it runs
 * func_800D20D8(0x1F), func_800DE5E0, func_800DED20 and
 * returns. Else it picks a mode: 5 if the u16 at
 * D_8020AD6C+0x126 is nonzero, else the u8 at +0x125 with
 * 5 mapped to 0; forced to 4 when the s16 at D_8020AD74+4
 * is in [0x2B, 0x43). Modes 3/4 with the u8 at
 * D_8020AD64+0x47 below 0x14 store 5 to the u8 at
 * D_8020AD64+0x2C and return. Otherwise the mode stores
 * 1/2/3/5/5/6 (modes 0..5) to that byte, zeroing the s32
 * at D_8020AD60+0x188 first when the byte changes (mode 5
 * stores 6 without zeroing); modes >= 6 store nothing.
 * Then, only when the s16 at D_8020AD64+0x14 is 3 and the
 * u32 at D_8020AD5C+0x16C is below 0xA0: x = the u8
 * D_80130360[s32 at D_8020AD74+0x174]; if
 * func_800CE1A0(x), successive halvings x >>= 1 are each
 * tested with func_800CE1A0 and the first success runs
 * func_800D20D8(0x1A/0x1B/0x1C/0x30). If the first test
 * fails and the u8 at D_8020AD60+0xA0 is 0, the stored
 * mode byte selects: 1: func_800D20D8(0x12) if
 * func_800CE1A0(0x46) else func_800D20D8(9); 2: the same
 * with 9/0x12 swapped; 3 or 6: func_800D20D8(8); 4, 5 or
 * anything else: nothing.
 */

#ifdef NON_MATCHING
extern char D_80130360[];

#define SET_MODE(value)                                                \
    do {                                                               \
        if (*(u8 *)((char *)D_8020AD64 + 0x2C) != (value)) {           \
            *(s32 *)((char *)D_8020AD60 + 0x188) = 0;                  \
        }                                                              \
        *(u8 *)((char *)D_8020AD64 + 0x2C) = (value);                  \
    } while (0)

void func_800D2154(void) {
    s32 mode;
    s32 x;

    if (D_8020FED8 == 1 && D_8020C104 == 0 && D_8020C080 < 2 &&
        *(s16 *)((char *)D_8020AD64 + 4) != 0) {
        return;
    }
    if (90.0 < (f64)func_800CE1E0(*(f32 *)((char *)D_8020AD5C + 0x28),
                                  *(f32 *)((char *)D_8020AD5C + 0x170)) &&
        *(u16 *)((char *)D_8020AD5C + 0x124) != 3 &&
        *(u16 *)((char *)D_8020AD5C + 0x124) != 4 &&
        !(D_8020FED8 == 1 && D_8020C104 == 0 && D_8020C2E4 != 0)) {
        func_800D20D8(0x1F);
        func_800DE5E0();
        func_800DED20();
        return;
    }
    if (*(u16 *)((char *)D_8020AD6C + 0x126) == 0) {
        mode = *(u8 *)((char *)D_8020AD6C + 0x125);
        if (mode == 5) {
            mode = 0;
        }
    } else {
        mode = 5;
    }
    if (*(s16 *)((char *)D_8020AD74 + 4) >= 0x2B &&
        *(s16 *)((char *)D_8020AD74 + 4) < 0x43) {
        mode = 4;
    }
    if ((mode == 3 || mode == 4) &&
        *(u8 *)((char *)D_8020AD64 + 0x47) < 0x14) {
        *(u8 *)((char *)D_8020AD64 + 0x2C) = 5;
        return;
    }
    switch (mode) {
    case 0:
        SET_MODE(1);
        break;
    case 1:
        SET_MODE(2);
        break;
    case 2:
        SET_MODE(3);
        break;
    case 3:
    case 4:
        SET_MODE(5);
        break;
    case 5:
        *(u8 *)((char *)D_8020AD64 + 0x2C) = 6;
        break;
    }
    if (*(s16 *)((char *)D_8020AD64 + 0x14) != 3 ||
        *(u32 *)((char *)D_8020AD5C + 0x16C) >= 0xA0) {
        return;
    }
    x = (u8)D_80130360[*(s32 *)((char *)D_8020AD74 + 0x174)];
    if (func_800CE1A0(x)) {
        x >>= 1;
        if (func_800CE1A0(x)) {
            func_800D20D8(0x1A);
        } else {
            x >>= 1;
            if (func_800CE1A0(x)) {
                func_800D20D8(0x1B);
            } else {
                x >>= 1;
                if (func_800CE1A0(x)) {
                    func_800D20D8(0x1C);
                } else {
                    x >>= 1;
                    if (func_800CE1A0(x)) {
                        func_800D20D8(0x30);
                    }
                }
            }
        }
    } else if (*(u8 *)((char *)D_8020AD60 + 0xA0) == 0) {
        switch (*(u8 *)((char *)D_8020AD64 + 0x2C)) {
        case 1:
            if (func_800CE1A0(0x46)) {
                func_800D20D8(0x12);
            } else {
                func_800D20D8(9);
            }
            break;
        case 2:
            if (func_800CE1A0(0x46)) {
                func_800D20D8(9);
            } else {
                func_800D20D8(0x12);
            }
            break;
        case 3:
        case 6:
            func_800D20D8(8);
            break;
        }
    }
}
#undef SET_MODE
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f3B9F0/func_800D2154.s")
#endif

/* Converted wave171 w6 pilot: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */

void func_800D2574(void) {
    if (D_8020AD60->unkA3 & 0x40) {
        if ((D_8020AD5C->unk188 & 0x7FFF) == 0) {
            D_8020AD64->unk4C = 1;
            D_8020AD60->unk188 = 0;
        }
    }
}

/* Converted wave174 w1 tranche 4: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */



void func_800D25C8(void) {
    unsigned char v0;
    v0 = D_8020AD64->unk2C;
    if (v0 == 0 || v0 == 5) {
        D_8020AD64->unk28 &= 0x6F;
        return;
    }
    if (((D_8020AD6C->unk104 & 0x200000) && !(D_8020AD6C->unk104 & 0x4000000)) || (D_8020AD64->unk4C != 0 && (D_8020AD64->unk4 == 0 || D_8020AD5C->unk18C >= D_8020AD5C->unk190 + 5 || (D_8020AD64->unk14 == 0x1F && D_8020AD5C->unk190 >= 10)) && D_8020AD6C->unk126 == 0)) {
        func_800D26BC_func_800D25C8(0, D_8020AD6C, &D_8020AD64);
        if (D_8020AD64->unk28 & 0x80) {
            D_8020AD64->unk28 |= 0x10;
            D_8020AD64->unk4C = 0;
        }
    }
}

/* NON_MATCHING candidate (wave197 w4) -- NOT matched. Piece: src/f3B9F0.c.
 * Unspecified s32 prototype in prototypes.h (clean
 * C returns 0; asm return is leftover state); D_80130440/
 * D_80130454/D_801304E0 absent from globals.h, local
 * externs; the D_8020ADxx header pointers are cast to
 * char*. Every early exit clears bit 0x80 of byte
 * D_8020AD64+0x28. Exits when s16 obj+0x14 is neither 0
 * nor 8, when byte D_8020AD60+0xA0 is nonzero, or when
 * byte obj+0x2C (kind) is 5 with word obj+0x180 zero.
 * amount = D_80130440[kind][(u8)word D_8020AD74+0x174],
 * forced to 0x64 when word obj+0x190 is 2, or 4 with
 * word D_8020AD60+0x1D0 bit 0x8000, and halved when it
 * is 3, or 4 with bit 0x4000. With arg0 == 0 it also
 * requires func_800CE1A0(D_801304E0[index]) to pass
 * unless word D_8020AD6C+0x104 has bit 0x200000 set and
 * bit 0x4000000 clear (a nonzero result with either bit
 * wrong exits), amount nonzero, func_800CE1A0(amount)
 * nonzero as a byte, and -- unless &D_80130440[kind] is
 * &D_80130454 -- word D_8020AD5C+0x16C unsigned-below
 * 0xA1. Then scans 8 bytes at word D_8020AD68+0x10 +
 * ((kind<<3)&0xFF): the first whose func_800CE1A0 byte
 * result is 1 takes byte from word D_8020AD68+0x14 at
 * the same offset (exiting if word obj+0x2F0 bit 0x10
 * is set and the byte is 0xA/0xD/0x10/0x13), stores it
 * at byte obj+0x36, calls func_800D4868(byte), sets bit
 * 0x80 of byte obj+0x28, byte D_8020AD60+2 = 8 (0x10
 * when D_8020FED4 is zero) and calls func_800D1ACC.
 * No match in 8 also exits cleared.
 */

#ifdef NON_MATCHING
extern char *D_80130440[];
extern char D_80130454;
extern u8 D_801304E0[];
extern s32 D_8020FED4;

s32 func_800D26BC(s32 arg0) {
    char *obj = (char *)D_8020AD64;
    char *other = (char *)D_8020AD60;
    s32 kind;
    s32 index;
    s32 amount;
    s32 mode;
    s32 i;

    if (*(s16 *)(obj + 0x14) != 0 && *(s16 *)(obj + 0x14) != 8) {
        goto clear;
    }
    if ((u8)other[0xA0] != 0) {
        goto clear;
    }
    kind = (u8)obj[0x2C];
    if (kind == 5 && *(s32 *)(obj + 0x180) == 0) {
        goto clear;
    }
    index = *(s32 *)((char *)D_8020AD74 + 0x174) & 0xFF;
    amount = (u8)D_80130440[kind][index];
    mode = *(s32 *)(obj + 0x190);
    if (mode == 2 ||
        (mode == 4 && (*(s32 *)(other + 0x1D0) & 0x8000) != 0)) {
        amount = 0x64;
    }
    if (mode == 3 ||
        (mode == 4 && (*(s32 *)(other + 0x1D0) & 0x4000) != 0)) {
        amount = (amount >> 1) & 0xFF;
    }
    if (arg0 == 0) {
        if (func_800CE1A0(D_801304E0[index]) != 0) {
            s32 flags = *(s32 *)((char *)D_8020AD6C + 0x104);

            if ((flags & 0x200000) == 0 || (flags & 0x4000000) != 0) {
                goto clear;
            }
        }
        if (amount == 0 || (u8)func_800CE1A0(amount) == 0) {
            goto clear;
        }
        if ((char *)&D_80130440[kind] != &D_80130454 &&
            (u32)*(s32 *)((char *)D_8020AD5C + 0x16C) >= 0xA1) {
            goto clear;
        }
        kind = (u8)((char *)D_8020AD64)[0x2C];
    }
    for (i = 0; i < 8; i++) {
        s32 offset = (kind << 3) & 0xFF;
        char *base = *(char **)((char *)D_8020AD68 + 0x10);

        if ((u8)func_800CE1A0((u8)base[offset + i]) == 1) {
            char *entry =
                *(char **)((char *)D_8020AD68 + 0x14) + offset + i;
            s32 byte = (u8)*entry;

            obj = (char *)D_8020AD64;
            if ((*(s32 *)(obj + 0x2F0) & 0x10) != 0 &&
                (byte == 0xA || byte == 0xD || byte == 0x10 ||
                 byte == 0x13)) {
                goto clear;
            }
            obj[0x36] = byte;
            func_800D4868((u8)((char *)D_8020AD64)[0x36]);
            obj = (char *)D_8020AD64;
            obj[0x28] |= 0x80;
            ((char *)D_8020AD60)[2] = 8;
            if (D_8020FED4 == 0) {
                ((char *)D_8020AD60)[2] = 0x10;
            }
            func_800D1ACC();
            return 0;
        }
    }
clear:
    ((char *)D_8020AD64)[0x28] &= 0x7F;
    return 0;
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f3B9F0/func_800D26BC.s")
#endif

/* NON_MATCHING candidate (wave207 w2) -- NOT matched. Piece: src/f3B9F0.c.
 * func_800D2A08, 2608B. Prototype void(Struct_801224C0 *) in
 * prototypes.h. Globals gameFrameCount/D_8012F788/D_8012F8A8/
 * D_8012F8B8/D_80130500/D_80130520/D_80130754 absent from
 * globals.h, local externs; D_8020AD68 unk18/1C/20/58/98,
 * D_8020AD70 unk17C and D_8020AD6C unk12A absent from
 * structs.h, offset casts. Jump tables jtbl_80135F48 and
 * jtbl_80135F78 (12 entries each) read from ROM. The kind byte
 * written by func_800D37C0 is uninitialized on the early
 * unk36-change path to the finish block in the asm (stack
 * leftover); the candidate leaves it uninitialized there too.
 *
 * Choose D_8020AD64->unk36 (action) and arm D_8020AD60.
 * unk2C in {0, 5}, or unk14 outside {0, 3, 8, 0xA (unless
 * D_8020C2E4 == 0), 0x17, 0x3B (unless D_8020AD5C->unk190 <
 * 0x2F)} with D_8020AD5C unk18C >= unk190 + 2: unk28 &= 0x3F,
 * return. When D_8020AD74->unk40A >= 5 and
 * D_8020AD60->unk1CC == 0: unk36 becomes D_80130754[unk3C]
 * (when D_8020AD6C->unk126 == 0 or (u32)unk120 <
 * (u32)D_8020AD5C->unk16C) or 3, and a change goes to finish.
 * Otherwise func_800D3438(arg0), func_800D35CC() and
 * func_800D36D4() run in turn while !(unk28 & 0x80). Level is
 * min(D_8012F8B8 word at 0x20 + 4 * (first of the four
 * D_8012F8A8 thresholds above *(s32 *)((char *)D_8020AD70 + 0x17C), 4 when none)
 * + D_8020AD74->unk174, 0x1F). When D_8020AD60 byte 0xA0 is 0
 * and func_800CE1A0(D_80130500[level]) != 0 with
 * D_8020AD6C->unk126 == 0 or (u32)(unk120 + 0x14) >=
 * (u32)D_8020AD5C->unk16C: unk126 in {3, 11} with byte 0 of
 * D_8020AD68->unk98 != 0xFF and (D_8020AD5C->unk4 != 0xFF or
 * (u32)unk16C < 0x8D) sets unk36 = 0x3D; unk126 in {1, 2, 7,
 * 12} with byte 2 != 0xFF sets unk36 = 0x3B; either sets
 * unk28 |= 0xC0, D_8020AD60->unk2 = 8 (0x10 when
 * D_8020FE80.unk54 == 0), calls func_800D1ACC() and returns.
 * Failing that, func_800CE1A0(0x64) == 0 clears unk28 & 0x3F
 * and returns (skipped when byte 0xA0 was set).
 * func_800D37C0(&kind) == 1 clears and returns; kind == 6
 * clears, sets byte 0xA0 = 1 and returns; byte 0xA0 = 0. The
 * first of 8 bytes at D_8020AD68 unk18 (D_8020C1D0[kind < 1]
 * < 4) or unk1C, plus (kind - 1) * 8, with
 * func_800CE1A0(byte) != 0 gives the index (8 when none);
 * unk36 = byte at unk20 + (kind - 1) * 8 + index, zeroed when
 * unk14 == 0x3B; func_800D4868(unk36). unk36 in {4, 5} with
 * unk178 == 0, or unk36 == 0 with kind == 5: unk36 becomes 2
 * (kind in {5, 6} and D_8020AD6C->unk126 in {3, 11}) else 0.
 * unk36 == 0x34: func_800CE1A0(D_80130520[level]) == 0 clears
 * and returns; *(u16 *)((char *)D_8020AD6C + 0x12A) 1/2/3 keeps 0x34 / sets
 * 0x35 / 0x36, else clears and returns. unk36 == 0x36: same
 * check; unk12A 1/2/3 sets 0x34 / 0x35 / keeps 0x36, else
 * clears and returns. unk36 == 0x39: D_8020AD6C->unk126 maps
 * 1->1, 2->2, 3/11->3, 7/12->4, else clear and return; byte
 * at D_8020AD68 unk58 + (mapped - 1) * 2 == 0xFF also clears
 * and returns.
 * Finish: unk28 |= 0xC0, D_8020AD60->unk2 = 8 (0x10 when
 * unk54 == 0), unk4 = D_8012F788[((D_8020AD74->unk174 * 8) &
 * 0xF8) + (gameFrameCount & 7)] / 2, plus D_8020AD74->unk3FC + 5
 * when unk2F0 & 0x4000000 and plus unk3FC * 2 + 5 when
 * unk2F0 & 0x8000000, doubled when unk54 == 0, zeroed when
 * unk14 in {3, 0xA, 0x3B} or kind == 5; nonzero unk4 sets
 * unk3 = 1 and halves unk4, else unk3 = 0; either nonzero
 * sets D_8020AD60->unk188 = 9; unk1C8 = 0,
 * D_8020C190[kind < 1] increments unless 0xFF, unk70 = unk71
 * = 0.
 * Fields by offset.
 */

extern s32 gameFrameCount;
extern u8 D_8012F788[];
extern s32 D_8012F8A8[];
extern u8 D_8012F8B8[];
extern u8 D_80130500[];
extern u8 D_80130520[];
extern u8 D_80130754[];

#ifdef NON_MATCHING
void func_800D2A08(Struct_801224C0 *arg0) {
    u8 kind;
    s32 level;
    s32 i;
    s32 offset;
    u8 *row;
    s32 mapped;

    if (D_8020AD64->unk2C == 0 || D_8020AD64->unk2C == 5) {
        D_8020AD64->unk28 &= 0x3F;
        return;
    }
    if (D_8020AD64->unk14 != 0 && D_8020AD64->unk14 != 3 &&
        D_8020AD64->unk14 != 8 &&
        (D_8020AD64->unk14 != 0xA || D_8020C2E4 != 0) &&
        D_8020AD64->unk14 != 0x17 &&
        (D_8020AD64->unk14 != 0x3B || D_8020AD5C->unk190 >= 0x2F) &&
        D_8020AD5C->unk18C >= D_8020AD5C->unk190 + 2) {
        D_8020AD64->unk28 &= 0x3F;
        return;
    }
    if (D_8020AD74->unk40A >= 5 && D_8020AD60->unk1CC == 0) {
        if (D_8020AD6C->unk126 == 0 ||
            (u32)D_8020AD6C->unk120 < (u32)D_8020AD5C->unk16C) {
            if (D_8020AD64->unk36 != D_80130754[D_8020AD64->unk3C]) {
                D_8020AD64->unk36 = D_80130754[D_8020AD64->unk3C];
                goto finish;
            }
        } else if (D_8020AD64->unk36 != 3) {
            D_8020AD64->unk36 = 3;
            goto finish;
        }
        return;
    }
    func_800D3438(arg0);
    if (D_8020AD64->unk28 & 0x80) {
        return;
    }
    func_800D35CC();
    if (D_8020AD64->unk28 & 0x80) {
        return;
    }
    func_800D36D4();
    if (D_8020AD64->unk28 & 0x80) {
        return;
    }
    offset = 0x20;
    for (i = 0; i < 4; i++) {
        if (*(s32 *)((char *)D_8020AD70 + 0x17C) < D_8012F8A8[i]) {
            break;
        }
        offset += 4;
    }
    level = *(s32 *)(D_8012F8B8 + offset) + D_8020AD74->unk174;
    if (level >= 0x20) {
        level = 0x1F;
    }
    if (((u8 *)D_8020AD60)[0xA0] == 0) {
        if (func_800CE1A0(D_80130500[level]) != 0 &&
            (D_8020AD6C->unk126 == 0 ||
             (u32)(D_8020AD6C->unk120 + 0x14) >=
                 (u32)D_8020AD5C->unk16C)) {
            switch (D_8020AD6C->unk126) {
            case 3:
            case 11:
                if ((*(u8 **)((char *)D_8020AD68 + 0x98))[0] != 0xFF &&
                    (D_8020AD5C->unk4 != 0xFF ||
                     (u32)D_8020AD5C->unk16C < 0x8D)) {
                    D_8020AD64->unk36 = 0x3D;
                    D_8020AD64->unk28 |= 0xC0;
                    D_8020AD60->unk2 =
                        D_8020FE80.unk54 == 0 ? 0x10 : 8;
                    func_800D1ACC();
                    return;
                }
                break;
            case 1:
            case 2:
            case 7:
            case 12:
                if ((*(u8 **)((char *)D_8020AD68 + 0x98))[2] != 0xFF) {
                    D_8020AD64->unk36 = 0x3B;
                    D_8020AD64->unk28 |= 0xC0;
                    D_8020AD60->unk2 =
                        D_8020FE80.unk54 == 0 ? 0x10 : 8;
                    func_800D1ACC();
                    return;
                }
                break;
            }
        }
        if (func_800CE1A0(0x64) == 0) {
            D_8020AD64->unk28 &= 0x3F;
            return;
        }
    }
    if (func_800D37C0(&kind) == 1) {
        D_8020AD64->unk28 &= 0x3F;
        return;
    }
    if (kind == 6) {
        D_8020AD64->unk28 &= 0x3F;
        ((u8 *)D_8020AD60)[0xA0] = 1;
        return;
    }
    ((u8 *)D_8020AD60)[0xA0] = 0;
    row = (D_8020C1D0[kind < 1] < 4 ? *(u8 **)((char *)D_8020AD68 + 0x18)
                                    : *(u8 **)((char *)D_8020AD68 + 0x1C)) +
          (kind - 1) * 8;
    for (i = 0; i < 8; i++) {
        if (func_800CE1A0(row[i]) != 0) {
            break;
        }
    }
    D_8020AD64->unk36 =
        (*(u8 **)((char *)D_8020AD68 + 0x20))[(kind - 1) * 8 + i];
    if (D_8020AD64->unk14 == 0x3B) {
        D_8020AD64->unk36 = 0;
    }
    func_800D4868(D_8020AD64->unk36);
    if (((D_8020AD64->unk36 == 4 || D_8020AD64->unk36 == 5) &&
         D_8020AD64->unk178 == 0) ||
        (D_8020AD64->unk36 == 0 && kind == 5)) {
        D_8020AD64->unk36 =
            (kind == 5 || kind == 6) &&
                    (D_8020AD6C->unk126 == 3 ||
                     D_8020AD6C->unk126 == 0xB)
                ? 2
                : 0;
    }
    if (D_8020AD64->unk36 == 0x34) {
        if (func_800CE1A0(D_80130520[level]) == 0) {
            D_8020AD64->unk28 &= 0x3F;
            return;
        }
        switch (*(u16 *)((char *)D_8020AD6C + 0x12A)) {
        case 1:
            break;
        case 2:
            D_8020AD64->unk36 = 0x35;
            break;
        case 3:
            D_8020AD64->unk36 = 0x36;
            break;
        default:
            D_8020AD64->unk28 &= 0x3F;
            return;
        }
    } else if (D_8020AD64->unk36 == 0x36) {
        if (func_800CE1A0(D_80130520[level]) == 0) {
            D_8020AD64->unk28 &= 0x3F;
            return;
        }
        switch (*(u16 *)((char *)D_8020AD6C + 0x12A)) {
        case 1:
            D_8020AD64->unk36 = 0x34;
            break;
        case 2:
            D_8020AD64->unk36 = 0x35;
            break;
        case 3:
            break;
        default:
            D_8020AD64->unk28 &= 0x3F;
            return;
        }
    }
    if (D_8020AD64->unk36 == 0x39) {
        switch (D_8020AD6C->unk126) {
        case 1:
            mapped = 1;
            break;
        case 2:
            mapped = 2;
            break;
        case 3:
        case 11:
            mapped = 3;
            break;
        case 7:
        case 12:
            mapped = 4;
            break;
        default:
            mapped = 0;
            break;
        }
        if (mapped == 0 ||
            (*(u8 **)((char *)D_8020AD68 + 0x58))[(mapped - 1) * 2] == 0xFF) {
            D_8020AD64->unk28 &= 0x3F;
            return;
        }
    }
    goto finish;
finish:
    D_8020AD64->unk28 |= 0xC0;
    D_8020AD60->unk2 = D_8020FE80.unk54 == 0 ? 0x10 : 8;
    D_8020AD60->unk4 =
        D_8012F788[((D_8020AD74->unk174 * 8) & 0xF8) +
                   (gameFrameCount & 7)] /
        2;
    if (D_8020AD64->unk2F0 & 0x04000000) {
        D_8020AD60->unk4 += D_8020AD74->unk3FC + 5;
    }
    if (D_8020AD64->unk2F0 & 0x08000000) {
        D_8020AD60->unk4 += D_8020AD74->unk3FC * 2 + 5;
    }
    if (D_8020FE80.unk54 == 0) {
        D_8020AD60->unk4 *= 2;
    }
    if (D_8020AD64->unk14 == 3 || D_8020AD64->unk14 == 0xA ||
        D_8020AD64->unk14 == 0x3B || kind == 5) {
        D_8020AD60->unk4 = 0;
    }
    if (D_8020AD60->unk4 != 0) {
        D_8020AD60->unk3 = 1;
        D_8020AD60->unk4 /= 2;
    } else {
        D_8020AD60->unk3 = 0;
    }
    if (D_8020AD60->unk4 != 0 || D_8020AD60->unk3 != 0) {
        D_8020AD60->unk188 = 9;
    }
    D_8020AD60->unk1C8 = 0;
    if (D_8020C190[kind < 1] != 0xFF) {
        D_8020C190[kind < 1] += 1;
    }
    D_8020AD60->unk70 = 0;
    D_8020AD60->unk71 = 0;
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f3B9F0/func_800D2A08.s")
#endif

/* NON_MATCHING candidate (wave189 w4) -- NOT matched. Piece: src/f3B9F0.c.
 * Best known diff: none recorded (not in docs/near-misses.md).
 *
 * Game code, no canonical name; semantics read from the asm.
 * void func_800D3438(Struct_801224C0 *unused)
 * (matches include/prototypes.h; the argument is never read.
 * D_8020AD78/D_8020AD74/D_8020AD64/D_8020AD60 are struct
 * pointers in include/globals.h, cast to char* at the use
 * site; D_80130540 is u8[], D_8020FED4 is s32.
 * D_80130560/D_80130598 are not in the header, local externs
 * below. Callees are in include/prototypes.h;
 * func_800D4868's header prototype takes an s32, the asm
 * passes the byte just stored at D_8020AD64+0x36.)
 *
 * Walks 4-byte entries (two s16) at the pointer at
 * D_8020AD78+0x134 until the first s16 is 0xFF. For an entry
 * whose first s16 equals the s16 at D_8020AD74+4, if
 * func_800CE1A0(D_80130540[word at D_8020AD74+0x174]) is
 * nonzero, scans i in 0..4 over the bytes at
 * D_80130560 + entry[1] * 5: where func_800CE1A0(byte) is
 * nonzero, stores D_80130598[i] at D_8020AD64+0x36; if that
 * is 4 and the word at D_8020AD64+0x178 is 0, keeps scanning,
 * else calls func_800D4868(that byte), sets bits 0xC0 of the
 * byte at D_8020AD64+0x28, sets the byte at D_8020AD60+2 to
 * 8 (0x10 if D_8020FED4 == 0), calls func_800D1ACC() and
 * returns.
 */

extern u8 D_80130560[];
extern u8 D_80130598[];

#ifdef NON_MATCHING
void func_800D3438(Struct_801224C0 *unused) {
    s16 *entry = *(s16 **)((char *)D_8020AD78 + 0x134);
    char *p74 = (char *)D_8020AD74;
    s32 i;
    while (entry[0] != 0xFF) {
        if (*(s16 *)(p74 + 4) == entry[0] &&
            func_800CE1A0(D_80130540[*(s32 *)(p74 + 0x174)]) != 0) {
            for (i = 0; i < 5; i++) {
                if (func_800CE1A0(D_80130560[entry[1] * 5 + i]) != 0) {
                    char *p64 = (char *)D_8020AD64;
                    *(u8 *)(p64 + 0x36) = D_80130598[i];
                    if (*(u8 *)(p64 + 0x36) == 4 &&
                        *(s32 *)(p64 + 0x178) == 0) {
                        continue;
                    }
                    func_800D4868(*(u8 *)(p64 + 0x36));
                    p64 = (char *)D_8020AD64;
                    *(u8 *)(p64 + 0x28) |= 0xC0;
                    *(u8 *)((char *)D_8020AD60 + 2) = 8;
                    if (D_8020FED4 == 0) {
                        *(u8 *)((char *)D_8020AD60 + 2) = 0x10;
                    }
                    func_800D1ACC();
                    return;
                }
            }
        }
        entry += 2;
    }
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f3B9F0/func_800D3438.s")
#endif

/* Converted wave172 w1 tranche 2: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */




void func_800D35CC(void) {
    if ((u32)D_8020AD5C->unk16C >= 0x5A) return;
    if (D_8020AD64->unk2F0 & 0x20) return;
    if (D_8020AD6C->unk126) return;
    if (D_8020AD6C->unk124 && D_8020AD6C->unk124 != 1 && D_8020AD6C->unk124 != 5) return;
    if (func_800CE1A0_func_800D35CC(D_80130540[D_8020AD74->unk174]) == 0) return;
    D_8020AD64->unk36 = 10;
    func_800D4868_func_800D35CC(D_8020AD64->unk36);
    D_8020AD64->unk28 |= 0xC0;
    D_8020AD60->unk2 = 8;
    if (D_8020FED4 == 0) D_8020AD60->unk2 = 0x10;
    func_800D1ACC_func_800D35CC();
}

/* Converted wave175 w1 tranche 5: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */




void func_800D36D4(void) {
    if (D_8020AD64->unk4 == 5 && D_8020AD6C->unk124 == 0) {
        if (D_8020AD6C->unk126 != 2 && D_8020AD6C->unk126 != 3 && D_8020AD6C->unk126 != 0xB && func_800CE1A0(D_80130540[D_8020AD74->unk174]) != 0) {
            D_8020AD64->unk36 = 0x12;
            func_800D4868_func_800D36D4(D_8020AD64->unk36);
            D_8020AD64->unk28 |= 0xC0;
            D_8020AD60->unk2 = 8;
            if (D_8020FED4 == 0) {
                D_8020AD60->unk2 = 0x10;
            }
            func_800D1ACC_func_800D36D4();
        }
    }
}
