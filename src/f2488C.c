#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"
void func_800CB6A0_func_800B9C8C(s32, u8*);

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */



void func_800B9C8C(char *arg0, unsigned char arg1, int arg2) {
    char sp[24];
    int i;
    for (i = 0; i != 0xC8; i++) {
        func_800CB6A0_func_800B9C8C(i, &sp);
        if ((*((u8*)((char*)(&(sp))+0x5))) == arg1 && arg2 == (*((u8*)((char*)(&(sp))+0x6))) && func_800B9998(i) != 0xFF) {
            ((char *)arg0)[(*((s32*)((char*)(arg0)+0x190))) * 2] = i;
            (*((s32*)((char*)(arg0)+0x190))) += 1;
        }
    }
}

/* NON_MATCHING candidate (wave187 w4) -- NOT matched. Piece: src/f2488C.c.
 * Best known diff: none recorded (not in docs/near-misses.md).
 *
 * Game code, no canonical name; semantics read from the asm.
 * void func_800B9D54(void)  (no prototype in include/prototypes.h;
 * D_80209238 is s32[] in include/globals.h.)
 *
 * Zeroes ten consecutive words at D_80209238..D_8020925C: the asm
 * stores the first two directly, then loops in 0x10-byte strides
 * over D_80209240..D_80209260. The clean loop covers the same
 * memory; whether the tail is one array or adjacent objects is
 * not distinguishable from the asm.
 */


