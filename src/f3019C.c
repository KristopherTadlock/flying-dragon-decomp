#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"
void gameUpdateStateChecksum_func_800C5B6C();
void func_800CB6A0_func_800C6244(s32, u8*);

#pragma GLOBAL_ASM("asm/nonmatchings/f3019C/func_800C559C.s")

/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */


void func_800C5B6C(s32 arg0, s32 arg1) {
 s32 i; s32 j; char *p; s32 v = arg1;
 for(i=0;i<4;i++) for(j=0;j<0xB;j++) switch(i) {
case 0: p = (char *)&(((char (*)[11][6])&D_8020FE80)[arg0][j]); if (v == (*((u8*)((char*)(p)+0x3F8E)))) (*((u8*)((char*)(p)+0x3F8E))) = 0xFF; break;
case 1: p = (char *)&(((char (*)[11][6])&D_8020FE80)[arg0][j]); if (v == (*((u8*)((char*)(p)+0x3F8F)))) (*((u8*)((char*)(p)+0x3F8F))) = 0xFF; break;
case 2: p = (char *)&(((char (*)[11][6])&D_8020FE80)[arg0][j]); if (v == (*((u8*)((char*)(p)+0x3F90)))) (*((u8*)((char*)(p)+0x3F90))) = 0xFF; break;
case 3: p = (char *)&(((char (*)[11][6])&D_8020FE80)[arg0][j]); if (v == (*((u8*)((char*)(p)+0x3F91)))) (*((u8*)((char*)(p)+0x3F91))) = 0xFF; break;
 }
 gameUpdateStateChecksum_func_800C5B6C((char*)&D_8020FE80);
}

#pragma GLOBAL_ASM("asm/nonmatchings/f3019C/func_800C5CC8.s")

/* Converted wave175 w1 tranche 5: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */

int func_800C6204(int a) {
    int i;
    for (i = 0; a < D_8012DB18[i]; i++) {
    }
    return 10 - i;
}

/* Converted wave179 w1 tranche 9: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */


int func_800C6244(int a0){
u8 buf[0x1c];
int r;
func_800CB6A0_func_800C6244(a0,buf);
r=(buf[0]<4 && buf[0x15]<16) ? buf[0x15]+buf[0]*15 : 0x3d;
return r;
}

/* Converted wave174 w1 tranche 4: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */

void func_800C6290(void) {
    D_8020A7C4.unk2 = 0;
    D_8020A7C4.unk0 = D_8020A7C4.unk2;
    D_8020C262 = D_8020C263 = D_8020C264 = D_8020C265 = 0;
}

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped).
   Exception-view casts where the canonical decl differs from the
   local view this function was matched with. */

void func_800C62D4(int a0, int a1) { ((s16*)&D_8020A7C4)[a0] += a1; }

/* NON_MATCHING candidate (wave187 w4) -- NOT matched. Piece: src/f3019C.c.
 * Best known diff: none recorded (not in docs/near-misses.md).
 *
 * Game code, no canonical name; semantics read from the asm.
 * void func_800C62F4(void)  (no prototype in include/prototypes.h;
 * D_8020A748 not in include/globals.h, declared locally.)
 *
 * Zeroes 62 consecutive s16 at D_8020A748..D_8020A7C2: the asm
 * stores the first two directly, then loops in 8-byte strides
 * over D_8020A74C..D_8020A7C4. Same shape as func_800B9D54 at
 * halfword width.
 */

extern s16 D_8020A748[];

