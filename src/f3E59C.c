#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"
void func_800D1ACC_func_800D399C();
void func_800D1ACC_func_800D3B24();
void func_800D1ACC_func_800D3BC0();
void func_800D4948_func_800D4868(char*,char*,char*,s32);
void func_800D59E8_func_800D5224(u8);
void func_800D59E8_func_800D57C4(u8);

/* Converted wave177 w1 tranche 7: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */



void func_800D399C(void) {
 if (D_8020AD5C->unk4 == 12 && D_8020AD64->unk2F0 & 0x40000000) {
  if (func_800CE1A0(0x14)) { D_8020AD64->unk36 = 0x76; goto tail; }
  return;
 } else if (D_8020AD64->unk2F8 & 0x10) {
  if (func_800CE1A0(0x14)) { D_8020AD64->unk36 = 0x72; goto tail; }
  return;
 } else if (D_8020AD64->unk2F8 & 0x20) {
  if (func_800CE1A0(0x14)) { D_8020AD64->unk36 = 0x75; goto tail; }
  return;
 } else if (D_8020AD64->unk430 == 3) {
  if (D_8020AD64->unk2F8 & 0x200) {
   if (func_800CE1A0(0x14)) { D_8020AD64->unk36 = 0x71; goto tail; }
   return;
  } else {
   if (func_800CE1A0(0x14)) { D_8020AD64->unk36 = 0x70; goto tail; }
   return;
  }
 } else return;
tail:
 D_8020AD64->unk28 |= 0xA0;
 D_8020AD60->unk1C8 = 0;
 D_8020AD60->unk2 = 8;
 if (!D_8020FED4) D_8020AD60->unk2 = 0x10;
 func_800D1ACC_func_800D399C();
}

/* Converted wave176 w1 tranche 6: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */




void func_800D3B24(void)
{
    if (func_800CE1A0(D_801304C0[D_8020AD74->unk174]) != 0) {
        D_8020AD64->unk36 = 0x4F;
        D_8020AD64->unk28 |= 0xA0;
        D_8020AD60->unk1C8 = 0;
        D_8020AD60->unk2 = 8;
        if (D_8020FED4 == 0) {
            D_8020AD60->unk2 = 0x10;
        }
        func_800D1ACC_func_800D3B24(&D_8020AD60);
    }
}

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */


void func_800D3BC0(int a) {
    D_8020AD64->unk36 = a;
    D_8020AD64->unk28 |= 0x84;
    D_8020AD60->unk2 = 8;
    if (!D_8020FED4) {
        D_8020AD60->unk2 = 0x10;
    }
    func_800D1ACC_func_800D3BC0();
}

#pragma GLOBAL_ASM("asm/nonmatchings/f3E59C/func_800D3C30.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f3E59C/func_800D4268.s")

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */



void func_800D4868(int arg0) {
    int v;
    if (D_8020AD6C->unk138 != 0 && (D_8020AD6C->unk13C == 2 || D_8020AD6C->unk13C == 4 || D_8020AD6C->unk13C == 7)) {
        return;
    }
    D_8020AD64->unk145 = 0;
    if (arg0 < 0x20) {
        if (D_8020FED4 != 0) {
            v = D_8012FC40[arg0];
        } else {
            v = D_8012FBC0[arg0];
        }
    } else {
        v = D_8020AD68->unkDC[arg0 - 0x20];
    }
    if (v >= 0) {
        func_800D4948_func_800D4868(D_8020AD74, D_8020AD6C, D_8020AD78, v);
        D_8020AD64->unk145 = v + 1;
    }
}

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

