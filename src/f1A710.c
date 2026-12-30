#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"
s32 func_8011CBAC_func_800B035C();
s32 func_8011CC2C_func_800B035C();
void func_80099F88_func_800B03E4(Struct_801224C0*,Struct_801224C0*);
void guMtxCatF_func_800B03E4(f32 (*)[4],f32 (*)[4],f32 (*)[4]);
s32 func_8011CA88_func_800B03E4(s32,s16);
void func_8011CCAC_func_800B03E4(s32);
s32 func_8011D0F0_func_800B03E4();
s32 func_8011D168_func_800B03E4(s32, f32, f32, f32);
void func_80099F88_func_800B0614(Struct_801224C0*,Struct_801224C0*);
void func_8011CCAC_func_800B0614(s32);
void func_800B085C_func_800B1004(char*);
s32 func_800AFB10_func_800B103C();
void gameFreeTilemapLayers_func_800B103C();
s32 func_8011C970_func_800B2120();
s32 gameLzDecompress_func_800B28A0(s32, s32, s32);

/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

int func_800AFB10(Struct_D_8012C3C4 *arg0) {
    int ret;
    ret = 0;
    if (arg0 != 0 && arg0 != (*((Struct_D_8012C3C4**)&D_8013FD40))) {
        return 0;
    }
    if (D_801224A8 != 0) {
        return 0;
    }
    if ((*((s32*)((char*)(&D_8013FCE8)+0xC))) == 2 && D_8020C050 != 0) {
        return 0;
    }
    if ((*((s32*)((char*)(&D_8013FCE8)+0xC))) != 0) {
        if (D_8013FA0C != 0 && (arg0->unk8) == 0xEF) {
            (*((f32*)((char*)(&D_8013FCE8)))) = 0.0f;
            (*((f32*)((char*)(&D_8013FCE8)+0x4))) = D_8013FD2C;
            (*((f32*)((char*)(&D_8013FCD8)+0x8))) = 0.0f;
            (*((f32*)((char*)(&D_8013FCD8)+0x4))) = (*((f32*)((char*)(&D_8013FCD8)+0x8)));
            (*((f32*)((char*)(&D_8013FCD8)))) = (*((f32*)((char*)(&D_8013FCD8)+0x4)));
            (*((Struct_D_801224CC*)&D_8013FCB8)) = (*((Struct_D_801224CC*)&D_8013FCD8));
        } else {
            (*((f32*)((char*)(&D_8013FCE8)))) = 0.0f;
            (*((f32*)((char*)(&D_8013FCE8)+0x4))) = D_8013FCCC;
            (*((f32*)((char*)(&D_8013FCD8)+0x8))) = 0.0f;
            (*((f32*)((char*)(&D_8013FCD8)+0x4))) = (*((f32*)((char*)(&D_8013FCD8)+0x8)));
            (*((f32*)((char*)(&D_8013FCD8)))) = (*((f32*)((char*)(&D_8013FCD8)+0x4)));
            (*((f32*)((char*)(&D_8013FCB8)))) = (*((f32*)((char*)(&D_8013FCD8))));
        }
        ret = 1;
        (*((s32*)((char*)(&D_8013FCE8)+0xC))) = 0;
    }
    (*((f32*)((char*)(&D_8013FCF8)))) = D_8013FD5C;
    (*((f32*)((char*)(&D_8013FCF8)+0x4))) = D_8013FD60;
    (*((f32*)((char*)(&D_8013FCF8)+0x8))) = D_8013FD64;
    (*((f32*)((char*)(&D_8013FD08)))) = D_8013FD68;
    (*((f32*)((char*)(&D_8013FD08)+0x4))) = D_8013FD6C;
    (*((f32*)((char*)(&D_8013FD08)+0x8))) = D_8013FD70;
    return ret;
}

/* NON_MATCHING candidate (wave204 w2) -- NOT matched. Piece: src/f1A710.c.
 * func_800AFCA0, 1724B. Prototype in prototypes.h is
 * unspecified; definition void(void *, s32, s32) per its
 * callers. A = arg0, Q = D_8020AD64, S = D_8020AD74,
 * R = D_8020AD60. When D_8012A084 and gameMatchPlaybackState are zero:
 * plays sound (*(u8 **)(D_8020AD68 + 4))[arg1] with
 * gamePlaySound(id, 1) when Q byte +0x79 lacks 0x10, the
 * id is neither 0 nor 0xFF, not (arg1 == s32 A+8 and id is
 * 1 or 0x95), and D_8012A090 != 0; plays
 * (*(u8 **)(D_8020AD68 + 8))[arg1] with
 * gamePlaySound(id, arg1) when S byte +0x79 lacks 8 or
 * s16 Q+0x14 != 0xA, id neither 0 nor 0xFF, and
 * D_8012A090 != 0; and when R byte +6 & 4, clears that
 * bit and either calls func_800D5ED0 (D_8020FED4 == 0) or,
 * outside demo mode, subtracts Q byte +0x2DF from
 * Q byte +0x1A4 when it is at least as large. Clears
 * s32 A+0x104 bit 0x100 unless arg1 is 0x138..0x13B,
 * 0x15D or 0x15E. Sets D_8012A080 = 2 when
 * (D_8012A084 != 0 and D_8012A088 != 0) or
 * (D_8012A084 == 0 and D_8020FED4 == 0), else 1
 * (gameMatchPlaybackState does not affect the result in asm).
 * D_801224B4 = 0; calls func_800AFB10(A) (arg1 in dead a1) when
 * arg1 == 0 and D_8013FCF4 < 8. Records the move:
 * s32 A+0x2D0 = old s32 A+8 when that is not -1,
 * s32 A+8 = arg1, s32 A+0x10 = 0, bytes A+0x2AE/A+0x2AF
 * = 0, s32 A+0x104 &= 0x3FFFFFFF, s32 A+0x2B4 =
 * s32 A+0x2B0; when D_8012A084 == 0, s32 A+0x38/A+0x34/
 * A+0x30 = D_80135620; when gameMatchPlaybackState and D_8012A084 are
 * zero, gameWriteMatchEventFighterSetup(A, arg1, arg2).
 * Then computes byte A+0x2AD (and the value passed on)
 * from the previous moves s16 A+0x256/s16 A+0x254, s32
 * A+4, the u16 flags at *(u16 **)(A + 0x1C8), D_8012A084/
 * D_8012A088, byte A+0x2D4, gameMatchPlaybackState and D_8020FED4 as
 * in the code (setting byte A+0x2AF in the arg1 == 0
 * cases), clears byte A+0x2D4, calls
 * func_8011CF34(s32 A+0xC, s32 A+8, byte A+0x2AD value,
 * D_8012A080), copies byte A+0x2AD to A+0x2AE, and unless
 * s32 A+8 is 0x41 or 0x42 shifts s16 A+0x256 into
 * A+0x254, stores (s16) s32 A+8 at A+0x256, and copies
 * 16 s32s from A+0x214 to A+0x1D4. Callees
 * func_8011CF34 and globals D_801224B4, D_8012A080,
 * D_8012A090, D_80135620 and gameMatchPlaybackState are absent from
 * the shared headers, local externs. Fields by offset.
 */

#ifdef NON_MATCHING
extern void func_8011CF34(s32, s32, u8, s32);
extern s32 D_801224B4;
extern s32 D_8012A080;
extern s32 D_8012A090;
extern s32 D_80135620;
extern s32 gameMatchPlaybackState;