#ifdef NON_MATCHING
void func_800C62F4(void) {
    s32 i;
    for (i = 0; i < 62; i++) {
        D_8020A748[i] = 0;
    }
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f3019C/func_800C62F4.s")
#endif

/* NON_MATCHING candidate (wave195 w4) -- NOT matched. Piece: src/f3019C.c.
 * No prototype in prototypes.h; D_8020A748 absent from globals.h,
 * local extern. D_8020FE80/D_8020FFDC/D_8020C038 are header globals.
 * Reads four code bytes at base + mode*66 + (idx-9)*6 + 0x3F8E
 * (mode = D_8020C038; idx from D_8020FE80+0x168 when mode != 0,
 * else D_8020FFDC), mapping each through the table at
 * base + mode*1800 + code*0x12 + 0x424F (0xFF stays 0xFF). Then
 * for i in 0..99, skipping i equal to any mapped code, adds
 * max(func_800C6244(i) table value / 10, 1) to the u16 counter at
 * base + mode*2200 + (idx-9)*200 + 0x2E5E + i*2, clamped to
 * 0x3E7 (zero table values skipped), and calls
 * gameUpdateStateChecksum(&D_8020FE80).
 */

#ifdef NON_MATCHING
extern s16 D_8020A748[];

void func_800C6330(void) {
    char *base;
    char *rec;
    u16 *counters;
    s32 mode;
    s32 idx;
    s32 codes[4];
    s32 i;
    s32 j;

    base = (char *)&D_8020FE80;
    mode = D_8020C038;
    if (mode != 0) {
        idx = *(s32 *)(base + 0x168) - 9;
    } else {
        idx = D_8020FFDC - 9;
    }
    rec = base + mode * 66 + idx * 6 + 0x3F8E;
    for (j = 0; j < 4; j++) {
        u8 code = (u8)rec[j];

        if (code == 0xFF) {
            codes[j] = 0xFF;
        } else {
            codes[j] = (u8)base[mode * 1800 + code * 0x12 + 0x424F];
        }
    }
    counters = (u16 *)(base + mode * 2200 + idx * 200 + 0x2E5E);
    for (i = 0; i < 100; i++) {
        s32 value;
        s32 add;
        s32 sum;

        if (i == codes[0] || i == codes[1] || i == codes[2] ||
            i == codes[3]) {
            counters++;
            continue;
        }
        value = D_8020A748[func_800C6244(i)];
        if (value != 0) {
            add = value / 10;
            if (add == 0) {
                add = 1;
            }
            sum = *counters + add;
            *counters = sum < 0x3E7 ? sum : 0x3E7;
        }
        counters++;
    }
    gameUpdateStateChecksum(base);
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f3019C/func_800C6330.s")
#endif

/* NON_MATCHING candidate (wave191 w4) -- NOT matched. Piece: src/f3019C.c.
 * Best known diff: none recorded (not in docs/near-misses.md).
 *
 * Game code, no canonical name; semantics read from the asm.
 * void func_800C65D0(void) -- matches prototypes.h.
 * D_8012DB78 is absent from include/globals.h, local
 * extern below; gameTextLayer0 is gameTextLayer0 (s32) in the
 * header, address cast at use site; D_8020FE80 is a
 * header struct cast to char*, D_8020FFE8/D_8020C038/
 * D_8020C294/D_8020C298/gameTextSubstIndexA header s32s used
 * as-is. No global is redeclared. The final
 * gameDrawTextOrTiles argument is 0 in the asm where the header
 * prototype says s32*, cast below.
 *
 * Mode D_8020C038 selects a field pair in D_8020FE80:
 * mode 0 uses +0x168/+0x170, mode 1 +0x15C/+0x164, other
 * modes never proceed. Proceeds when the second field is
 * nonzero and the first is not 0x11, or when the second
 * is zero, the first is 0x11, D_8020C294 is nonzero and
 * D_8020C298 is 2. Looks up want = D_8012DB78[key], key
 * being *(s32 *)(state+0x15C) in mode 1 else D_8020FFE8,
 * and scans 14-byte records at state + 1400*mode +
 * 0x505E (100 records) for a u16 equal to want. On a
 * match stores want to gameTextSubstIndexA, calls
 * gameDrawTextOrTiles(gameTextLayer0, 4, 0x14, 0xC186, 0, 10, 0),
 * overwrites the matched u16 with 0xFF, and calls
 * gameUpdateStateChecksum(state).
 */

extern s32 D_8012DB78[];

#ifdef NON_MATCHING
void func_800C65D0(void) {
    char *state = (char *)&D_8020FE80;
    s32 mode = D_8020C038;
    s32 proceed = 0;
    s32 key;
    s32 want;
    s32 off;

    if (mode == 0 || mode == 1) {
        s32 first = *(s32 *)(state + (mode == 0 ? 0x168 : 0x15C));
        s32 second = *(s32 *)(state + (mode == 0 ? 0x170 : 0x164));
        if (second != 0) {
            proceed = first != 0x11;
        } else if (first == 0x11 && D_8020C294 != 0 && D_8020C298 == 2) {
            proceed = 1;
        }
    }
    if (!proceed) {
        return;
    }
    key = mode != 0 ? *(s32 *)(state + 0x15C) : D_8020FFE8;
    want = D_8012DB78[key];
    for (off = 0; off < 0x578; off += 14) {
        if (*(u16 *)(state + 1400 * mode + off + 0x505E) == want) {
            break;
        }
    }
    if (off >= 0x578) {
        return;
    }
    gameTextSubstIndexA = want;
    gameDrawTextOrTiles((s32)&gameTextLayer0, 4, 0x14, 0xC186, 0, 10, (s32 *)0);
    *(u16 *)(state + 1400 * D_8020C038 + off + 0x505E) = 0xFF;
    gameUpdateStateChecksum((s32)state);
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f3019C/func_800C65D0.s")
#endif