void func_800D4948(char *arg0, char *arg1, char *arg2, s32 arg3) {
    u8 *p;
    switch (arg3) {
    case 0:
        p = (*((u8**)((char*)(arg2)+0x60)));
        (*((u8**)((char*)(arg1)+0x138))) = p;
        (*((u8**)((char*)(arg0)+0x5C))) = p;
        if ((*((u8*)((char*)(arg0)+0x26))) & 0x80) {
            *(*((u8**)((char*)(arg2)+0x60))) = 9;
        } else {
            *(*((u8**)((char*)(arg2)+0x60))) = 8;
        }
        (*((u8*)((char*)(arg0)+0x145))) = 1;
        break;
    case 1:
        p = (*((u8**)((char*)(arg2)+0x64)));
        (*((u8**)((char*)(arg1)+0x138))) = p;
        (*((u8**)((char*)(arg0)+0x5C))) = p;
        if ((*((u8*)((char*)(arg0)+0x26))) & 0x80) {
            *(*((u8**)((char*)(arg2)+0x64))) = 4;
        } else {
            *(*((u8**)((char*)(arg2)+0x64))) = 3;
        }
        (*((u8*)((char*)(arg0)+0x145))) = 2;
        break;
    case 2:
        p = (*((u8**)((char*)(arg2)+0x68)));
        (*((u8**)((char*)(arg1)+0x138))) = p;
        (*((u8**)((char*)(arg0)+0x5C))) = p;
        if ((*((u8*)((char*)(arg0)+0x26))) & 0x80) {
            *(*((u8**)((char*)(arg2)+0x68))) = 0xE;
        } else {
            *(*((u8**)((char*)(arg2)+0x68))) = 0xF;
        }
        (*((u8*)((char*)(arg0)+0x145))) = 3;
        break;
    }
    (*((s32*)((char*)(arg0)+0x54))) = 0x80;
    (*((s32*)((char*)(arg1)+0x13C))) = 3;
    (*((u8*)((char*)(arg0)+0x58))) = 3;
    (*((s32*)((char*)(arg1)+0x104))) &= 0xFFFDFFFF;
}

/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

void func_800D4A5C(char *arg0, char *arg1) {
    (*((s32*)((char*)(arg0)+0x54))) = 0;
    (*((s32*)((char*)(arg1)+0x13C))) = 0;
    (*((u8*)((char*)(arg0)+0x58))) = 0;
    (*((s32*)((char*)(arg1)+0x138))) = 0;
    (*((s32*)((char*)(arg0)+0x5C))) = 0;
    (*((u8*)((char*)(arg0)+0x145))) = 0;
}

#pragma GLOBAL_ASM("asm/nonmatchings/f3E59C/func_800D4A78.s")

/* NON_MATCHING candidate (wave189 w4) -- NOT matched. Piece: src/f3E59C.c.
 * Best known diff: none recorded (not in docs/near-misses.md).
 *
 * Game code, no canonical name; semantics read from the asm.
 * void func_800D5084(void)
 * (no prototype in include/prototypes.h. D_8020AD64/
 * D_8020AD5C are struct pointers in include/globals.h, cast
 * to char* at the use site; D_8020FED8/D_8020C104/
 * D_8020C2E4/D_8020C0F4/D_8020FED4/D_8020C0C0/D_8020C0F0/
 * D_8020C080 are s32 and D_801305B4/D_801305A0 are u8[].
 * D_80136078 is not in the header; ROM holds the double 90.0
 * there, written as a literal. Callees are in
 * include/prototypes.h.)
 *
 * Returns unless the s16 at D_8020AD64+0x14 is 0 or 0x16, and
 * unless the word at D_8020AD5C+0x190 is at least 2. If
 * func_800CE1E0(float at D_8020AD5C+0x28, float at
 * D_8020AD5C+0x170) is above 90.0 (compared in double), the
 * u16 at D_8020AD5C+0x124 is neither 3 nor 4, and not
 * (D_8020FED8 == 1 && D_8020C104 == 0 && D_8020C2E4 != 0):
 * stores 0x1F at D_8020AD64+0x36, sets bits 0x88 of the byte
 * at D_8020AD64+0x28, calls func_800D1ACC(), returns.
 * Otherwise, if D_8020C0F4 is nonzero, decrements it and
 * returns. Else calls func_800D59E8() with the byte at
 * (D_8020FED4 ? D_801305B4 : D_801305A0)[D_8020C0C0], zeroes
 * D_8020C0F0, and sets D_8020C0F4 to 0x1E if D_8020FED4 else
 * 0x3C (the asm's D_8020C080 == 4 distinction on that path
 * stores 0x3C either way).
 */