#ifdef NON_MATCHING
void func_800B9D54(void) {
    s32 i;
    for (i = 0; i < 10; i++) {
        D_80209238[i] = 0;
    }
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f2488C/func_800B9D54.s")
#endif

/* Converted wave175 w1 tranche 5: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */

void func_800B9D90(void) {
    if (D_80209234 & 1) {
        D_80209238[D_802091C8] |= 1;
    }
    if (D_80209234 & 2) {
        D_80209238[D_802091C8] |= 2;
    }
    if (D_80209234 & 4) {
        D_80209238[D_802091C8] |= 4;
    }
    if (D_80209234 & 8) {
        D_80209238[D_802091C8] |= 8;
    }
    if (D_80209234 & 0x10) {
        D_80209238[D_802091C8] |= 0x10;
    }
    if (D_80209234 & 0x20) {
        D_80209238[D_802091C8] |= 0x20;
    }
}

/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

s32 func_800B9E84(void) {
    s32 count;
    s32 i;
    s32 j;
    s32 flag;
    count = 0;
    for (i = 0; i < 100; i++) {
        if ((*((u16*)((char*)(&(((char (*)[100][18])(((char*)(&D_8020FE80)+0x424E)))[D_8020C038][i]))))) != 0xFF) {
            for (flag = j = 0; j < 6; j++) {
                if (((u16*)((char*)(&(((char (*)[100][18])(((char*)(&D_8020FE80)+0x424E)))[D_8020C038][i]))+0x4))[j] != ((u16 (*)[6])((char*)(&D_8020FE80)+0x11D4))[D_8020C038][j]) {
                    flag = 1;
                    break;
                }
            }
            if (flag != 0) {
                count++;
            }
        }
    }
    for (i = 0; i < 100; i++) {
        if ((*((u16*)((char*)(&(((char (*)[100][14])(((char*)(&D_8020FE80)+0x505E)))[D_8020C038][i]))))) != 0xFF) {
            for (flag = j = 0; j < 6; j++) {
                if (((u16*)((char*)(&(((char (*)[100][14])(((char*)(&D_8020FE80)+0x505E)))[D_8020C038][i]))+0x2))[j] != ((u16 (*)[6])((char*)(&D_8020FE80)+0x11D4))[D_8020C038][j]) {
                    flag = 1;
                    break;
                }
            }
            if (flag != 0) {
                count++;
            }
        }
    }
    return count;
}

/* NON_MATCHING candidate (wave186 w4) -- NOT matched. Piece: src/f2488C.c.
 * Best known diff: 42 plateau (docs/near-misses.md wave 129).
 *
 * Game code, no canonical name; semantics read from the asm.
 * s32 func_800BA004(void)  (no prototype in include/prototypes.h)
 *
 * Counts set bits in six consecutive words at
 * (char *)&D_8020FE80 + D_8020C038*28 + 0x5C98, then counts the
 * low 8 bits of the first of those words a second time, and
 * returns the total. The original is 4-bit unrolled; this clean
 * version is a plain bit loop with identical counts.
 */

#ifdef NON_MATCHING
s32 func_800BA004(void) {
    u32 *words = (u32 *)((char *)&D_8020FE80 + D_8020C038 * 28 + 0x5C98);
    s32 count = 0;
    s32 i;
    s32 bit;
    for (i = 0; i < 6; i++) {
        for (bit = 0; bit < 32; bit++) {
            if (words[i] & (1u << bit)) {
                count++;
            }
        }
    }
    for (bit = 0; bit < 8; bit++) {
        if (words[0] & (1u << bit)) {
            count++;
        }
    }
    return count;
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f2488C/func_800BA004.s")
#endif

/* NON_MATCHING candidate (wave208 w2) -- NOT matched. Piece: src/f2488C.c.
 * func_800BA130, 3476B. No prototype in prototypes.h;
 * definition u8(void). Callee func_800BA004 and globals
 * D_8020FF68/D_8020FFFE/D_80215DD0 absent from shared
 * headers, local externs. Jump table jtbl_80135860
 * (11 entries, stage 9..19) read from ROM; written as an
 * if-chain in the asm layout order (9,10,11,12,13,14,16,18,
 * 19,17) so call order is preserved.
 *
 * Returns the id of a newly earned unlock/achievement, or
 * 0xFF. stage is D_8020FFDC/D_8020FFE8 by D_8020C038.
 * func_800BAEC4(id) == 0 means the id is not yet earned.
 * When D_8020918C == 0, ids 0xAF..0xB8 are tried in order,
 * each gated on D_8020FF70/74/78 fields and, for most, on
 * every one of the D_802091C8 entries at D_80209238 (stride
 * 4 words) having a given flag bit (0xAF: bit 1, FF78 == 1;
 * 0xB0: bit 2, FF78 >= 3; 0xB1: bit 2, FF78 == 1 and
 * D_8020FF68[D_8020C038] == 0x64; 0xB2: bit 4, FF78 == 1,
 * FF74 == 1; 0xB3: bit 8, FF78 == 1; 0xB4: bit 0x10,
 * FF78 == 1; 0xB5: FF78 == 2, D_8020C060 < 0x26AC, no flag
 * test; 0xB6: bit 0x20, FF78 == 1; 0xB7: FF70/74/78 =
 * 7/4/1; 0xB8: 1/0/3). Still unearned, a per-stage pair is
 * tried: the first id needs D_80209190 == 6, the second
 * D_802091AC == D_8020916C (stage: first/second =
 * 9:97/96, 10:99/98, 11:9B/9C, 12:9E/9D, 13:9F/A1,
 * 14:A3/A4, 16:A5/A6, 18:AA/-, 19:AC/AB, 17:A9/A8).
 * When D_8020918C != 2 and nothing was earned above, ids
 * 0x47..0x4A are tried against play time
 * D_80215DD0[D_8020C038] / 216000: 0x47 needs >= 2; 0x4B
 * needs >= 1 and the stage's selector bytes at
 * D_8020FE80 + 0x3F8E + D_8020C038 * 0x42 + (stage - 9) * 6
 * to be {a, b, 0xFF, 0xFF} with entry ids (at +0x424E +
 * D_8020C038 * 0x708 + selector * 0x12) 0x16 and 0x2A;
 * 0x48 needs >= 1 and D_8021106C[D_8020C038] >= 0x270F;
 * 0x49 needs >= 1 and the s16 at D_8020FFFE +
 * D_8020C038 * 0x78C + stage * 0x5C >= 0x32; 0x4A needs
 * func_800B9E84() >= 0x32. When something was earned and
 * D_8020918C == 2, 0xA2 can replace it (stage 0xD, play
 * time >= 10, func_800BA004() == 0xC7, gameRand() & 0x1F ==
 * 0x1F), and 0xC7 can replace it when func_800BB768() == 0xA,
 * func_800BE210(0xC7, stage - 9) == 0, play time >= 10,
 * FF70/74/78 = 1/0/3, all four selector bytes are 0xFF,
 * gameRand() & 0xFF == 0xFF and every D_80209238 entry has
 * bit 0x20.
 * Fields by offset.
 */

extern s32 D_8020FF68[];
extern s16 D_8020FFFE[];
extern u32 D_80215DD0[];
extern s32 func_800BA004(void);

#ifdef NON_MATCHING
#define ALL_BIT_BA130(mask, out)                                      \
    do {                                                              \
        s32 i_;                                                       \
        (out) = 1;                                                    \
        for (i_ = 0; i_ < D_802091C8; i_++) {                         \
            if (!(D_80209238[i_ * 4] & (mask))) {                     \
                (out) = 0;                                            \
                break;                                                \
            }                                                         \
        }                                                             \
    } while (0)

#define TRY_BIT_BA130(id, cond, mask)                                 \
    do {                                                              \
        if (result == 0xFF && func_800BAEC4(id) == 0 && (cond)) {     \
            s32 all_;                                                 \
            ALL_BIT_BA130(mask, all_);                                \
            if (all_) {                                               \
                result = (id);                                        \
            }                                                         \
        }                                                             \
    } while (0)

#define TRY_BA130(id, cond)                                           \
    do {                                                              \
        if (result == 0xFF && func_800BAEC4(id) == 0 && (cond)) {     \
            result = (id);                                            \
        }                                                             \
    } while (0)

#define STAGE_PAIR_BA130(stageVal, first, second)                     \
    else if (stage == (stageVal)) {                                   \
        if (func_800BAEC4(first) == 0 && D_80209190 == 6) {           \
            result = (first);                                         \
        } else if (func_800BAEC4(second) == 0 &&                      \
                   D_802091AC == D_8020916C) {                        \
            result = (second);                                        \
        }                                                             \
    }

u8 func_800BA130(void) {
    u8 result;
    s32 stage;
    u32 playTime;
    u8 *sel;
    u8 *entries;

    result = 0xFF;
    stage = D_8020C038 == 0 ? D_8020FFDC : D_8020FFE8;
    if (D_8020918C == 0) {
        TRY_BIT_BA130(0xAF, D_8020FF78 == 1, 1);
        TRY_BIT_BA130(0xB0, D_8020FF78 >= 3, 2);
        TRY_BIT_BA130(0xB1,
                      D_8020FF78 == 1 &&
                          D_8020FF68[D_8020C038] == 0x64,
                      2);
        TRY_BIT_BA130(0xB2, D_8020FF78 == 1 && D_8020FF74 == 1, 4);
        TRY_BIT_BA130(0xB3, D_8020FF78 == 1, 8);
        TRY_BIT_BA130(0xB4, D_8020FF78 == 1, 0x10);
        TRY_BA130(0xB5, D_8020FF78 == 2 && D_8020C060 < 0x26AC);
        TRY_BIT_BA130(0xB6, D_8020FF78 == 1, 0x20);
        TRY_BA130(0xB7, D_8020FF70 == 7 && D_8020FF74 == 4 &&
                            D_8020FF78 == 1);
        TRY_BA130(0xB8, D_8020FF70 == 1 && D_8020FF74 == 0 &&
                            D_8020FF78 == 3);
        if (result == 0xFF) {
            if (stage == 9) {
                if (func_800BAEC4(0x97) == 0 && D_80209190 == 6) {
                    result = 0x97;
                } else if (func_800BAEC4(0x96) == 0 &&
                           D_802091AC == D_8020916C) {
                    result = 0x96;
                }
            }
            STAGE_PAIR_BA130(10, 0x99, 0x98)
            STAGE_PAIR_BA130(11, 0x9B, 0x9C)
            STAGE_PAIR_BA130(12, 0x9E, 0x9D)
            STAGE_PAIR_BA130(13, 0x9F, 0xA1)
            STAGE_PAIR_BA130(14, 0xA3, 0xA4)
            STAGE_PAIR_BA130(16, 0xA5, 0xA6)
            else if (stage == 18) {
                if (func_800BAEC4(0xAA) == 0 && D_80209190 == 6) {
                    result = 0xAA;
                }
            }
            STAGE_PAIR_BA130(19, 0xAC, 0xAB)
            STAGE_PAIR_BA130(17, 0xA9, 0xA8)
        }
    }
    playTime = D_80215DD0[D_8020C038] / 216000U;
    if (D_8020918C != 2 && result == 0xFF) {
        if (func_800BAEC4(0x47) == 0 && playTime >= 2) {
            return 0x47;
        }
        if (func_800BAEC4(0x4B) == 0 && playTime != 0) {
            sel = (u8 *)&D_8020FE80 + 0x3F8E + D_8020C038 * 0x42 +
                  (stage - 9) * 6;
            if (sel[0] != 0xFF && sel[1] != 0xFF &&
                sel[2] == 0xFF && sel[3] == 0xFF) {
                entries = (u8 *)&D_8020FE80 + 0x424E +
                          D_8020C038 * 0x708;
                if (*(u16 *)(entries + sel[0] * 0x12) == 0x16 &&
                    *(u16 *)(entries + sel[1] * 0x12) == 0x2A) {
                    return 0x4B;
                }
            }
        }
        if (func_800BAEC4(0x48) == 0 && playTime != 0 &&
            D_8021106C[D_8020C038] >= 0x270F) {
            return 0x48;
        }
        if (func_800BAEC4(0x49) == 0 && playTime != 0 &&
            *(s16 *)((u8 *)D_8020FFFE + D_8020C038 * 0x78C +
                     stage * 0x5C) >= 0x32) {
            return 0x49;
        }
        if (func_800BAEC4(0x4A) == 0 && func_800B9E84() >= 0x32) {
            return 0x4A;
        }
    }
    if (result != 0xFF && D_8020918C == 2) {
        if (func_800BAEC4(0xA2) == 0 && stage == 0xD &&
            playTime >= 0xA && func_800BA004() == 0xC7 &&
            (gameRand() & 0x1F) == 0x1F) {
            return 0xA2;
        }
    }
    if (result != 0xFF && D_8020918C == 2 &&
        func_800BB768() == 0xA) {
        if (func_800BE210(0xC7, stage - 9) == 0 && playTime >= 0xA &&
            D_8020FF70 == 1 && D_8020FF74 == 0 &&
            D_8020FF78 == 3) {
            sel = (u8 *)&D_8020FE80 + 0x3F8E + D_8020C038 * 0x42 +
                  (stage - 9) * 6;
            if (sel[0] == 0xFF && sel[1] == 0xFF &&
                sel[2] == 0xFF && sel[3] == 0xFF &&
                (gameRand() & 0xFF) == 0xFF) {
                s32 all;

                ALL_BIT_BA130(0x20, all);
                if (all) {
                    result = 0xC7;
                }
            }
        }
    }
    return result;
}

#undef ALL_BIT_BA130
#undef TRY_BIT_BA130
#undef TRY_BA130
#undef STAGE_PAIR_BA130
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f2488C/func_800BA130.s")
#endif

/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

int func_800BAEC4(unsigned char arg0) {
    int i;
    if (arg0 >= 0x64) {
        for (i = 0; i < 100; i++) {
            if ((*((u16*)((char*)(((char*)(((char*)(&D_8020FE80)+0x5058))+(D_8020C038)*1400+(i)*14))+0x6))) == arg0) {
                return 1;
            }
        }
    } else {
        for (i = 0; i < 100; i++) {
            if ((*((u16*)((char*)(((char*)(((char*)(((char *)&D_8020FE80))+0x4248))+(D_8020C038)*1800+(i)*18))+0x6))) == arg0) {
                return 1;
            }
        }
    }
    return 0;
}