void func_800AFCA0(void *arg0, s32 arg1, s32 arg2) {
    char *a = (char *)arg0;
    char *q = (char *)D_8020AD64;
    char *s = (char *)D_8020AD74;
    char *r = (char *)D_8020AD60;
    u8 id;
    s16 prev;
    s16 prev2;
    u8 flag;
    s32 i;

    if (D_8012A084 == 0 && gameMatchPlaybackState == 0) {
        if (!((u8)q[0x79] & 0x10)) {
            id = (*(u8 **)((char *)D_8020AD68 + 4))[arg1];
            if (id != 0 && id != 0xFF &&
                (arg1 != *(s32 *)(a + 8) || (id != 1 && id != 0x95)) &&
                D_8012A090 != 0) {
                gamePlaySound(id, 1);
            }
        }
        if (!((u8)s[0x79] & 8) || *(s16 *)(q + 0x14) != 0xA) {
            id = (*(u8 **)((char *)D_8020AD68 + 8))[arg1];
            if (id != 0 && id != 0xFF && D_8012A090 != 0) {
                gamePlaySound(id, arg1);
            }
        }
        if ((u8)r[6] & 4) {
            r[6] &= 0xFB;
            if (D_8020FED4 != 0) {
                if (D_8020FED8 != 1 || D_8020C104 != 0) {
                    if ((u8)q[0x1A4] >= (u8)q[0x2DF]) {
                        q[0x1A4] = (char)((u8)q[0x1A4] - (u8)q[0x2DF]);
                    }
                }
            } else {
                func_800D5ED0();
            }
        }
    }
    if (arg1 != 0x138 && arg1 != 0x139 && arg1 != 0x13A &&
        arg1 != 0x13B && arg1 != 0x15D && arg1 != 0x15E) {
        *(s32 *)(a + 0x104) &= ~0x100;
    }
    if ((D_8012A084 != 0 && D_8012A088 != 0) ||
        (D_8012A084 == 0 && D_8020FED4 == 0)) {
        D_8012A080 = 2;
    } else {
        D_8012A080 = 1;
    }
    D_801224B4 = 0;
    if (arg1 == 0 && D_8013FCF4 < 8) {
        func_800AFB10((Struct_D_8012C3C4 *)arg0);
    }
    if (*(s32 *)(a + 8) != -1) {
        *(s32 *)(a + 0x2D0) = *(s32 *)(a + 8);
    }
    *(s32 *)(a + 8) = arg1;
    *(s32 *)(a + 0x10) = 0;
    a[0x2AE] = 0;
    a[0x2AF] = 0;
    *(s32 *)(a + 0x104) &= 0x3FFFFFFF;
    *(s32 *)(a + 0x2B4) = *(s32 *)(a + 0x2B0);
    if (D_8012A084 == 0) {
        *(s32 *)(a + 0x38) = D_80135620;
        *(s32 *)(a + 0x34) = D_80135620;
        *(s32 *)(a + 0x30) = D_80135620;
    }
    if (gameMatchPlaybackState == 0 && D_8012A084 == 0) {
        gameWriteMatchEventFighterSetup((Struct_801224C0 *)arg0, arg1,
                                        arg2);
    }
    prev = *(s16 *)(a + 0x256);
    flag = 0;
    if (arg1 != prev && ((u32) * (s32 *)(a + 0x104) >> 0x1E) == 0 &&
        D_8012A084 == 0 && a[0x2D4] == 0 && gameMatchPlaybackState == 0 &&
        D_8020FED4 == 0) {
        if (arg1 == 0 && (prev == 1 || prev == 2)) {
            if (a[0x2AD] == 0) {
                a[0x2AD] = 1;
            }
            if (*(s32 *)(a + 4) == 0 || *(s32 *)(a + 4) == 1) {
                a[0x2AF] = 1;
            }
            flag = (u8)a[0x2AD];
        } else if (prev == 0 && (arg1 == 1 || arg1 == 2)) {
            if (*(s32 *)(a + 4) >= 1 && *(s32 *)(a + 4) <= 5) {
                if (a[0x2AD] == 0) {
                    a[0x2AD] = 1;
                }
                flag = (u8)a[0x2AD];
            } else {
                a[0x2AD] = 0;
                flag = 0;
            }
        } else if (arg1 == 0x145 || arg1 == 0x11 || arg1 == 0x12) {
            a[0x2AD] = 0;
            flag = 0;
        } else if (prev == 0x11 || prev == 0x12) {
            if (a[0x2AD] == 0) {
                a[0x2AD] = 1;
            }
            if (arg1 == 0 &&
                (*(s32 *)(a + 4) == 0 || *(s32 *)(a + 4) == 1)) {
                a[0x2AF] = 1;
            }
            flag = (u8)a[0x2AD];
        } else {
            goto prev2;
        }
    } else {
    prev2:
        prev2 = *(s16 *)(a + 0x254);
        if (arg1 != prev2 && ((u32) * (s32 *)(a + 0x104) >> 0x1E) == 0 &&
            D_8012A084 == 0 && a[0x2D4] == 0 && gameMatchPlaybackState == 0) {
            if (((*(u16 **)(a + 0x1C8))[prev2] & 0x80) &&
                ((*(u16 **)(a + 0x1C8))[arg1] & 0x80)) {
                if (a[0x2AD] == 0) {
                    a[0x2AD] = 1;
                }
            } else if (prev2 == 0 &&
                       ((*(u16 **)(a + 0x1C8))[arg1] & 0x20) &&
                       a[0x2AD] == 0) {
                a[0x2AD] = 1;
            }
            flag = (u8)a[0x2AD];
        } else if (D_8012A084 != 0 && D_8012A088 != 0) {
            if (*(s32 *)(a + 8) == 0 && prev2 != 0) {
                a[0x2AD] = 4;
            } else {
                a[0x2AD] = 0;
            }
            flag = (u8)a[0x2AD];
        } else {
            a[0x2AD] = 0;
            flag = 0;
        }
    }
    a[0x2D4] = 0;
    func_8011CF34(*(s32 *)(a + 0xC), *(s32 *)(a + 8), flag, D_8012A080);
    a[0x2AE] = a[0x2AD];
    if (*(s32 *)(a + 8) != 0x41 && *(s32 *)(a + 8) != 0x42) {
        *(s16 *)(a + 0x254) = *(s16 *)(a + 0x256);
        *(s16 *)(a + 0x256) = (s16) * (s32 *)(a + 8);
        for (i = 0; i < 16; i++) {
            ((s32 *)(a + 0x1D4))[i] = ((s32 *)(a + 0x214))[i];
        }
    }
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f1A710/func_800AFCA0.s")
#endif

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */



int func_800B035C(char *arg0) {
    int ret;
    if ((*((s32*)((char*)(arg0)+0x10))) == 0) {
        ret = func_8011CC2C_func_800B035C((*((s32*)((char*)(arg0)+0xC))), arg0);
        if (ret == 5) {
            (*((u32*)((char*)(arg0)+0x104))) |= 0xc0000000;
        }
    } else {
        ret = func_8011CBAC_func_800B035C((*((s32*)((char*)(arg0)+0xC))), arg0);
        if (ret == 1) {
            (*((u32*)((char*)(arg0)+0x104))) |= 0xc0000000;
        }
    }
    return ret;
}

/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

   
 s32 func_8011D12C(); 
void func_800B03E4(Struct_801224C0 *arg0) {
    s32 dummy[2];
    f32 x;
    f32 y;
    f32 z;
    f32 ox;
    f32 oz;
    Struct_D_8016B468 m1;
    Struct_D_8016B468 m2;
    Struct_801224C0 *p;
    oz = 0.0f;
    ox = 0.0f;
    if (gameMatchPlaybackState == 0) {
        ox = (arg0->unk1B8);
        z = (arg0->unk1BC);
        oz = (arg0->unk1C0);
    } else {
        z = (arg0->unk1BC);
    }
    z -= (arg0->unk100);
    if ((arg0->unk2AE) != 0 && (arg0->unk2AD) != 0 && (arg0->unk8) != 3) {
        if ((arg0->unk2AF) == 0) {
            x = (f32) ((arg0->unk2AE) - (arg0->unk2AD) + 1);
            y = ((arg0->unk2B4) - (arg0->unk2B0)) / (f32) ((arg0->unk2AE) + 1) * x;
            z = (arg0->unk2B0) + z + y;
    if ((arg0->unk2AE)) {}
            if ((arg0->unk2AD) == 0) (arg0->unk2AE) = 0;
        } else {
            z += (arg0->unk1C);
            if ((arg0->unk2AD) == 0) (arg0->unk2AE) = 0;
        }
    } else {
        z += (arg0->unk1C);
    }
    func_8011D168_func_800B03E4((arg0->unkC), (arg0->unk18) + ox, z, (arg0->unk20) + oz);
    func_8011D12C((arg0->unkC), (*((s32*)((char*)(arg0)+0x24))), (*((s32*)((char*)(arg0)+0x28))), (*((s32*)((char*)(arg0)+0x2C))));
    func_8011D0F0_func_800B03E4((arg0->unkC), (*((s32*)((char*)(arg0)+0x30))), (*((s32*)((char*)(arg0)+0x34))), (arg0->unk38));
    func_8011CCAC_func_800B03E4((arg0->unkC));
    if ((arg0->unk4) < 0x15 && D_8013FCD4 != 0 && D_8012A084 == 0) {
        p = (arg0 == D_801224C0) ? D_801224C0 + 1 : D_801224C0;
        if ((p->unk0) >= 0) func_80099F88_func_800B03E4(arg0, p);
    }
    m1 = *(Struct_D_8016B468 *) ((u8 *) func_8011CA88_func_800B03E4((arg0->unkC), 0) + 0x110);
    m2 = *(Struct_D_8016B468 *) ((u8 *) func_8011CA88_func_800B03E4((arg0->unkC), 1) + 0x110);
    guMtxCatF_func_800B03E4(&m1, &m2, &((char*)((char*)(arg0)+0x214))[0]);
}

/* Converted wave173 w1 tranche 3: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */



void func_800B0614(void) {
    int i;
    Struct_801224C0 *p;
    p = D_801224C0; for (i = 0; i != 2; i++) {
        func_8011CCAC_func_800B0614(p->unkC);
        if (p->unk4 < 0x15) {
            if (p == D_801224C0) {
                D_8020AD6C = D_801224C0 + 1;
            } else {
                D_8020AD6C = D_801224C0;
            }
            if (D_8020AD6C->unk0 >= 0) {
                func_80099F88_func_800B0614(p, D_8020AD6C);
            }
        }
        p++;
    }
}

/* NON_MATCHING candidate (wave189 w4) -- NOT matched. Piece: src/f1A710.c.
 * Best known diff: 40 (docs/near-misses.md).
 *
 * Game code, no canonical name; semantics read from the asm.
 * void func_800B06C0(void *obj, s32 index, s32 arg2)
 * (matches include/prototypes.h. D_8012A084/gameMatchPlaybackState are
 * s32 in include/globals.h.)
 *
 * Entry table is the pointer at obj+0x180, 8-byte entries
 * {offset, packed}; the packed word defaults to 0x80000000
 * when the table or the entry offset is null.
 * If D_8012A084 == 0: only if bit 0x800 of the u16 at
 * *(u16 **)(obj+0x1C8) + word at obj+8 is set, stores the
 * low s16 of the packed word at obj+0x188. Returns.
 * Else: stores index at obj+0x17C (even when index < 0, which
 * then returns), arg2 at obj+0x190, 0 at obj+0x194. If the
 * word at obj+0x1D0 is 1 and gameMatchPlaybackState == 0, adds the float
 * triple at obj+0x1B8 to the one at obj+0x18, adds the float
 * at obj+0x1C4 to the one at obj+0x100, and copies the new
 * obj+0x1C float to obj+0x2B0. Sets the word at obj+0x184 to
 * table + entry offset (0 if either is null), the s16 at
 * obj+0x188 to the packed low half, and the word at obj+0x18C
 * to (packed >> 16) & 0x3FFF. Rewrites the word at obj+0x104
 * as (old & 0xEFF7FFFF) | (packed bit 0x80000000 ? 0 :
 * 0x80000) | (packed bit 0x40000000 ? 0x10000000 : 0), and
 * zeroes the floats at obj+0x1C0/+0x1BC/+0x1B8/+0x1A8/
 * +0x1AC/+0x1A4/+0x1A0.
 */

#ifdef NON_MATCHING
void func_800B06C0(void *obj, s32 index, s32 arg2) {
    char *o = (char *)obj;
    char *table;
    s32 packed;
    if (D_8012A084 == 0) {
        u16 *flags = *(u16 **)(o + 0x1C8);
        if ((flags[*(s32 *)(o + 8)] & 0x800) == 0) {
            return;
        }
        table = *(char **)(o + 0x180);
        packed = 0x80000000;
        if (table != 0 && *(s32 *)(table + index * 8) != 0) {
            packed = *(s32 *)(table + index * 8 + 4);
        }
        *(s16 *)(o + 0x188) = (s16)packed;
        return;
    }
    *(s32 *)(o + 0x17C) = index;
    if (index < 0) {
        return;
    }
    *(s32 *)(o + 0x190) = arg2;
    *(s32 *)(o + 0x194) = 0;
    if (*(s32 *)(o + 0x1D0) == 1 && gameMatchPlaybackState == 0) {
        *(f32 *)(o + 0x18) += *(f32 *)(o + 0x1B8);
        *(f32 *)(o + 0x1C) += *(f32 *)(o + 0x1BC);
        *(f32 *)(o + 0x20) += *(f32 *)(o + 0x1C0);
        *(f32 *)(o + 0x100) += *(f32 *)(o + 0x1C4);
        *(f32 *)(o + 0x2B0) = *(f32 *)(o + 0x1C);
    }
    table = *(char **)(o + 0x180);
    packed = 0x80000000;
    if (table != 0 && *(s32 *)(table + index * 8) != 0) {
        *(s32 *)(o + 0x184) =
            (s32)(table + *(s32 *)(table + index * 8));
        packed = *(s32 *)(table + index * 8 + 4);
    } else {
        *(s32 *)(o + 0x184) = 0;
    }
    *(s16 *)(o + 0x188) = (s16)packed;
    *(s32 *)(o + 0x18C) = ((u32)packed >> 16) & 0x3FFF;
    *(s32 *)(o + 0x104) =
        (*(s32 *)(o + 0x104) & 0xEFF7FFFF) |
        ((packed & 0x80000000) != 0 ? 0 : 0x80000) |
        ((packed & 0x40000000) != 0 ? 0x10000000 : 0);
    *(f32 *)(o + 0x1C0) = 0;
    *(f32 *)(o + 0x1BC) = 0;
    *(f32 *)(o + 0x1B8) = 0;
    *(f32 *)(o + 0x1A8) = 0;
    *(f32 *)(o + 0x1AC) = 0;
    *(f32 *)(o + 0x1A4) = 0;
    *(f32 *)(o + 0x1A0) = 0;
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f1A710/func_800B06C0.s")
#endif

/* NON_MATCHING candidate (wave203 w2) -- NOT matched. Piece: src/f1A710.c.
 * func_800B085C, 1508B. Prototype void(char *) in
 * prototypes.h matches; gameMatchPlaybackState, D_8012A080, f64
 * D_80135628 (180.0)/D_80135630 (pi)/D_80135638 (360.0)/
 * D_80135640 (360.0) and callee func_8011CA6C absent from
 * shared headers, local externs. Animation advance for arg,
 * looping after a model reload. Each pass: returns when
 * arg+0x17C < 0 or arg+0x184 is zero. When D_8012A084 is
 * zero, flags = u16 at *(arg+0x1C8) + 2*(arg+0x17C) and
 * step = 4 when flags & 0x8004 == 0x8004, else 2 when flags
 * & 0x8000, else (flags & 4) >> 2; otherwise step = 0.
 * When arg+0x190 >= (arg+0x18C)-step and that difference is
 * >= 2 (motion case below); otherwise: if s16 arg+0x188 ==
 * -1 or gameMatchPlaybackState is nonzero, integrates velocities
 * (f32 +0x18/+0x1C/+0x20/+0x100 += +0x1B8/+0x1BC/+0x1C0/
 * +0x1C4 only when arg+0x1D0 == 1 and gameMatchPlaybackState is zero,
 * else only +0x1C += +0x1BC), sets arg+0x17C = -1,
 * arg+0x19C = 0, zeroes f32 +0x1C0/+0x1BC/+0x1B8/+0x1A8/
 * +0x1AC/+0x1A4/+0x1A0, copies f32 +0x1C to +0x2B0 and
 * returns. Else (s16 +0x188 != -1, gameMatchPlaybackState zero) returns
 * unless s16 +0x188 bit 0x8000; reloads the model:
 * changed = (s16 +0x188 & 0x3FFF) != arg+8 (clearing byte
 * +0x2C4 when changed), func_800AFCA0(arg, s16 +0x188 &
 * 0x3FFF, 0), byte +0x2C4 = 0, arg+0x104 |= 0x2000,
 * gamePreparePlayerModel(arg), arg+0x104 |= 0x80000000,
 * func_800B06C0(arg, s16 +0x188 & 0x3FFF, 0),
 * func_800B1184(arg), and when changed and D_8012A084 and
 * gameMatchPlaybackState are both zero, func_800FF12C(arg, arg+8); loops.
 * Motion: rec = *(arg+0x184) + 8*(arg+0x190), scale =
 * (f32)D_8012A080. When arg+0x10 is nonzero: if arg+0x190 <
 * 2 or arg+0x104 >> 30 is nonzero, arg+0x10 = arg+0x190 = 0
 * and rec = *(arg+0x184), else rec -= 8. Values a = s16
 * rec/10, x = -s16 rec+2/10, y = -s16 rec+4/10, z = -s16
 * rec+6/10 (f64 division by 10.0, duplicated in asm for
 * D_8013FA0C/D_8012A084). When arg+0x190 == 0:
 * func_8011CA6C(arg+0xC, 0), f32 arg+0x1AC = z - x, f32
 * +0x1A4 = z - (f64)(s16 rec+8)/10, f32 +0x100 = 0 when
 * flags & 0x4000, arg+0x19C = 0, f32 +0x1C0/+0x1B8/+0x1C4/
 * +0x1BC/+0x1C = 0, return. Otherwise f32 +0x1A4/+0x1AC are
 * zero (and a = y = 0) when (arg+0x18C)-step < 2, else
 * z/scale and (z-x)/scale, negated when arg+0x10 is nonzero;
 * y = 0 when arg+0x17C is in 1..15 or 0x6C..0x71. len =
 * sqrtf(a*a + y*y); heading = (f32)(180.0 - (f32)(arg+0x28)
 * + (f64)(f32)(gameAtan2f(y, a) * 180.0 / pi)), wrapped by
 * +360 when negative and -360 when >= 360, stored to f32
 * +0x1B0; rad = heading * pi / 180; f32 +0x1A0 =
 * cosf(rad)*len/scale, f32 +0x1A8 = sinf(rad)*len/scale,
 * arg+0x19C = (s32)scale, f32 +0x1B4 = len/scale, and both
 * +0x1A0/+0x1A8 are negated when arg+0x10 is nonzero.
 * Fields by offset.
 */

#ifdef NON_MATCHING
extern s32 gameMatchPlaybackState;
extern s32 D_8012A080;
extern f64 D_80135628;
extern f64 D_80135630;
extern f64 D_80135638;
extern f64 D_80135640;
extern void func_8011CA6C(s32, s32);

void func_800B085C(char *arg) {
    while (1) {
        s32 frame = *(s32 *)(arg + 0x17C);
        char *anim;
        s32 flags = 0;
        s32 step = 0;
        s32 diff;

        if (frame < 0) {
            return;
        }
        anim = *(char **)(arg + 0x184);
        if (anim == 0) {
            return;
        }
        if (D_8012A084 == 0) {
            flags = *(u16 *)(*(char **)(arg + 0x1C8) + 2 * frame);
            step = (flags & 0x8000) != 0 ? 2 : (flags & 4) >> 2;
            if ((flags & 0x8004) == 0x8004) {
                step = 4;
            }
        }
        diff = *(s32 *)(arg + 0x18C) - step;
        if (*(s32 *)(arg + 0x190) >= diff && diff >= 2) {
            goto motion;
        }
        if (*(s16 *)(arg + 0x188) == -1 || gameMatchPlaybackState != 0) {
            if (*(s32 *)(arg + 0x1D0) == 1 && gameMatchPlaybackState == 0) {
                *(f32 *)(arg + 0x18) += *(f32 *)(arg + 0x1B8);
                *(f32 *)(arg + 0x1C) += *(f32 *)(arg + 0x1BC);
                *(f32 *)(arg + 0x20) += *(f32 *)(arg + 0x1C0);
                *(f32 *)(arg + 0x100) += *(f32 *)(arg + 0x1C4);
            } else {
                *(f32 *)(arg + 0x1C) += *(f32 *)(arg + 0x1BC);
            }
            *(s32 *)(arg + 0x17C) = -1;
            *(s32 *)(arg + 0x19C) = 0;
            *(f32 *)(arg + 0x1C0) = 0.0f;
            *(f32 *)(arg + 0x1BC) = 0.0f;
            *(f32 *)(arg + 0x1B8) = 0.0f;
            *(f32 *)(arg + 0x1A8) = 0.0f;
            *(f32 *)(arg + 0x1AC) = 0.0f;
            *(f32 *)(arg + 0x1A4) = 0.0f;
            *(f32 *)(arg + 0x1A0) = 0.0f;
            *(f32 *)(arg + 0x2B0) = *(f32 *)(arg + 0x1C);
            return;
        }
        if ((*(s16 *)(arg + 0x188) & 0x8000) == 0) {
            return;
        }
        {
            s32 id = *(s16 *)(arg + 0x188) & 0x3FFF;
            s32 changed = id != *(s32 *)(arg + 8);

            if (changed) {
                arg[0x2C4] = 0;
            }
            func_800AFCA0(arg, id, 0);
            arg[0x2C4] = 0;
            *(s32 *)(arg + 0x104) |= 0x2000;
            gamePreparePlayerModel(
                (Struct_D_8020836C *)arg);
            *(s32 *)(arg + 0x104) |= 0x80000000;
            func_800B06C0(arg, *(s16 *)(arg + 0x188) & 0x3FFF, 0);
            func_800B1184((Struct_801224C0 *)arg);
            if (changed && D_8012A084 == 0 && gameMatchPlaybackState == 0) {
                func_800FF12C(arg, *(s32 *)(arg + 8));
            }
        }
        continue;
    motion: {            char *rec = anim + 8 * *(s32 *)(arg + 0x190);
            f32 scale = (f32)D_8012A080;
            f32 a;
            f32 x;
            f32 y;
            f32 z;

            if (*(s32 *)(arg + 0x10) != 0) {
                if (*(s32 *)(arg + 0x190) < 2 ||
                    (u32)*(s32 *)(arg + 0x104) >> 30 != 0) {
                    *(s32 *)(arg + 0x10) = 0;
                    *(s32 *)(arg + 0x190) = 0;
                    rec = anim;
                } else {
                    rec -= 8;
                }
            }
            x = (f32)((f64)(-(f32)*(s16 *)(rec + 2)) / 10.0);
            y = (f32)((f64)(-(f32)*(s16 *)(rec + 4)) / 10.0);
            z = (f32)((f64)(-(f32)*(s16 *)(rec + 6)) / 10.0);
            a = (f32)((f64)(f32)*(s16 *)rec / 10.0);
            if (*(s32 *)(arg + 0x190) == 0) {
                func_8011CA6C(*(s32 *)(arg + 0xC), 0);
                *(f32 *)(arg + 0x1AC) = z - x;
                *(f32 *)(arg + 0x1A4) =
                    (f32)((f64)z -
                          (f64)*(s16 *)(rec + 8) / 10.0);
                if ((flags & 0x4000) != 0) {
                    *(f32 *)(arg + 0x100) = 0.0f;
                }
                *(s32 *)(arg + 0x19C) = 0;
                *(f32 *)(arg + 0x1C0) = 0.0f;
                *(f32 *)(arg + 0x1B8) = 0.0f;
                *(f32 *)(arg + 0x1C4) = 0.0f;
                *(f32 *)(arg + 0x1BC) = 0.0f;
                *(f32 *)(arg + 0x1C) = 0.0f;
                return;
            }
            if (*(s32 *)(arg + 0x18C) - step < 2) {
                *(f32 *)(arg + 0x1A4) = 0.0f;
                *(f32 *)(arg + 0x1AC) = 0.0f;
                y = 0.0f;
                a = 0.0f;
            } else if (*(s32 *)(arg + 0x10) == 0) {
                *(f32 *)(arg + 0x1A4) = z / scale;
                *(f32 *)(arg + 0x1AC) = (z - x) / scale;
            } else {
                *(f32 *)(arg + 0x1A4) = -(z / scale);
                *(f32 *)(arg + 0x1AC) = -((z - x) / scale);
            }
            if ((frame > 0 && frame < 0x10) ||
                (frame >= 0x6C && frame < 0x72)) {
                y = 0.0f;
            }
            {
                f32 len = sqrtf(a * a + y * y);
                f32 heading =
                    (f32)((D_80135628 - (f64)*(f32 *)(arg + 0x28)) +
                          (f64)(f32)((f64)gameAtan2f(y, a) *
                                     D_80135628 / D_80135630));
                f32 rad;

                if (heading < 0.0f) {
                    heading = (f32)((f64)heading + D_80135638);
                }
                if ((f64)heading >= D_80135640) {
                    heading = (f32)((f64)heading - D_80135640);
                }
                *(f32 *)(arg + 0x1B0) = heading;
                rad = (f32)((f64)heading * D_80135630 / D_80135628);
                *(f32 *)(arg + 0x1A0) = cosf(rad) * len / scale;
                *(f32 *)(arg + 0x1A8) = sinf(rad) * len / scale;
                *(s32 *)(arg + 0x19C) = (s32)scale;
                *(f32 *)(arg + 0x1B4) = len / scale;
                if (*(s32 *)(arg + 0x10) != 0) {
                    *(f32 *)(arg + 0x1A0) = -*(f32 *)(arg + 0x1A0);
                    *(f32 *)(arg + 0x1A8) = -*(f32 *)(arg + 0x1A8);
                }
            }
            return;
        }
    }
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f1A710/func_800B085C.s")
#endif

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

void func_800B0E40(char *a) {
    float old;
    if ((*((s32*)((char*)(a)+0x19C))) != 0) {
        (*((s32*)((char*)(a)+0x19C)))--;
    }
    if ((*((s32*)((char*)(a)+0x10))) == 0) {
        if ((*((s32*)((char*)(a)+0x190))) < (*((s32*)((char*)(a)+0x18C))) && (*((s32*)((char*)(a)+0x19C))) == 0) {
            (*((s32*)((char*)(a)+0x190)))++;
        }
    } else {
        if ((*((s32*)((char*)(a)+0x190))) != 0 && (*((s32*)((char*)(a)+0x19C))) == 0) {
            (*((s32*)((char*)(a)+0x190)))--;
        }
    }
    if (D_8012A084 == 0) {
        (*((s32*)((char*)(a)+0x1D0))) = (*((u16**)((char*)(a)+0x1C8)))[(*((s32*)((char*)(a)+0x17C)))] & 3;
    } else {
        (*((s32*)((char*)(a)+0x1D0))) = 0;
    }
    (*((s32*)((char*)(a)+0x104))) &= ~0x1000;
    if ((*((s32*)((char*)(a)+0x1D0))) != 0) {
        if (gameMatchPlaybackState == 0) {
            old = (*((f32*)((char*)(a)+0x1C4)));
            (*((f32*)((char*)(a)+0x1B8))) += (*((f32*)((char*)(a)+0x1A0)));
            (*((f32*)((char*)(a)+0x1BC))) += (*((f32*)((char*)(a)+0x1A4)));
            (*((f32*)((char*)(a)+0x1C0))) += (*((f32*)((char*)(a)+0x1A8)));
            (*((f32*)((char*)(a)+0x1C4))) += (*((f32*)((char*)(a)+0x1AC)));
            if (old < (*((f32*)((char*)(a)+0x1C4)))) {
                (*((s32*)((char*)(a)+0x104))) |= 0x1000;
            }
        } else {
            (*((f32*)((char*)(a)+0x1BC))) += (*((f32*)((char*)(a)+0x1A4)));
        }
        (*((f32*)((char*)(a)+0x2B0))) = (*((f32*)((char*)(a)+0x1BC)));
    } else {
        if (gameMatchPlaybackState == 0) {
            old = (*((f32*)((char*)(a)+0x100)));
            (*((f32*)((char*)(a)+0x18))) += (*((f32*)((char*)(a)+0x1A0)));
            (*((f32*)((char*)(a)+0x1C))) += (*((f32*)((char*)(a)+0x1A4)));
            (*((f32*)((char*)(a)+0x20))) += (*((f32*)((char*)(a)+0x1A8)));
            (*((f32*)((char*)(a)+0x100))) += (*((f32*)((char*)(a)+0x1AC)));
            if (old < (*((f32*)((char*)(a)+0x100)))) {
                (*((s32*)((char*)(a)+0x104))) |= 0x1000;
            }
        } else {
            (*((f32*)((char*)(a)+0x1C))) += (*((f32*)((char*)(a)+0x1A4)));
        }
        (*((f32*)((char*)(a)+0x2B0))) = (*((f32*)((char*)(a)+0x1C)));
    }
}

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */


void func_800B1004(char *arg0) {
    if (((*((s32*)((char*)(arg0)+0x17C))) >= 0) && ((*((s32*)((char*)(arg0)+0x19C))) == 0)) {
        func_800B085C_func_800B1004(arg0);
    }
}

/* Converted wave173 w1 tranche 3: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */



/* Prepare a player object (wave192, tentative name): clears the
 * per-frame fields and resolves model_entry from model_archive's
 * offset table at index unk8+1. */
void gamePreparePlayerModel(Struct_D_8020836C *arg0) {
    s32 temp;
    if (D_8013FCF4 < 8) {
        if (!(arg0->unk104 & 0x2000)) {
            func_800AFB10_func_800B103C();
        }
        arg0->unk104 &= ~0x2000;
    }
    arg0->unk124 = 0;
    arg0->unk126 = 0;
    arg0->unk128 = 0;
    arg0->unk12A = 0;
    arg0->unk12C = 0;
    arg0->unk12E = 0;
    arg0->unk130 = 0;
    arg0->unk132 = 0;
    arg0->unk148 = 0;
    arg0->unk14A = 0;
    arg0->unk14C = 0;
    arg0->unk150 = 0;
    arg0->unk152 = 0;
    arg0->unk154 = 0;
    arg0->unk156 = 0;
    arg0->unk2AC = 0;
    if (arg0->unk13C < 2) {
        arg0->unk134 = 0;
        arg0->unk136 = 0;
        arg0->unk138 = 0;
        arg0->unk104 &= 0xFFFDFFFF;
    }
    if (arg0->unk104 & 0x04000000) {
        arg0->unk104 &= 0xF00FFBFF;
    } else {
        arg0->unk104 &= 0xF8CFFBFF;
    }
    if (arg0->model_archive != 0) {
        temp = ((s32 *) arg0->model_archive)[arg0->unk8 + 1];
        if (temp != 0) {
            temp = arg0->model_archive + temp;
        }
        arg0->model_entry = temp;
    }
    if ((gameTilemapLayerSlot2 != 0) && (arg0 == D_8020836C)) {
        gameFreeTilemapLayers_func_800B103C(arg0);
    }
}

/* NON_MATCHING candidate (wave201 w2) -- NOT matched. Piece: src/f1A710.c.
 * func_800B1184, 1192B. Prototype in prototypes.h matches.
 * D_8012A090/gameMatchPlaybackState absent from globals.h and
 * func_800B162C/func_800C6FCC absent from prototypes.h,
 * local externs. Model-entry interpreter (see
 * include/model_chunks.h): arg0 fields by offset, time at
 * +0x190, previous time +0x194, countdown +0x198 (on a
 * time change it decrements; reaching 0 clears flag
 * 0x04000000 at +0x104), entry cursor +0x10C, archive
 * base +0x108. Words are consumed until 0xFFFFFFFF or a
 * word whose time field is still in the future (that
 * word is not consumed: +0x10C is only stored back after
 * a processed word). Top-bit words: 0x40000000 set with
 * 0x20000000/0x10000000/0x08000000 set dispatches to
 * func_800B162C(arg0, word, (word>>24)&7) when the type
 * is 4/7 or time >= (word>>16)&0xFF; without 0x08000000
 * it stores s16 (word>>16)&0xFFF/+0x148, s16 word/+0x14A
 * and next-word+archive/+0x14C; without 0x10000000 it
 * stores the same shape at +0x134/+0x136/+0x138 when
 * s32 +0x13C < 2 (next word skipped either way). With
 * 0x20000000 clear and 0x10000000 set, (word&0xC000)>>14
 * selects s16 pairs at +0x130/+0x132, +0x150/+0x152
 * (low masked 0x3FFF) or +0x154/+0x156 (low 0x7FFF);
 * 3 stores nothing. With 0x10000000 clear it unpacks
 * s16 fields +0x124..+0x12E from the word. With
 * 0x40000000 clear: 0x9....... stores
 * ((word>>16)&0xFFF)/10 at +0x158 and (word&0xFFFF)/10
 * at +0x15C (unsigned); otherwise low = word&0xFFFF --
 * if low&0x8000 and time >= low&0x7FFF, id =
 * (word>>16)&0x3FFF either sets flag 0x100000 (id
 * 0x3FFF) or calls func_800C6FCC(arg0, (s16)id, entry)
 * with gameMatchPlaybackState forced to 1 and restored, skipping
 * 0x10 entry bytes; if !(low&0x8000) and time >= low it
 * plays sound (word>>16)&0xFFF when that is < 0xFF0,
 * gameMatchPlaybackState != 1 and D_8012A090 != 0, and toggles the
 * byte at +0x2AC when the id is 0xFF0. Top-bit-clear
 * words with time >= word&0x7FFF set +0x198 = 1 and
 * finish: 0x40000000 set ORs flags 0x0A000000 and
 * stores next-word+archive at +0x110; clear stores
 * (word>>16)&0x3FFF at +0x11C, ORs flags 0x04200000,
 * ORs 0x08000000 into the D_801224C0 record's +0x104
 * and +0x3DC,
 * stores next-word+archive at +0x110 and the following
 * word/10 (unsigned) at +0x120, sets byte +0x2C5 = 1
 * and flag 0x01000000 when word&0x8000. Finally
 * func_800B2120(arg0), func_800B223C(arg0) and flag
 * 0x4000 is cleared.
 */

#ifdef NON_MATCHING
extern s32 D_8012A090;
extern s32 gameMatchPlaybackState;
extern void *func_800B162C(Struct_801224C0 *, void *, s32);
extern void func_800C6FCC(Struct_801224C0 *, s16, void *);

void func_800B1184(Struct_801224C0 *arg0) {
    char *a = (char *)arg0;
    s32 time = *(s32 *)(a + 0x190);
    char *entry;

    if (time != *(s32 *)(a + 0x194)) {
        *(s32 *)(a + 0x194) = time;
        if (*(s32 *)(a + 0x198) != 0) {
            *(s32 *)(a + 0x198) -= 1;
            if (*(s32 *)(a + 0x198) == 0) {
                *(s32 *)(a + 0x104) &= ~0x04000000;
            }
        }
    }
    entry = *(char **)(a + 0x10C);
    if (entry != NULL) {
        for (;;) {
            u32 word = *(u32 *)entry;

            entry += 4;
            if (word == 0xFFFFFFFF) {
                break;
            }
            if (word & 0x80000000) {
                if (word & 0x40000000) {
                    if (word & 0x20000000) {
                        if (word & 0x10000000) {
                            if (word & 0x08000000) {
                                s32 type = (word >> 0x18) & 7;

                                if (type != 4 && type != 7 &&
                                    time < (s32)((word >> 0x10) & 0xFF)) {
                                    break;
                                }
                                entry = func_800B162C(arg0, entry - 4, type);
                            } else {
                                *(s16 *)(a + 0x148) = (word >> 0x10) & 0xFFF;
                                *(s16 *)(a + 0x14A) = word;
                                *(s32 *)(a + 0x14C) =
                                    *(s32 *)entry + *(s32 *)(a + 0x108);
                                entry += 4;
                            }
                        } else {
                            if (*(s32 *)(a + 0x13C) < 2) {
                                *(s16 *)(a + 0x134) = (word >> 0x10) & 0xFFF;
                                *(s16 *)(a + 0x136) = word;
                                *(s32 *)(a + 0x138) =
                                    *(s32 *)entry + *(s32 *)(a + 0x108);
                            }
                            entry += 4;
                        }
                    } else if (word & 0x10000000) {
                        switch ((word & 0xC000) >> 0xE) {
                        case 0:
                            *(s16 *)(a + 0x130) = (word >> 0x10) & 0xFFF;
                            *(s16 *)(a + 0x132) = word;
                            break;
                        case 1:
                            *(s16 *)(a + 0x150) = (word >> 0x10) & 0xFFF;
                            *(s16 *)(a + 0x152) = word & 0x3FFF;
                            break;
                        case 2:
                            *(s16 *)(a + 0x154) = (word >> 0x10) & 0xFFF;
                            *(s16 *)(a + 0x156) = word & 0x7FFF;
                            break;
                        }
                    } else {
                        *(s16 *)(a + 0x124) = (word >> 8) & 7;
                        *(s16 *)(a + 0x126) = (word >> 0x18) & 0xF;
                        *(s16 *)(a + 0x128) = (word >> 0x14) & 0xF;
                        *(s16 *)(a + 0x12A) = (word >> 0x10) & 0xF;
                        *(s16 *)(a + 0x12C) = word & 0xFF;
                        *(s16 *)(a + 0x12E) = (word >> 0xB) & 0x1F;
                    }
                } else if ((word & 0xF0000000) == 0x90000000) {
                    *(s32 *)(a + 0x158) = ((word >> 0x10) & 0xFFF) / 10U;
                    *(s32 *)(a + 0x15C) = (word & 0xFFFF) / 10U;
                } else if (word & 0x8000) {
                    s32 id;

                    if (time < (s32)(word & 0x7FFF)) {
                        break;
                    }
                    id = (word >> 0x10) & 0x3FFF;
                    if (id == 0x3FFF) {
                        *(s32 *)(a + 0x104) |= 0x100000;
                    } else {
                        s32 saved = gameMatchPlaybackState;

                        gameMatchPlaybackState = 1;
                        func_800C6FCC(arg0, (s16)id, entry);
                        gameMatchPlaybackState = saved;
                        entry += 0x10;
                    }
                } else {
                    s32 id = (word >> 0x10) & 0xFFF;

                    if (time < (s32)(word & 0xFFFF)) {
                        break;
                    }
                    if (gameMatchPlaybackState != 1 && id < 0xFF0 && D_8012A090 != 0) {
                        gamePlaySound(id);
                    }
                    if (id == 0xFF0) {
                        a[0x2AC] ^= 1;
                    }
                }
                *(char **)(a + 0x10C) = entry;
                continue;
            }
            if (time < (s32)(word & 0x7FFF)) {
                break;
            }
            *(s32 *)(a + 0x198) = 1;
            if (word & 0x40000000) {
                *(s32 *)(a + 0x104) |= 0x0A000000;
                *(s32 *)(a + 0x110) = *(s32 *)entry + *(s32 *)(a + 0x108);
                entry += 4;
            } else {
                char *other = (char *)D_801224C0;

                *(s32 *)(a + 0x11C) = (word >> 0x10) & 0x3FFF;
                *(s32 *)(a + 0x104) |= 0x04200000;
                *(s32 *)(other + 0x104) |= 0x08000000;
                *(s32 *)(other + 0x3DC) |= 0x08000000;
                *(s32 *)(a + 0x110) = *(s32 *)entry + *(s32 *)(a + 0x108);
                *(s32 *)(a + 0x120) = *(u32 *)(entry + 4) / 10U;
                entry += 8;
                a[0x2C5] = 1;
                if (word & 0x8000) {
                    *(s32 *)(a + 0x104) |= 0x01000000;
                }
            }
            *(char **)(a + 0x10C) = entry;
            break;
        }
    }
    func_800B2120(arg0);
    func_800B223C(arg0);
    *(s32 *)(a + 0x104) &= ~0x4000;
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f1A710/func_800B1184.s")
#endif

/* NON_MATCHING candidate (wave207 w2) -- NOT matched. Piece: src/f1A710.c.
 * func_800B162C, 2804B. No prototype in prototypes.h; piece
 * declares void *(Struct_801224C0 *, void *, s32) above.
 * Globals D_801224B4/D_8012A080/D_8012A098/D_8012A09C/
 * D_8012A0FC/D_8013FD18/D_8013FD28/D_8016B510/D_80208F80/
 * 84/88/8C/90/gameMatchPlaybackState absent from globals.h, local externs.
 * D_8013FCC8 unkC and arg0 unk2A8 absent from
 * structs.h, offset casts. Jump table jtbl_80135648 (7 entries) read from ROM. ROM f64
 * constants at D_80135668/70/78/98 = 360.0, D_80135680 = 90.0,
 * D_80135688 = 270.0, D_80135690 = 180.0.
 *
 * Sequence-entry interpreter: arg1 is the entry pointer, arg2
 * the type, returns the advanced pointer. s16 entry fields
 * below are entry[0..5]; angles scale by 360/4096.
 * Type 6 with D_801224A8 == 0 just advances 0xC; type 6
 * otherwise falls into type 0 with arg2 = 0. Types 0/1 (entry
 * advances 0xC; when D_8012A084 != 0 nothing else happens):
 * D_8013FD40 = arg0; mode = D_8013FCE8.unkC; mode 0 copies
 * D_8013FCC8 to D_8013FD28 and D_8013FCB8 to D_8013FD18 and
 * sets unkC = 1; gameMatchPlaybackState != 0 with mode 0 zeroes
 * D_8013FCE8.unk0, sets unk4 = arg0->unk2BC and arg2 = 0.
 * Deltas dAng0/dAng4/dPos0/dPos4/dPos8: when
 * arg0->unk1C8[arg0->unk17C] & 0x40, D_8013FCD8.unkC = 1,
 * D_8013FCE8.unkC = 2, and the s16 table at arg0->unk2A8
 * (count, then {id, count} pairs each followed by count
 * 10-byte s16[5] rows) is searched for arg0->unk8: a match
 * picks row gameRand() % count, giving dAng0 = -row[0] *
 * 360/4096, dAng4 = row[1] * 360/4096, dPos = -row[2]/10,
 * row[3]/10, -row[4]/10; no match picks preset
 * gameRand() % 6 from D_8012A09C (D_8013FA0C == 0) or
 * D_8012A0FC, f32[4] giving dAng0 = -p[0], dAng4 = p[1],
 * dPos = 0, p[2], -p[3]. dAng4 += 360 when negative.
 * Otherwise D_8013FCD8.unkC = 0 and deltas come from the
 * entry: dAng0 = -entry[0] * 360/4096, dAng4 = entry[2] *
 * 360/4096, dPos = -entry[3]/10, entry[4]/10, -entry[5]/10;
 * mode 0 with dAng4 != 0 adds 180, another 180 when
 * |360 - (arg0->unk28 + D_8013FCE8.unk4)| is in (90, 270),
 * then wraps dAng4 into [0, 360] by +-360.
 * Mode 0 applies deltas directly (D_8013FCE8 unk0/unk4,
 * D_8013FCD8 unk0/unk4/unk8) and D_8012A098 = 0; otherwise
 * deltas divide by (f32)D_8012A080 into D_80208F84/80/88/8C/90,
 * D_8012A098 = ((D_8012A080 - 1) * 2) | arg2, and the
 * quotients apply. D_8013FCE8.unk4 wraps into [0, 360).
 * arg2 == 0 copies D_8013FCD8 to D_8013FCB8 and
 * D_8013FCE8 unk0/unk4 to D_8013FCC8.unk0/D_8013FCCC.
 * Types 2/3 (advance 4): when D_8012A084 == 0 and
 * (func_800AFB10(arg0) leaves D_8013FCE8.unkC != 2, or
 * D_8020C050 == 0): gameMatchPlaybackState != 0 sets D_8013FCE8 unk0/unk4
 * (and D_8013FCC8.unk0/D_8013FCCC) from -unk0/unk4 of
 * D_8012A650[D_80209050] and arg2 = 2; arg2 == 2 copies
 * D_8013FCD8 to D_8013FCB8 and D_8013FCE8.unk0 to
 * D_8013FCC8.unk0.
 * Type 4 (advance 0xC): D_8013FD08 unk0/unk4 = entry[0]/[2]
 * * 360/4096, D_8013FCF8 unk0/unk4/unk8 = entry[3]/[4]/[5]
 * / 10.
 * Type 5: D_8012A084 == 0 sets D_801224B4 = 1, advances 4,
 * and when (D_8020FED8 != 1 or D_8020C104 != 0),
 * gameMatchPlaybackState == 0, D_8016B510 != 0 and D_8012A084 == 0 sets
 * D_8016B514 = D_801224B4 ^ 1.
 * Fields by offset.
 */

typedef struct AngleView800B162C {
    f32 unk0;
    f32 unk4;
    f32 unk8;
    s32 unkC;
} AngleView800B162C;
extern s32 D_801224B4;
extern s32 D_8012A080;
extern s32 D_8012A098;
extern f32 D_8012A09C[][4];
extern f32 D_8012A0FC[][4];
extern AngleView800B162C D_8013FD18;
extern AngleView800B162C D_8013FD28;
extern s32 D_8016B510;
extern f32 D_80208F80;
extern f32 D_80208F84;
extern f32 D_80208F88;
extern f32 D_80208F8C;
extern f32 D_80208F90;
extern s32 gameMatchPlaybackState;

#ifdef NON_MATCHING
void *func_800B162C(Struct_801224C0 *arg0, void *arg1, s32 arg2) {
    s16 *entry = arg1;
    s32 mode;
    f32 dAng0;
    f32 dAng4;
    f32 dPos0;
    f32 dPos4;
    f32 dPos8;
    f32 diff;

    switch (arg2) {
    case 6:
        if (D_801224A8 == 0) {
            entry += 6;
            break;
        }
        arg2 = 0;
        /* fall through */
    case 0:
    case 1:
        if (D_8012A084 != 0) {
            entry += 6;
            break;
        }
        D_8013FD40 = arg0;
        mode = D_8013FCE8.unkC;
        if (mode == 0) {
            D_8013FD28.unk0 = D_8013FCC8.unk0;
            D_8013FD28.unk4 = D_8013FCC8.unk4;
            D_8013FD28.unkC = *(s32 *)((char *)&D_8013FCC8 + 0xC);
            D_8013FD28.unk8 = D_8013FCC8.unk8;
            D_8013FD18.unk4 = D_8013FCB8.unk4;
            D_8013FD18.unk0 = D_8013FCB8.unk0;
            D_8013FD18.unk8 = D_8013FCB8.unk8;
            D_8013FD18.unkC = D_8013FCB8.unkC;
            D_8013FCE8.unkC = 1;
        }
        if (gameMatchPlaybackState != 0 && mode == 0) {
            arg2 = 0;
            D_8013FCE8.unk0 = 0.0f;
            D_8013FCE8.unk4 = arg0->unk2BC;
        }
        if (arg0->unk1C8[arg0->unk17C] & 0x40) {
            s16 *table = *(s16 **)((char *)arg0 + 0x2A8);
            s16 *pair = table + 2;
            s16 *rows = table + *table * 2;

            D_8013FCD8.unkC = 1;
            D_8013FCE8.unkC = 2;
            entry += 6;
            while (pair[0] != 0 && pair[0] != arg0->unk8) {
                rows += pair[1] * 5;
                pair += 2;
            }
            if (pair[0] != 0) {
                s16 *row = rows + (gameRand() % pair[1]) * 5;

                dAng0 = (f32)-((f64)row[0] * 360.0 * 0.000244140625);
                dPos0 = (f32)-(row[2] / 10);
                dAng4 = (f32)((f64)row[1] * 360.0 * 0.000244140625);
                dPos4 = (f32)(row[3] / 10);
                dPos8 = (f32)-(row[4] / 10);
            } else {
                f32 *preset = (D_8013FA0C == 0 ? D_8012A09C
                                                : D_8012A0FC)
                                  [gameRand() % 6];

                dAng4 = preset[1];
                dPos8 = -preset[3];
                dPos0 = 0.0f;
                dAng0 = -preset[0];
                dPos4 = preset[2];
            }
            if (dAng4 < 0.0f) {
                dAng4 = (f32)((f64)dAng4 + 360.0);
            }
        } else {
            D_8013FCD8.unkC = 0;
            dAng0 = (f32)-((f64)entry[0] * 360.0 * 0.000244140625);
            dPos0 = (f32)-(entry[3] / 10);
            dAng4 = (f32)((f64)entry[2] * 360.0 * 0.000244140625);
            dPos4 = (f32)(entry[4] / 10);
            dPos8 = (f32)-(entry[5] / 10);
            entry += 6;
            if (mode == 0 && dAng4 != 0.0f) {
                dAng4 += 180.0f;
                diff = (f32)(360.0 -
                             (f64)(arg0->unk28 + D_8013FCE8.unk4));
                if (diff < 0.0f) {
                    diff = -diff;
                }
                if (90.0 < (f64)diff && (f64)diff < 270.0) {
                    dAng4 = (f32)((f64)dAng4 + 180.0);
                }
                if (dAng4 < 0.0f) {
                    dAng4 = (f32)((f64)dAng4 + 360.0);
                }
                if (360.0 < (f64)dAng4) {
                    dAng4 = (f32)((f64)dAng4 - 360.0);
                }
            }
        }
        if (mode == 0) {
            D_8013FCE8.unk4 += dAng4;
            D_8013FCE8.unk0 += dAng0;
            D_8013FCD8.unk0 += dPos0;
            D_8013FCD8.unk4 += dPos4;
            D_8013FCD8.unk8 += dPos8;
            D_8012A098 = 0;
        } else {
            D_80208F84 = dAng0 / (f32)D_8012A080;
            D_80208F80 = dAng4 / (f32)D_8012A080;
            D_80208F8C = dPos4 / (f32)D_8012A080;
            D_80208F90 = dPos8 / (f32)D_8012A080;
            D_80208F88 = dPos0 / (f32)D_8012A080;
            D_8012A098 = ((D_8012A080 - 1) * 2) | arg2;
            D_8013FCE8.unk0 += D_80208F84;
            D_8013FCE8.unk4 += D_80208F80;
            D_8013FCD8.unk0 += D_80208F88;
            D_8013FCD8.unk4 += D_80208F8C;
            D_8013FCD8.unk8 += D_80208F90;
        }
        while (D_8013FCE8.unk4 < 0.0f) {
            D_8013FCE8.unk4 = (f32)((f64)D_8013FCE8.unk4 + 360.0);
        }
        while (360.0 <= (f64)D_8013FCE8.unk4) {
            D_8013FCE8.unk4 = (f32)((f64)D_8013FCE8.unk4 - 360.0);
        }
        if (arg2 == 0) {
            D_8013FCB8.unk0 = D_8013FCD8.unk0;
            D_8013FCB8.unk4 = D_8013FCD8.unk4;
            D_8013FCB8.unk8 = D_8013FCD8.unk8;
            D_8013FCB8.unkC = D_8013FCD8.unkC;
            D_8013FCC8.unk0 = D_8013FCE8.unk0;
            D_8013FCCC = D_8013FCE8.unk4;
        }
        break;
    case 2:
    case 3:
        if (D_8012A084 == 0) {
            func_800AFB10(arg0);
            if (D_8013FCE8.unkC != 2 || D_8020C050 == 0) {
                if (gameMatchPlaybackState != 0) {
                    arg2 = 2;
                    D_8013FCE8.unk0 =
                        -(&D_8012A650)[D_80209050].unk0;
                    D_8013FCC8.unk0 = D_8013FCE8.unk0;
                    D_8013FCE8.unk4 =
                        (&D_8012A650)[D_80209050].unk4;
                    D_8013FCCC = D_8013FCE8.unk4;
                }
                if (arg2 == 2) {
                    D_8013FCB8.unk0 = D_8013FCD8.unk0;
                    D_8013FCB8.unk4 = D_8013FCD8.unk4;
                    D_8013FCB8.unk8 = D_8013FCD8.unk8;
                    D_8013FCB8.unkC = D_8013FCD8.unkC;
                    D_8013FCC8.unk0 = D_8013FCE8.unk0;
                }
            }
        }
        entry += 2;
        break;
    case 4:
        D_8013FD08.unk0 =
            (f32)((f64)entry[0] * 360.0 * 0.000244140625);
        D_8013FD08.unk4 =
            (f32)((f64)entry[2] * 360.0 * 0.000244140625);
        D_8013FCF8.unk0 = (f32)(entry[3] / 10);
        D_8013FCF8.unk4 = (f32)(entry[4] / 10);
        D_8013FCF8.unk8 = (f32)(entry[5] / 10);
        entry += 6;
        break;
    case 5:
        if (D_8012A084 == 0) {
            D_801224B4 = 1;
            entry += 2;
            if ((D_8020FED8 != 1 || D_8020C104 != 0) &&
                gameMatchPlaybackState == 0 && D_8016B510 != 0 &&
                D_8012A084 == 0) {
                D_8016B514 = D_801224B4 ^ 1;
            }
        }
        break;
    }
    return entry;
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f1A710/func_800B162C.s")
#endif

/* Wave181 w1: prototypes.h adopted (local prototypes dropped);
   local typedefs/externs remain (not converted to shared
   headers), so this file is piece-context only: gen_src
   strips includes/duplicate typedefs and renames local types. */

typedef struct { char pad[8]; short unk8; char pad2[4]; short unkE; } U_func_800B2120;
typedef struct { int unk0; U_func_800B2120 unk4; } T_func_800B2120;
typedef struct { char pad[0xC]; int unkC; char pad2[0xF4]; int unk104; char pad3[0x174]; T_func_800B2120 *unk27C; int unk280; } S_func_800B2120;
extern int D_801224A4_func_800B2120;
extern unsigned char D_8012A15C_func_800B2120[];

void func_800B2120_func_800B2120(S_func_800B2120 *arg0) {
    U_func_800B2120 *p;
    int v;
    v = 0;
    if (arg0->unk27C) {
        p = &arg0->unk27C->unk4;
        p->unkE++;
        if (p->unk8 == p->unkE || (arg0->unk104 & 0x4000)) {
            arg0->unk27C = 0;
            arg0->unk280 = 0;
        } else {
            D_801224A4_func_800B2120 |= 0x10;
            arg0->unk280 = (arg0->unk280 + 1) & 3;
            v = D_8012A15C_func_800B2120[arg0->unk280];
        }
    }
    if (arg0->unk104 & 0x200) {
        v = 4;
    }
    if (arg0->unk104 & 0x100) {
        v = 5;
    }
    func_8011C970_func_800B2120(arg0->unkC, v, arg0);
}

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

void func_800B21DC(char *a, s32 b, s32 c1, s32 d, s32 e, s32 f, s32 g, s32 h) {
    if ((*((void**)((char*)(a)+0x278))) == 0) {
        if (b == 0) { (*((s16*)((char*)(a)+0x286))) = 0xC03; } else { (*((s16*)((char*)(a)+0x286))) = 0xC04; }
        (*((s16*)((char*)(a)+0x28C))) = c1;
        (*((s16*)((char*)(a)+0x28A))) = d;
(*((s16*)((char*)(a)+0x290))) = e;
(*((s16*)((char*)(a)+0x28E))) = f;
(*((s16*)((char*)(a)+0x294))) = g;
(*((s16*)((char*)(a)+0x292))) = h;
(*((s16*)((char*)(a)+0x298))) = 0;
(*((void**)((char*)(a)+0x278))) = &(*((s16*)((char*)(a)+0x286)));
    }
}

/* NON_MATCHING candidate (wave198 w4) -- NOT matched. Piece: src/f1A710.c.
 * func_800B223C, 896B. Prototype
 * void func_800B223C(Struct_801224C0 *) in
 * prototypes.h; argument cast to char*. 0.3f constant
 * D_801356A0 written as a literal. Scale is
 * 1.0f - D_80122464 * 0.3f / 192.0f when D_80122464
 * is nonzero, else 1.0f. The record pointer at
 * arg+0x278 null returns at once. Otherwise s16
 * record+0x12 increments (record fields below are
 * from record+4), and unless that counter is still
 * below s16 record+0xC with word arg+0x104 bit 0x4000
 * clear, the effect ends: word arg+0x104 loses bit
 * 0x8000, arg+0x278 clears, and D_8013F6B0[0..2] and
 * D_8013F6AC[0..2] zero (through the asm's byte-copy
 * chain). While running, a stack block takes floats
 * (s16 record+6, s16 record+4) and bytes
 * (u8)(s16 record+0xA * scale), (u8)(s16 record+8 *
 * scale), (u8)(s16 record+0xE * scale) -- the asm's
 * FCSR sequences are IDO's float-to-u8 conversions.
 * Record id u16 record & 0xFFF of 0xC03 calls
 * gameComputeLightDirection(block, D_8013F6B0,
 * D_8013F6AC) and sets word arg+0x104 bit 0x8000;
 * id 0xC04 does the same only on odd counter values
 * and clears the bit on even ones; other ids leave
 * the flag untouched.
 */

#ifdef NON_MATCHING
void func_800B223C(Struct_801224C0 *arg0) {
    char *arg = (char *)arg0;
    f32 scale;
    char *record;
    char *fields;
    s32 id;
    struct {
        f32 x;
        f32 y;
        u8 r;
        u8 g;
        u8 b;
    } light;

    if (D_80122464 != 0) {
        scale = 1.0f - (f32)D_80122464 * 0.3f / 192.0f;
    } else {
        scale = 1.0f;
    }
    record = *(char **)(arg + 0x278);
    if (record == NULL) {
        return;
    }
    fields = record + 4;
    *(s16 *)(fields + 0xE) += 1;
    id = *(u16 *)record & 0xFFF;
    if (*(s16 *)(fields + 0xE) >= *(s16 *)(fields + 8) ||
        (*(s32 *)(arg + 0x104) & 0x4000) != 0) {
        *(s32 *)(arg + 0x104) &= ~0x8000;
        *(s32 *)(arg + 0x278) = 0;
        D_8013F6B0[2] = 0;
        D_8013F6B0[1] = D_8013F6B0[2];
        D_8013F6AC[2] = 0;
        D_8013F6AC[1] = 0;
        D_8013F6AC[0] = 0;
        D_8013F6B0[0] = D_8013F6B0[1];
        return;
    }
    light.x = (f32)*(s16 *)(fields + 2);
    light.y = (f32)*(s16 *)fields;
    light.r = (u8)((f32)*(s16 *)(fields + 6) * scale);
    light.g = (u8)((f32)*(s16 *)(fields + 4) * scale);
    light.b = (u8)((f32)*(s16 *)(fields + 0xA) * scale);
    if (id == 0xC03) {
        gameComputeLightDirection((char *)&light, D_8013F6B0,
                                  D_8013F6AC);
        *(s32 *)(arg + 0x104) |= 0x8000;
    } else if (id == 0xC04) {
        if ((*(s16 *)(fields + 0xE) & 1) != 0) {
            gameComputeLightDirection((char *)&light, D_8013F6B0,
                                      D_8013F6AC);
            *(s32 *)(arg + 0x104) |= 0x8000;
        } else {
            *(s32 *)(arg + 0x104) &= ~0x8000;
        }
    }
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f1A710/func_800B223C.s")
#endif

/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

void func_800B25BC(char *arg0, s32 arg1, s32 arg2, s32 arg3) {
    f32 scale;
    char *src;
    if (D_80122464 != 0) {
        scale = 1.0f - ((f32)D_80122464 * D_801356A4) / 192.0f;
    } else {
        scale = 1.0f;
    }
    if (arg1 < 4) {
        src = (char*)&(((char (*)[3][4][3])&D_8012A160)[D_8012A2C8[arg3]][arg2][arg1]);
        (*((s16*)((char*)(arg0)+0x286))) = 0xC03;
        ((s16*)((char*)(arg0)+0x28C))[0] = 0x10E;
        (*((s16*)((char*)(arg0)+0x28A))) = D_8012A324[arg2];
        (*((s16*)((char*)(arg0)+0x290))) = (u8)((u32)((((u8*)src)[0]) * scale));
        (*((s16*)((char*)(arg0)+0x28E))) = (u8)((u32)((((u8*)src)[1]) * scale));
        (*((s16*)((char*)(arg0)+0x294))) = (u8)((u32)((((u8*)src)[2]) * scale));
        (*((s16*)((char*)(arg0)+0x292))) = 8;
        (*((s16*)((char*)(arg0)+0x298))) = 0;
        (*((void**)((char*)(arg0)+0x278))) = &(((s16*)((char*)(arg0)+0x286))[0]);
    }
}

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */


void gameLoadModelChunks(char *arg0, int arg1) {
    char *p;
    int start;
    int diff;
    p = ((char*)&gameModelChunkTableA + (arg1) * 8);
    start = (((Struct_D_8012A330*)p)->start);
    diff = (((Struct_D_8012A330*)p)->end) - start;
    if (diff != 0) {
        (((Struct_801224C0*)arg0)->model_chunk) = gameLzDecompress_func_800B28A0(start, 0, diff);
    } else {
        (((Struct_801224C0*)arg0)->model_chunk) = 0;
    }
    (((Struct_801224C0*)arg0)->model_archive) = 0;
    if (p < ((char*)&D_8012A3D8)) {
        start = (((Struct_D_8012A5A8*)((char*)&gameModelChunkTableB+(arg1)*8))->start);
        diff = (((Struct_D_8012A5A8*)((char*)&gameModelChunkTableB+(arg1)*8))->end) - start;
        if (diff != 0) {
            (((Struct_801224C0*)arg0)->model_archive) = gameLzDecompress_func_800B28A0(start, 0, diff);
        }
    }
}