#ifdef NON_MATCHING
void func_800D5084(void) {
    char *p64 = (char *)D_8020AD64;
    char *p5c;
    s16 kind = *(s16 *)(p64 + 0x14);
    if (kind != 0 && kind != 0x16) {
        return;
    }
    p5c = (char *)D_8020AD5C;
    if (*(s32 *)(p5c + 0x190) < 2) {
        return;
    }
    if (90.0 < (f64)func_800CE1E0(*(f32 *)(p5c + 0x28),
                                  *(f32 *)(p5c + 0x170)) &&
        *(u16 *)((char *)D_8020AD5C + 0x124) != 3 &&
        *(u16 *)((char *)D_8020AD5C + 0x124) != 4 &&
        !(D_8020FED8 == 1 && D_8020C104 == 0 && D_8020C2E4 != 0)) {
        p64 = (char *)D_8020AD64;
        *(u8 *)(p64 + 0x36) = 0x1F;
        *(u8 *)(p64 + 0x28) |= 0x88;
        func_800D1ACC();
        return;
    }
    if (D_8020C0F4 != 0) {
        D_8020C0F4--;
        return;
    }
    func_800D59E8((D_8020FED4 != 0 ? D_801305B4
                                   : D_801305A0)[D_8020C0C0]);
    D_8020C0F0 = 0;
    D_8020C0F4 = D_8020FED4 != 0 ? 0x1E : 0x3C;
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f3E59C/func_800D5084.s")
#endif

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped).
   Exception-view casts where the canonical decl differs from the
   local view this function was matched with. */




void func_800D5224(void) {
    if (D_8020C0F4 == 0) {
        if (*(short *)((*((char**)&D_8020AD64)) + 0x14) == 0 && *(int *)((*((char**)&D_8020AD5C)) + 0x190) >= 2) {
            if (D_80136080 < func_800CE1E0(*(float *)((*((char**)&D_8020AD5C)) + 0x28), *(float *)((*((char**)&D_8020AD5C)) + 0x170))
                && *(unsigned short *)((*((char**)&D_8020AD5C)) + 0x124) != 3
                && *(unsigned short *)((*((char**)&D_8020AD5C)) + 0x124) != 4
                && !(D_8020FED8 == 1 && D_8020C104 == 0 && D_8020C2E4 != 0)) {
                ((char*)D_8020AD64)[0x36] = 0x1F;
                ((char*)D_8020AD64)[0x28] |= 0x88;
            } else {
                unsigned char temp = D_8020C0F0 & 1; temp += 0x1D; D_8020C0F0++;
                if (D_8020FED4 != 0) { D_8020C0F4 = 0x1E; } else { D_8020C0F4 = 0x3C; }
                func_800D59E8_func_800D5224(temp);
            }
        }
    } else {
        D_8020C0F4--;
    }
}

/* Converted wave173 w1 tranche 3: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */

float func_800CE1E0_func_800D5378(float, float);
void func_800D59E8_func_800D5378(int, int *);
void func_800D5378_func_800D5378(void) {
    int a;
    if (D_8020C0F4 == 0) {
        if (D_8020AD64->unk14 == 0 && D_8020AD5C->unk190 >= 2) {
            if (D_80136088 < (double)func_800CE1E0_func_800D5378(D_8020AD5C->unk28, D_8020AD5C->unk170)) {
                if (D_8020AD5C->unk124 != 3 && D_8020AD5C->unk124 != 4 && (D_8020FED8 != 1 || D_8020C104 != 0 || D_8020C2E4 == 0)) {
                    D_8020AD64->unk36 = 0x1F;
                    D_8020AD64->unk28 |= 0x88;
                    return;
                }
            }
            a = (D_8020C0F0 & 1) ? 0x16 : 0x1E;
            D_8020C0F0++;
            D_8020C0F4 = D_8020FED4 != 0 ? 0x1E : 0x3C;
            func_800D59E8_func_800D5378(a, &D_8020C0F0);
        }
    } else {
        D_8020C0F4--;
    }
}

