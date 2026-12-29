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

#pragma GLOBAL_ASM("asm/nonmatchings/f2488C/func_800BA130.s")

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