/* Converted wave172 w1 tranche 2: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */

float func_800CE1E0_func_800D54D0(float, float);
void func_800D59E8_func_800D54D0(int, int *);

void func_800D54D0_func_800D54D0(void) {
    int v;
    if (D_8020C0F4 == 0) {
        if (D_8020AD64->unk14 == 0 && D_8020AD5C->unk190 >= 2) {
            if (D_80136090 < (double)func_800CE1E0_func_800D54D0(D_8020AD5C->unk28, D_8020AD5C->unk170)) {
                if (D_8020AD5C->unk124 != 3 && D_8020AD5C->unk124 != 4 &&
                    (D_8020FED8 != 1 || D_8020C104 != 0 || D_8020C2E4 == 0)) {
                    D_8020AD64->unk36 = 0x1F;
                    D_8020AD64->unk28 |= 0x88;
                    return;
                }
            }
            if (D_8020C0F0 & 1) {
                v = 0x17;
            } else {
                v = 0x1E;
            }
            D_8020C0F0++;
            if (D_8020FED4 != 0) {
                D_8020C0F4 = 0x1E;
            } else {
                D_8020C0F4 = 0x3C;
            }
            func_800D59E8_func_800D54D0(v, &D_8020C0F0);
        }
    } else {
        D_8020C0F4--;
    }
}

/* Converted wave172 w1 tranche 2: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */

float func_800CE1E0_func_800D5628(float, float);
void func_800D59E8_func_800D5628(int);
void func_800D5628_func_800D5628(void) {
    int x;
    if (func_800CE1E0_func_800D5628(D_8020AD5C->unk28, D_8020AD5C->unk170) > D_80136098) {
        if (D_8020AD5C->unk124 != 3 && D_8020AD5C->unk124 != 4) {
            if (!(D_8020FED8 == 1 && D_8020C104 == 0 && D_8020C2E4 != 0)) {
                D_8020AD64->unk36 = 0x1F;
                D_8020AD64->unk28 |= 0x88;
                return;
            }
        }
    }
    if (D_8020AD64->unk14 == 0x16 && D_8020AD5C->unk190 >= 2) {
        if (D_8020C0F4 == 0) {
            if (D_8020FED4 != 0) {
                x = D_801305B4[D_8020C0C0];
            } else {
                x = D_801305A0[D_8020C0C0];
            }
            func_800D59E8_func_800D5628(x);
            D_8020C0F0 = 0;
            if (D_8020FED4 != 0) {
                D_8020C0F4 = 0x1E;
            } else {
                D_8020C0F4 = 0x3C;
            }
            return;
        } else {
            D_8020C0F4--;
            return;
        }
    }
    D_8020AD64->unk36 = 0x30;
    D_8020AD64->unk28 |= 0x88;
}

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */



void func_800D57C4(void) {
    u8 a1;
    u8 *p;
    p = (u8 *)((*((s32*)((char*)(D_8020AD68)+0x34))) + D_8020C0C0);
    a1 = *p;
    if (func_800CE1E0((D_8020AD5C->unk28), (D_8020AD5C->unk170)) > D_801360A0) {
        if ((D_8020AD5C->unk124) != 3 && (D_8020AD5C->unk124) != 4) {
            if (!(D_8020FED8 == 1 && D_8020C104 == 0 && D_8020C2E4 != 0)) {
                (D_8020AD64->unk36) = 0x1F;
                (D_8020AD64->unk28) |= 0x88;
                return;
            }
        }
    }
    if (a1 == D_801305C4[(D_8020AD5C->unk4)]) {
        if ((D_8020AD64->unk14) == 0x16 && (D_8020AD5C->unk190) >= 2) {
            if (D_8020C0F4 == 0) {
                func_800D59E8_func_800D57C4(a1);
                D_8020C0F0 = 0;
                if (D_8020FED4 != 0) {
                    D_8020C0F4 = 0x1E;
                } else {
                    D_8020C0F4 = 0x3C;
                }
            } else {
                D_8020C0F4--;
            }
            return;
        }
        (D_8020AD64->unk36) = 0x30;
        (D_8020AD64->unk28) |= 0x88;
        return;
    }
    if ((D_8020AD64->unk14) == 0 || (D_8020AD64->unk14) == 0x16) {
        if ((D_8020AD5C->unk190) >= 2) {
            if (D_8020C0F4 == 0) {
                func_800D59E8_func_800D57C4(a1);
                D_8020C0F0 = 0;
                if (D_8020FED4 != 0) {
                    D_8020C0F4 = 0x1E;
                } else {
                    D_8020C0F4 = 0x3C;
                }
            } else {
                D_8020C0F4--;
            }
            return;
        }
    }
}

/* Converted wave177 w1 tranche 7: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */

void func_800D59E8(u8 a) {
    D_8020AD64->unk36 = a;
    D_8020AD60->unk28 = D_8020AD64->unk36;
    D_8020AD64->unk28 = 0x80;
}

/* NON_MATCHING candidate (wave198 w4) -- NOT matched. Piece: src/f3E59C.c.
 * func_800D5A20, 924B. No prototype in prototypes.h.
 * D_8020C234 and the D_8013083C/D_8013087C/
 * D_801308BC/D_801308CC tables are absent from
 * globals.h, local externs; D_8020ADxx header struct
 * pointers cast to char*. Returns at once when word
 * D_8020AD5C+0x104 bit 0x20000 is set, when word
 * D_8020FE80+0x58 == 1 with D_8020C104 == 0 and
 * D_8020C2E4 nonzero, when s16 D_8020AD64+0x30 is
 * zero, or when byte D_8020AD64+0x58 is 4. Table
 * index ((word D_8020AD64+0x174 << 2) & 0xF8) +
 * (D_8020C234 & 7) gives half = D_8013083C[idx] / 2
 * and amount = (D_8013087C[idx] + 0x12C) / 2, with
 * mode starting at 2. When word D_8020AD70+0xF0 is
 * positive and not (word D_8020FE80+0x54 nonzero
 * with byte D_8020AD74+0x446 zero): that word
 * zeroes, func_800F2DB0(D_8020AD70) nonzero sets
 * byte D_8020AD60+0x8A = 0xF0, mode 4, amount 0x12C
 * and finishes below; zero returns. Otherwise byte
 * D_8020AD64+0x58 of 7 returns, and byte
 * D_8020AD64+0x79 bit 0x80 clears itself and, when
 * word D_8020AD74+0x170 equals s16 D_8020AD74+0x30,
 * s16 D_8020AD64+0x30 < 0x65 and byte
 * D_8020AD74+0x2E is zero, func_800F2DB0(D_8020AD70)
 * nonzero with word D_8020FE80+0x54 zero or byte
 * D_8020AD74+0x449 nonzero plays sound 0x8D, sets
 * byte D_8020AD74+0x2E = 1, mode 7, amount += 0x5A
 * and finishes. Failing that, byte D_8020AD64+0x58
 * of 2, word D_8020AD64+0x60 below half + 0x12C, or
 * word D_8020FE80+0x54 nonzero with byte
 * D_8020AD74+0x44A zero returns; else word
 * D_8020AD64+0x60 zeroes and
 * func_800F2DB0(D_8020AD70) must be nonzero.
 * Finish: signed byte at word D_8020AD78+0x5C +
 * D_8020C234 indexes D_801308BC; a nonnegative byte
 * there makes that address the result, a negative
 * byte b makes D_801308CC + (s8)(-1 - b) * 2 +
 * (byte D_8020AD64+0x26 bit 0x80 clear) the result.
 * The result stores to word D_8020AD5C+0x138 and
 * word D_8020AD64+0x5C, mode to word
 * D_8020AD5C+0x13C and byte D_8020AD64+0x58, amount
 * to word D_8020AD64+0x54, and word
 * D_8020AD5C+0x104 loses bit 0x20000.
 */

#ifdef NON_MATCHING
extern s32 D_8020C234;
extern u8 D_8013083C[];
extern u8 D_8013087C[];
extern s8 D_801308BC[];
extern char D_801308CC[];

void func_800D5A20(void) {
    s32 mode = 2;
    s32 amount;
    s32 half;
    s32 index;
    s32 state;

    if ((*(s32 *)((char *)D_8020AD5C + 0x104) & 0x20000) != 0) {
        return;
    }
    if (*(s32 *)((char *)&D_8020FE80 + 0x58) == 1 &&
        D_8020C104 == 0 && D_8020C2E4 != 0) {
        return;
    }
    if (*(s16 *)((char *)D_8020AD64 + 0x30) == 0) {
        return;
    }
    index = ((*(s32 *)((char *)D_8020AD64 + 0x174) << 2) & 0xF8) +
            (D_8020C234 & 7);
    half = D_8013083C[index] / 2;
    amount = (D_8013087C[index] + 0x12C) / 2;
    state = (u8)((char *)D_8020AD64)[0x58];
    if (state == 4) {
        return;
    }
    if (*(s32 *)((char *)D_8020AD70 + 0xF0) > 0 &&
        !(*(s32 *)((char *)&D_8020FE80 + 0x54) != 0 &&
          (u8)((char *)D_8020AD74)[0x446] == 0)) {
        *(s32 *)((char *)D_8020AD70 + 0xF0) = 0;
        if (func_800F2DB0((Struct_800F2DB0S *)D_8020AD70) == 0) {
            return;
        }
        ((char *)D_8020AD60)[0x8A] = 0xF0;
        mode = 4;
        amount = 0x12C;
        goto finish;
    }
    if (state == 7) {
        return;
    }
    if (((u8)((char *)D_8020AD64)[0x79] & 0x80) != 0) {
        ((char *)D_8020AD64)[0x79] &= 0x7F;
        if (*(s32 *)((char *)D_8020AD74 + 0x170) ==
                *(s16 *)((char *)D_8020AD74 + 0x30) &&
            *(s16 *)((char *)D_8020AD64 + 0x30) < 0x65 &&
            (u8)((char *)D_8020AD74)[0x2E] == 0 &&
            func_800F2DB0((Struct_800F2DB0S *)D_8020AD70) != 0 &&
            (*(s32 *)((char *)&D_8020FE80 + 0x54) == 0 ||
             (u8)((char *)D_8020AD74)[0x449] != 0)) {
            gamePlaySound(0x8D);
            ((char *)D_8020AD74)[0x2E] = 1;
            mode = 7;
            amount += 0x5A;
            goto finish;
        }
    }
    if ((u8)((char *)D_8020AD64)[0x58] == 2) {
        return;
    }
    if (*(s32 *)((char *)D_8020AD64 + 0x60) < half + 0x12C) {
        return;
    }
    if (*(s32 *)((char *)&D_8020FE80 + 0x54) != 0 &&
        (u8)((char *)D_8020AD74)[0x44A] == 0) {
        return;
    }
    *(s32 *)((char *)D_8020AD64 + 0x60) = 0;
    if (func_800F2DB0((Struct_800F2DB0S *)D_8020AD70) == 0) {
        return;
    }
finish:
    {
        s8 *entry = D_801308BC +
                    *(s8 *)(*(char **)((char *)D_8020AD78 + 0x5C) +
                            D_8020C234);
        char *result;

        if (*entry >= 0) {
            result = (char *)entry;
        } else {
            result = D_801308CC + (s8)(-1 - *entry) * 2 +
                     (((u8)((char *)D_8020AD64)[0x26] & 0x80) == 0);
        }
        *(char **)((char *)D_8020AD5C + 0x138) = result;
        *(char **)((char *)D_8020AD64 + 0x5C) = result;
    }
    *(s32 *)((char *)D_8020AD5C + 0x13C) = mode;
    ((char *)D_8020AD64)[0x58] =
        *(s32 *)((char *)D_8020AD5C + 0x13C);
    *(s32 *)((char *)D_8020AD64 + 0x54) = amount;
    *(s32 *)((char *)D_8020AD5C + 0x104) &= ~0x20000;
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f3E59C/func_800D5A20.s")
#endif

/* NON_MATCHING candidate (wave188 w4) -- NOT matched. Piece: src/f3E59C.c.
 * Best known diff: none recorded (not in docs/near-misses.md).
 *
 * Game code, no canonical name; semantics read from the asm.
 * void func_800D5DBC(s32 id, s32 value)
 * (no prototype in include/prototypes.h. D_8020AD74/78/6C are
 * struct pointers in include/globals.h, cast to char* at the
 * use site; D_8020C234, D_801308BC, D_801308CC are not in the
 * header, local externs below.)
 *
 * No-op unless the s16 at D_8020AD74+0x30 is nonzero and id
 * differs from the byte at D_8020AD74+0x58. Picks a table
 * pointer: byte b = *(s8 *)(*(char **)D_8020C234-word +
 * *(s32 *)(D_8020AD78+0x5C)) indexes the s8 table D_801308BC;
 * if that entry is >= 0 the pointer is &D_801308BC[b], else it
 * is &D_801308CC[2 * (s8)(-1 - entry) + (bit 0x80 of the byte
 * at D_8020AD74+0x26 ? 0 : 1)]. The pointer is stored at
 * D_8020AD6C+0x138 and D_8020AD74+0x5C, id at D_8020AD6C+0x13C
 * and (as a byte) D_8020AD74+0x58, value at D_8020AD74+0x54,
 * and bit 0x00020000 of the word at D_8020AD6C+0x104 is cleared.
 */

extern s32 D_8020C234;
extern s8 D_801308BC[];
extern char D_801308CC[];

#ifdef NON_MATCHING
void func_800D5DBC(s32 id, s32 value) {
    char *p74 = (char *)D_8020AD74;
    char *p6c = (char *)D_8020AD6C;
    s8 entry;
    s8 index;
    char *picked;
    if (*(s16 *)(p74 + 0x30) == 0) {
        return;
    }
    if (id == *(u8 *)(p74 + 0x58)) {
        return;
    }
    index = *(s8 *)((char *)D_8020C234 +
                     *(s32 *)((char *)D_8020AD78 + 0x5C));
    entry = D_801308BC[index];
    if (entry >= 0) {
        picked = (char *)&D_801308BC[index];
    } else {
        picked = &D_801308CC[2 * (s8)(-1 - entry) +
                             ((*(u8 *)(p74 + 0x26) & 0x80) ? 0 : 1)];
    }
    *(char **)(p6c + 0x138) = picked;
    *(char **)(p74 + 0x5C) = picked;
    *(s32 *)(p6c + 0x13C) = id;
    *(u8 *)(p74 + 0x58) = (u8)*(s32 *)(p6c + 0x13C);
    *(s32 *)(p74 + 0x54) = value;
    *(s32 *)(p6c + 0x104) &= 0xFFFDFFFF;
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f3E59C/func_800D5DBC.s")
#endif
