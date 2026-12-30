#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"
s32 func_800BAEC4_func_800BB234(u8);
s32 gameRand_func_800BB5EC(void);
s32 func_800BB9C4_func_800BC174();
s32 func_800BBB78_func_800BC174();
s32 func_800BBFD8_func_800BC174();
s32 gameWaitFrames_func_800BC344();
s32 gameLoadSequence_func_800BC344(s32);
s32 gameStartLoadedSequence_func_800BC344(void);
void gameSetTextArchiveStream_func_800BC344(s32, s32, s32, s32, s32);
s32 gameStepTextStream_func_800BC3C4(s32, s32, s32, s32, s32, s32);
s32 func_800BB768_func_800BC400();
s32 gameWaitFrames_func_800BC400();
s32 gameLoadSequence_func_800BC400(s32);
s32 gameStartLoadedSequence_func_800BC400(void);
void gameSetTextArchiveStream_func_800BC400(s32, s32, s32, s32, s32);
s32 gameStepTextStream_func_800BC4B0(s32, s32, s32, s32, s32, s32);
s32 gameWaitFrames_func_800BC4EC();
s32 gameLoadSequence_func_800BC4EC(s32);
s32 gameStartLoadedSequence_func_800BC4EC(void);
void gameSetTextArchiveStream_func_800BC4EC(s32, s32, s32, s32, s32);
s32 gameStepTextStream_func_800BC53C(s32, s32, s32, s32, s32, s32);
s32 gameWaitFrames_func_800BC578();
s32 gameLoadSequence_func_800BC578(s32);
s32 gameStartLoadedSequence_func_800BC578(void);
void gameSetTextArchiveStream_func_800BC578(s32, s32, s32, s32, s32);
s32 gameStepTextStream_func_800BC630(s32, s32, s32, s32, s32, s32);
s32 gameWaitFrames_func_800BC66C();
s32 gameLoadSequence_func_800BC66C(s32);
s32 gameStartLoadedSequence_func_800BC66C(void);
void gameSetTextArchiveStream_func_800BC66C(s32, s32, s32, s32, s32);
s32 gameStepTextStream_func_800BC740(s32, s32, s32, s32, s32, s32);
s32 gameWaitFrames_func_800BC77C();
s32 gameLoadSequence_func_800BC77C(s32);
s32 gameStartLoadedSequence_func_800BC77C(void);
void gameSetTextArchiveStream_func_800BC77C(s32, s32, s32, s32, s32);
s32 gameStepTextStream_func_800BC830(s32, s32, s32, s32, s32, s32);
s32 gameLoadOverlay_func_800BC86C();
s32 gameLoadOverlay_func_800BD030();
s32 func_800B95F0_func_800BD088(s32, s32);
void gameUpdateStateChecksum_func_800BD878();
void func_800C0130_func_800BD878(s32);
s32 gameLoadOverlay_func_800BD980();
s32 func_800BDAB8_func_800BD9B8(void);
void gameUpdateStateChecksum_func_800BD9B8();
s32 func_80339D50_func_800BDAB8(s32);
s32 func_80339D90_func_800BDAB8(s32, s32);
s32 gameLoadOverlay_func_800BDB18();
s32 gameLoadOverlay_func_800BDB40();
void func_800BC174_func_800BDB84(void);
void func_800BE0BC_func_800BDB84(void);
void gameUpdateStateChecksum_func_800BDB84();
void func_800B9D90_func_800BDB84(void);
s32 func_800BE48C_func_800BDB84(void);
void func_800BF1A4_func_800BDB84(void);
s32 func_800BF3E8_func_800BDB84();
s32 func_800BF550_func_800BDB84(void);
void func_800C0258_func_800BDB84(void);
void func_800C027C_func_800BDB84(void);
void gameUpdateStateChecksum_func_800BE0F4();
void func_800BE0F4_func_800BE2F8(s32);

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */


int func_800BB234(void) {
    unsigned char *p; int i; unsigned short sum; int a2;
    if (D_8020C038 == 0) a2 = D_8020FFDC; else a2 = D_8020FFE8; i = 0; sum = 0; p = (unsigned char *)&D_8020FE80 + (D_8020C038 << 5); for (; i != 0x20; i += 4) { sum += p[0x14] + p[0x15] + p[0x16] + p[0x17]; p += 4; }
    i = a2 - 9;
    if (D_8020918C == 2) { if (func_800BAEC4_func_800BB234(0x6F) == 0) return 0x6F; }
    if (D_80212CB0[D_8020C038 * 0xB + i] >= 0x63) { if (func_800BAEC4_func_800BB234(0x4F) == 0 && !(sum & 1)) return 0x4F; }
    if (D_80212CB0[D_8020C038 * 0xB + i] >= 0x63) { if (func_800BAEC4_func_800BB234(0x50) == 0 && (sum % 2) == 1) return 0x50; }
    if (D_80212CC6[D_8020C038 * 0xB + i] >= 0x63) { if (func_800BAEC4_func_800BB234(0x50) == 0 && !(sum & 1)) return 0x50; }
    if (D_80212CC6[D_8020C038 * 0xB + i] >= 0x63) { if (func_800BAEC4_func_800BB234(0x4F) == 0 && (sum % 2) == 1) return 0x4F; }
    if (D_80212CB0[D_8020C038 * 0xB + i] != 0 && !(D_80212CB0[D_8020C038 * 0xB + i] & 0xF)) { if (func_800BAEC4_func_800BB234(0x4C) == 0) return 0x4C; }
    if (D_80212CB0[D_8020C038 * 0xB + i] != 0 && (D_80212CB0[D_8020C038 * 0xB + i] & 0xF) && !(D_80212CB0[D_8020C038 * 0xB + i] & 7) && func_800BAEC4_func_800BB234(0x4D) == 0) return 0x4D;
    sum = (D_8020C038 == 0 ? D_80215DC8[0][0] : D_80215DC8[1][0]);
    if (sum == 0x14 && func_800BAEC4_func_800BB234(0x4E) == 0) return 0x4E;
    sum = (D_8020C038 == 0 ? D_80215DC8[0][1] : D_80215DC8[1][1]);
    if (sum == 0x14 && func_800BAEC4_func_800BB234(0x3E) == 0) return 0x3E;
    return 0xFF;
}

/* Converted wave179 w1 tranche 9: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */


int func_800BB5EC(int a0) {
    int x = gameRand_func_800BB5EC();
    int y = gameRand_func_800BB5EC();
    x = (x + y) >> 8;
    if (a0 == 0) return 0;
    return x % a0;
}

/* Converted wave179 w1 tranche 9: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */

void func_800BB65C(int n, unsigned char *a) {
    int i;
    int j;
    int min;
    unsigned char m;
    for (i = 0; i < n - 1; i++) {
        m = a[i];
        min = i;
        for (j = i + 1; j < n; j++) {
            if (a[j] < m) {
                m = a[j];
                min = j;
            }
        }
        a[min] = a[i];
        a[i] = m;
    }
}

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

s32 func_800BB768(void) {
    s32 sel;
    s32 count;
    s32 i;
    if (D_8020C038 == 0) {
        sel = (D_8020FE80.unk15C);
    } else {
        sel = (D_8020FE80.unk168);
    }
    sel -= 9;
    for (count = 0, i = 0; i < 15; i++) {
        if (((u8 (*)[11][15])((char*)(&D_8020FE80)+0x5B4E))[D_8020C038][sel][i] != 0xFF && ((u8 (*)[11][15])((char*)(&D_8020FE80)+0x5B4E))[D_8020C038][sel][i] >= 0xBD && ((u8 (*)[11][15])((char*)(&D_8020FE80)+0x5B4E))[D_8020C038][sel][i] < 0xC7) {
            count++;
        }
    }
    if (count >= 10) {
        count = 10;
    }
    return count;
}

/* Converted wave174 w1 tranche 4: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */


void func_800BB8D8(void) {
    int i;
    for (i = 0; i < 0x10; i++) {
        D_80209268[i] = 0xFF;
    }
    if (func_800BAEC4(0x6E) == 0) {
        for (i = 0; i < 12; i++) {
            D_80209268[i] = D_8012C3AC[i];
        }
        D_80209278 = 8;
    } else {
        for (i = 0; i < 12; i++) {
            D_80209268[i] = D_8012C3B8[i];
        }
        D_80209278 = 9;
    }
}

/* NON_MATCHING candidate (wave186 w4) -- NOT matched. Piece: src/f25E34.c.
 * Best known diff: trunc 8 (docs/near-misses.md waves 135-137).
 *
 * Game code, no canonical name; semantics read from the asm.
 * s32 func_800BB9C4(void)
 * (include/prototypes.h has only unspecified s32 func_800BB9C4();
 * global D_80209200 not in include/globals.h, declared locally.
 * The asm return value is leftover state; 0 is returned here.)
 *
 * Randomised selection over the byte buffer D_80209268 with
 * 0xFF marking consumed slots. Seeds D_80209200 from
 * D_8020FFDC/D_8020FFE8 by D_8020C038, marks slot
 * D_80209200-9, then twice picks a random unconsumed slot
 * (func_800BB5EC(D_80209278-2), then
 * gameRandBelow(D_80209278-3), with func_800BB65C(0x10, buf)
 * refreshes between), records the picked bytes in
 * D_80209280[D_802091D4] and D_80209280[D_802091D8], marks
 * slots s0-9/s1-9/D_80209200-9, and finally fills
 * D_80209280[D_802091D0] downwards with further random picks
 * (gameRandBelow(remaining-1), or index 0 when none remain),
 * refreshing the buffer each step.
 */

extern s32 D_80209200;

#ifdef NON_MATCHING
s32 func_800BB9C4(void) {
    u8 *buf = D_80209268;
    u8 *out = D_80209280;
    s32 s0;
    s32 s1;
    D_80209200 = (D_8020C038 == 0) ? D_8020FFDC : D_8020FFE8;
    func_800BB8D8();
    buf[D_80209200 - 9] = 0xFF;
    func_800BB65C(0x10, buf);
    {
        s32 idx = func_800BB5EC(D_80209278 - 2);
        s0 = buf[idx];
        buf[idx] = 0xFF;
    }
    out[D_802091D4] = s0;
    func_800BB65C(0x10, buf);
    {
        s32 idx = gameRandBelow(D_80209278 - 3);
        s1 = buf[idx];
        buf[idx] = 0xFF;
    }
    out[D_802091D8] = s1;
    func_800BB8D8();
    buf[s0 - 9] = 0xFF;
    buf[s1 - 9] = 0xFF;
    buf[D_80209200 - 9] = 0xFF;
    func_800BB65C(0x10, buf);
    if (D_802091D0 >= 0) {
        u8 *ptr = out + D_802091D0;
        s1 = D_80209278 - 3;
        for (;;) {
            s32 idx;
            u8 picked;
            func_800BB65C(0x10, buf);
            if (s1 == 0) {
                s0 = s1 - 1;
                idx = 0;
            } else {
                s0 = s1 - 1;
                idx = gameRandBelow(s0);
            }
            picked = buf[idx];
            buf[idx] = 0xFF;
            ptr--;
            s1 = s0;
            ptr[1] = picked;
            if (ptr < out) {
                break;
            }
        }
    }
    return 0;
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f25E34/func_800BB9C4.s")
#endif

/* NON_MATCHING candidate (wave200 w4) -- NOT matched. Piece: src/f25E34.c.
 * func_800BBB78, 1120B. D_80209200 absent from globals.h,
 * local extern. Jump table jtbl_801358B8 decoded.
 * D_80209200 = the s32 at D_8020FE80 + (D_8020C038 ?
 * 0x168 : 0x15C); func_800BB8D8; mode = func_800BB768.
 * arr = D_80209268, out = D_80209280 below; picking means
 * func_800BB65C(0x10, arr), index gameRandBelow(
 * D_80209278 - n), value = arr[index], arr[index] = 0xFF.
 * Mode 0: if the byte at D_8020FE80 + D_8020C038 * 88 +
 * D_80209168 * 8 + 0x2D38 has bit 8, out[D_802091D4] =
 * 0x8C, arr[3] = 0xFF, value = 0xC; else arr[D_80209200
 * - 9] = 0xFF, pick with n = 2, out[D_802091D4] = value.
 * Modes 1..7: out[D_802091D4] = 0x92/0x8A/0x8D/0x89/
 * 0x90/0x8B/0x8E, arr[value - 9] = 0xFF with value =
 * 0x12/0xA/0xD/9/0x10/0xB/0xE respectively. Mode 8 with
 * func_800BAEC4(0x6E) nonzero: out[D_802091D4] = 0x93,
 * arr[10] = 0xFF, value = 0x13. All other modes (and
 * mode 8 when that call returns 0): func_800BB8D8,
 * arr[D_80209200 - 9] = 0xFF, pick with n = 2,
 * out[D_802091D4] = value + 0x80.
 * Then func_800BB8D8, arr[D_80209200 - 9] = arr[value -
 * 9] = 0xFF, pick with n = 3 into value2,
 * out[D_802091D8] = value2; func_800BB8D8, arr[value - 9]
 * = arr[value2 - 9] = arr[D_80209200 - 9] = 0xFF,
 * func_800BB65C(0x10, arr). Finally, if D_802091D0 >= 0,
 * out[D_802091D0] down to out[0] are filled by repeated
 * picks: each step func_800BB65C(0x10, arr), index =
 * gameRandBelow(remaining - 1) with remaining starting
 * at D_80209278 - 3 and decrementing (index 0 when
 * remaining is 0), storing arr[index] and marking it
 * 0xFF. Unspecified s32 prototype; asm return is
 * leftover state, clean C returns 0.
 */

#ifdef NON_MATCHING
extern s32 D_80209200;

#define PICK(n)                                                        \
    (func_800BB65C(0x10, D_80209268),                                  \
     picked = gameRandBelow(D_80209278 - (n)),                         \
     value = D_80209268[picked], D_80209268[picked] = 0xFF, value)

s32 func_800BBB78(void) {
    s32 value;
    s32 value2;
    s32 picked;
    s32 remaining;
    s32 i;

    D_80209200 =
        *(s32 *)((char *)&D_8020FE80 + (D_8020C038 != 0 ? 0x168 : 0x15C));
    func_800BB8D8();
    switch (func_800BB768()) {
    case 0:
        if ((*(char *)((char *)&D_8020FE80 + D_8020C038 * 88 +
                       D_80209168 * 8 + 0x2D38) &
             8) != 0) {
            D_80209280[D_802091D4] = 0x8C;
            D_80209268[3] = 0xFF;
            value = 0xC;
        } else {
            D_80209268[D_80209200 - 9] = 0xFF;
            PICK(2);
            D_80209280[D_802091D4] = value;
        }
        break;
    case 1:
        D_80209280[D_802091D4] = 0x92;
        D_80209268[9] = 0xFF;
        value = 0x12;
        break;
    case 2:
        D_80209280[D_802091D4] = 0x8A;
        D_80209268[1] = 0xFF;
        value = 0xA;
        break;
    case 3:
        D_80209280[D_802091D4] = 0x8D;
        D_80209268[4] = 0xFF;
        value = 0xD;
        break;
    case 4:
        D_80209280[D_802091D4] = 0x89;
        D_80209268[0] = 0xFF;
        value = 9;
        break;
    case 5:
        D_80209280[D_802091D4] = 0x90;
        D_80209268[7] = 0xFF;
        value = 0x10;
        break;
    case 6:
        D_80209280[D_802091D4] = 0x8B;
        D_80209268[2] = 0xFF;
        value = 0xB;
        break;
    case 7:
        D_80209280[D_802091D4] = 0x8E;
        D_80209268[5] = 0xFF;
        value = 0xE;
        break;
    case 8:
        if (func_800BAEC4(0x6E) != 0) {
            D_80209280[D_802091D4] = 0x93;
            D_80209268[10] = 0xFF;
            value = 0x13;
            break;
        }
        /* fallthrough */
    default:
        func_800BB8D8();
        D_80209268[D_80209200 - 9] = 0xFF;
        PICK(2);
        D_80209280[D_802091D4] = value + 0x80;
        break;
    }
    func_800BB8D8();
    D_80209268[D_80209200 - 9] = 0xFF;
    D_80209268[value - 9] = 0xFF;
    value2 = PICK(3);
    D_80209280[D_802091D8] = value2;
    func_800BB8D8();
    D_80209268[value - 9] = 0xFF;
    D_80209268[value2 - 9] = 0xFF;
    D_80209268[D_80209200 - 9] = 0xFF;
    func_800BB65C(0x10, D_80209268);
    remaining = D_80209278 - 3;
    for (i = D_802091D0; i >= 0; i--) {
        s32 index;

        func_800BB65C(0x10, D_80209268);
        index = remaining != 0 ? gameRandBelow(remaining - 1) : 0;
        remaining--;
        D_80209280[i] = D_80209268[index];
        D_80209268[index] = 0xFF;
    }
    return 0;
}
#undef PICK
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f25E34/func_800BBB78.s")
#endif

/* NON_MATCHING candidate (wave189 w4) -- NOT matched. Piece: src/f25E34.c.
 * Best known diff: none recorded (not in docs/near-misses.md).
 *
 * Game code, no canonical name; semantics read from the asm.
 * s32 func_800BBFD8(void)
 * (unspecified prototype s32 func_800BBFD8() in
 * include/prototypes.h; asm return value is leftover state,
 * clean C returns 0. D_8020C038/D_8020FFDC/D_8020FFE8/
 * D_802091D4/D_802091D0/D_802091D8/D_802091CC/D_80209278 are
 * s32 and D_80209280/D_80209268 are u8[] in
 * include/globals.h. D_80209200/D_80209270 are not in the
 * header, local externs below. Callees are in
 * include/prototypes.h.)
 *
 * Stores D_8020FFE8 (if D_8020C038 != 0) or D_8020FFDC into
 * the word D_80209200. Stores 0x91 at D_80209280[D_802091D4]
 * if func_800BB768() < 9, else 0x51. Stores 0xFF at the byte
 * D_80209270 and at D_80209268[low byte of D_80209200 - 9],
 * the low byte + 0x80 at D_80209280[D_802091D0], and the low
 * byte at D_80209280[D_802091D8]; calls func_800BB8D8();
 * stores 0xFF again at D_80209268[low byte - 9] and at
 * D_80209268[D_80209200 - 9]. Then, if D_802091CC >= 0,
 * fills D_80209280[D_802091CC] down to D_80209280[0]: each
 * step calls func_800BB65C(0x10, D_80209268), picks
 * idx = gameRandBelow(count - 1) where count starts at
 * D_80209278 - 2 and decrements each step (idx 0 when count
 * is 0; count can go negative on later steps, as in the asm),
 * stores D_80209268[idx] + 0x80 into the output byte, and
 * marks D_80209268[idx] = 0xFF.
 */

extern s32 D_80209200;
extern u8 D_80209270;

#ifdef NON_MATCHING
s32 func_800BBFD8(void) {
    s32 count;
    s32 i;
    D_80209200 = D_8020C038 != 0 ? D_8020FFE8 : D_8020FFDC;
    D_80209280[D_802091D4] = func_800BB768() < 9 ? 0x91 : 0x51;
    D_80209270 = 0xFF;
    D_80209268[(u8)D_80209200 - 9] = 0xFF;
    D_80209280[D_802091D0] = (u8)D_80209200 + 0x80;
    D_80209280[D_802091D8] = (u8)D_80209200;
    func_800BB8D8();
    D_80209268[(u8)D_80209200 - 9] = 0xFF;
    D_80209268[D_80209200 - 9] = 0xFF;
    count = D_80209278 - 2;
    for (i = D_802091CC; i >= 0; i--) {
        s32 idx;
        func_800BB65C(0x10, D_80209268);
        idx = count != 0 ? gameRandBelow(count - 1) : 0;
        count--;
        D_80209280[i] = D_80209268[idx] + 0x80;
        D_80209268[idx] = 0xFF;
    }
    return 0;
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f25E34/func_800BBFD8.s")
#endif

/* Converted wave176 w1 tranche 6: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */





void func_800BC174(void) {
    int i;
    D_8020C294 = 0;
    D_8020C298 = 0;
    for (i = 0; i < 16; i++) {
        D_80209280[i] = 9;
    }
    switch (D_8020918C) {
    case 0:
        func_800BB9C4_func_800BC174();
        break;
    case 1:
        func_800BBB78_func_800BC174();
        break;
    case 2:
        func_800BBFD8_func_800BC174();
        break;
    }
}

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

void func_800BC21C(s32 arg0, char *arg1) {
    (*((u8*)((char*)(arg1)))) = D_80209280[arg0] & 0x1F;
    if (D_80209280[arg0] & 0x80) {
        (*((u8*)((char*)(arg1)+0x2))) = 5;
    } else {
        (*((u8*)((char*)(arg1)+0x2))) = 0;
    }
    if (D_80209280[arg0] & 0x20) {
        (*((u8*)((char*)(arg1)+0x2))) = 7;
    } else {
        (*((u8*)((char*)(arg1)+0x2))) = (*((u8*)((char*)(arg1)+0x2)));
    }
    (*((u8*)((char*)(arg1)+0x1))) = 0;
    if ((*((u8*)((char*)(arg1)))) == *D_80209204) {
        (*((u8*)((char*)(arg1)+0x1))) = *D_80209208 ^ 1;
        if ((*((u8*)((char*)(arg1)+0x2))) == *D_8020920C) {
            if ((*((u8*)((char*)(arg1)+0x2))) == 5) {
                (*((u8*)((char*)(arg1)+0x2))) = 6;
            } else if ((*((u8*)((char*)(arg1)+0x2))) == 6) {
                (*((u8*)((char*)(arg1)+0x2))) = 5;
            } else if ((*((u8*)((char*)(arg1)+0x2))) == 7) {
                (*((u8*)((char*)(arg1)+0x2))) = 8;
            }
        }
    }
    if ((*((u8*)((char*)(arg1)))) == 0x11 && (D_80209280[arg0] & 0x40)) {
        D_8020C294 = D_8020C038 == 0 ? 2 : 1;
    }
}

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped).
   Exception-view casts where the canonical decl differs from the
   local view this function was matched with. */





void func_800BC344(void) {
    gameLoadSequence_func_800BC344(D_8012C498[(*((u8*)&D_802091EC))]);
    gameWaitFrames_func_800BC344(1);
    gameStartLoadedSequence_func_800BC344();
    {
        int v;
        v = D_8012C46C[(*((u8*)&D_802091EC))];
        gameSetTextArchiveStream_func_800BC344(((char*)&gameTextLayer0), 4, 0x14, v + 0xC000, 0xC);
    }
}

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped).
   Exception-view casts where the canonical decl differs from the
   local view this function was matched with. */


void func_800BC3C4(void) {
    gameStepTextStream_func_800BC3C4(((char*)&gameTextLayer0), 4, 0x14, 2, 0xC, 0);
}

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */







void func_800BC400(void) {
    int dummy;
    int x;
    int y;
    x = func_800BB768_func_800BC400();
    gameLoadSequence_func_800BC400(D_8012C4F0[(*((s32*)((char*)(((char*)&D_8012C3C4+(x)*12)))))]);
    gameWaitFrames_func_800BC400(1);
    gameStartLoadedSequence_func_800BC400();
    y = D_8012C4C4[(*((s32*)((char*)(((char*)&D_8012C3C4+(x)*12)))))];
    gameSetTextArchiveStream_func_800BC400(((char*)&gameTextLayer0), 4, 0x14, y + 0xC000, 0xC);
}

/* Converted wave172 w1 tranche 2: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */


void func_800BC4B0(void) {
    gameStepTextStream_func_800BC4B0(&gameTextLayer0, 4, 0x14, 2, 0xC, 0);
}

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */





void func_800BC4EC(void) {
    gameLoadSequence_func_800BC4EC(0x11);
    gameWaitFrames_func_800BC4EC(1);
    gameStartLoadedSequence_func_800BC4EC();
    gameSetTextArchiveStream_func_800BC4EC(&gameTextLayer0, 4, 0x14, 0xC013, 0xC);
}

/* Converted wave176 w1 tranche 6: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */


void func_800BC53C(void) { gameStepTextStream_func_800BC53C(&gameTextLayer0, 4, 0x14, 2, 0xC, 0); }

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped).
   Exception-view casts where the canonical decl differs from the
   local view this function was matched with. */





void func_800BC578(void) {
    int v;
    int x;
    gameLoadSequence_func_800BC578(D_8012C574[*D_80209204]);
    gameWaitFrames_func_800BC578(1);
    gameStartLoadedSequence_func_800BC578();
    if (D_8020C294 == 0) {
        v = 0;
    } else {
        v = 1;
    }
    x = D_8012C51C[v][*D_80209204];
    gameSetTextArchiveStream_func_800BC578(((char*)&gameTextLayer0), 4, 0x14, x + 0xC000, 1);
}

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped).
   Exception-view casts where the canonical decl differs from the
   local view this function was matched with. */


void func_800BC630(void) {
    gameStepTextStream_func_800BC630(((s32*)&gameTextLayer0), 4, 0x14, 2, 1, 0);
}

/* Converted wave175 w1 tranche 5: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */






void func_800BC66C(void) {
    int v;
    int temp;
    gameLoadSequence_func_800BC66C(D_8012C968[*D_80209218]);
    gameWaitFrames_func_800BC66C(1);
    gameStartLoadedSequence_func_800BC66C();
    if (*D_80209218 == 0) {
        v = 0;
    } else {
        v = 11;
    }
    v += *D_80209210 - 9;
    temp = D_8012C5A0[v][*D_80209204];
    gameSetTextArchiveStream_func_800BC66C(&gameTextLayer0, 4, 0x14, temp + 0xC000, 1);
    D_8020922C = 0;
}

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */


void func_800BC740(void) {
    gameStepTextStream_func_800BC740(&gameTextLayer0, 4, 0x14, 2, 1, 0);
}

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */

   
void func_800BC77C(void) {
    int x;
    int v;
    gameLoadSequence_func_800BC77C(D_8012CB78[*D_80209218]);
    gameWaitFrames_func_800BC77C(1);
    gameStartLoadedSequence_func_800BC77C();
    x = *D_80209210 - 9;
    v = D_8012C994[x][*D_80209204];
    gameSetTextArchiveStream_func_800BC77C(&gameTextLayer0, 4, 0x14, v + 0xC000, 1);
    D_8020922C = 0;
}

/* Converted wave173 w1 tranche 3: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */


void func_800BC830(void){ gameStepTextStream_func_800BC830(&gameTextLayer0,4,0x14,2,1,0); }

/* Converted wave176 w1 tranche 6: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */


void func_800BC86C(void) {
    if (D_8020C038 == 0) {
        gameLoadOverlay_func_800BC86C(1, 0x50);
        return;
    }
    gameLoadOverlay_func_800BC86C(1, 0x51);
}

/* NON_MATCHING candidate (wave205 w2) -- NOT matched. Piece: src/f25E34.c.
 * func_800BC8B0, 1920B. No prototype in prototypes.h;
 * definition s32(void) (no caller in src). Globals
 * D_80209194/98/9C/A0/A4/A8/B8/BC/C0/C4 and D_80215DD0
 * are absent from globals.h, local externs;
 * func_800C62F4/func_800B9D54/func_800C6330/
 * func_800A6600 have no prototypes, local externs.
 * rec = (char *)&D_8020FE80 + D_8020C038 * 0x58 +
 * D_80209168 * 8. D_802091AC = 3, D_802091B8/BC/C0/C4
 * = 0; func_800C62F4(), func_800BD520(),
 * func_800BD878(); D_80209194/98/9C/A0/A4/A8 = bytes
 * rec+0x2D3A..+0x2D3F (in 3B, 3F, 3C, 3D, 3E, 3A
 * order); func_800BDB40(); D_80209190 =
 * func_800BDAB8(); func_800B9D54(); D_8020918C =
 * func_800BD90C(), reset to 0 when it is 1 or 2 and
 * func_800BD980(D_8020918C) != 1; D_802091AC = 0 when
 * the (possibly reset) value is 2, D_8020916C =
 * D_802091AC; func_800BDB18(value) (further arguments
 * set up in the asm; prototype is s32(s32));
 * func_800BD9B8(D_8020918C); result = func_800BDB84();
 * D_80215DD0[D_8020C038] += D_8020C060; func_800BD388(),
 * func_800C6330(), func_800BF550(), func_800BC86C(),
 * func_800BF6D4(). Switch on D_8020918C, with ctr =
 * (char *)&D_8020FE80 + D_8020C038 * 0xB + *D_80209204:
 * case 0: when D_80209178 == 1, func_800A6424(bytes
 * D_802091EC+0/+1/+2, 0, func_800BC344, func_800BC3C4,
 * NULL, NULL) and byte rec+0x2D38 |= 1 when that byte
 * lacked bit 1, then byte rec+0x2D38 |= 2; byte
 * ctr+0x2E27 increments capped at 0x64, wrapping to 0
 * at 0x64. Case 1: when D_80209178 == 1, n =
 * func_800BB768(); func_800A6424 on the 0xC-byte table
 * entry at (char *)&D_8012C3C4 + n * 0xC (three s32s)
 * with (0, func_800BC400, func_800BC4B0, NULL, NULL)
 * when n < 8 and n != 5, or n == 8 and
 * func_800BAEC4(0x6E) != 0; with (1, func_800BC400,
 * func_800BC4B0, func_800BC4EC, func_800BC53C) when
 * n == 5; byte rec+0x2D38 |= 8 when n == 0, |= 4 when
 * n == 5 or n >= 6; byte ctr+0x2E3D increments/wraps
 * like case 0; byte rec+0x2D38 &= 0xFD. Case 2:
 * func_800A6600() when D_80209178 == 1 and D_8020C294
 * != 0; byte rec+0x2D38 &= 0xFB. Finally bytes
 * rec+0x2D3A..+0x2D3F are restored from
 * D_80209194/98/9C/A0/A4/A8, gameUpdateStateChecksum
 * (&D_8020FE80), and result is returned.
 * Fields by offset.
 */

extern s32 D_80209194;
extern s32 D_80209198;
extern s32 D_8020919C;
extern s32 D_802091A0;
extern s32 D_802091A4;
extern s32 D_802091A8;
extern s32 D_802091B8;
extern s32 D_802091BC;
extern s32 D_802091C0;
extern s32 D_802091C4;
extern s32 D_80215DD0[];
extern void func_800C62F4(void);
extern void func_800B9D54(void);
extern void func_800C6330(void);
extern void func_800A6600(void);
extern void func_800BD520(void);

#ifdef NON_MATCHING
s32 func_800BC8B0(void) {
    char *rec;
    char *ctr;
    char *entry;
    s32 value;
    s32 result;
    s32 n;

    D_802091AC = 3;
    D_802091B8 = 0;
    D_802091BC = 0;
    D_802091C0 = 0;
    D_802091C4 = 0;
    func_800C62F4();
    func_800BD520();
    func_800BD878();
    rec = (char *)&D_8020FE80 + D_8020C038 * 0x58 +
          D_80209168 * 8;
    D_80209198 = (u8)rec[0x2D3B];
    D_8020919C = (u8)rec[0x2D3F];
    D_802091A0 = (u8)rec[0x2D3C];
    D_802091A4 = (u8)rec[0x2D3D];
    D_802091A8 = (u8)rec[0x2D3E];
    D_80209194 = (u8)rec[0x2D3A];
    func_800BDB40();
    D_80209190 = func_800BDAB8();
    func_800B9D54();
    value = func_800BD90C();
    D_8020918C = value;
    n = func_800BD980(value);
    if ((value == 1 || value == 2) && n != 1) {
        D_8020918C = 0;
        value = 0;
    }
    if (value == 2) {
        D_802091AC = 0;
    }
    D_8020916C = D_802091AC;
    func_800BDB18(value);
    func_800BD9B8(D_8020918C);
    result = func_800BDB84();
    D_80215DD0[D_8020C038] += D_8020C060;
    func_800BD388();
    func_800C6330();
    func_800BF550();
    func_800BC86C();
    func_800BF6D4();
    rec = (char *)&D_8020FE80 + D_8020C038 * 0x58 +
          D_80209168 * 8;
    ctr = (char *)&D_8020FE80 + D_8020C038 * 0xB + *D_80209204;
    switch (D_8020918C) {
    case 0:
        if (D_80209178 == 1) {
            if (!(rec[0x2D38] & 1)) {
                func_800A6424(
                    (u8)((char *)&D_802091EC)[0],
                    (u8)((char *)&D_802091EC)[1],
                    (u8)((char *)&D_802091EC)[2], 0,
                    func_800BC344, (s32 (*)())func_800BC3C4,
                    NULL, NULL);
                rec[0x2D38] = (char)(rec[0x2D38] | 1);
            }
            rec[0x2D38] = (char)(rec[0x2D38] | 2);
        }
        if ((u8)ctr[0x2E27] < 0x64) {
            ctr[0x2E27]++;
        }
        if ((u8)ctr[0x2E27] == 0x64) {
            ctr[0x2E27] = 0;
        }
        break;
    case 1:
        if (D_80209178 == 1) {
            n = func_800BB768();
            entry = (char *)&D_8012C3C4 + n * 0xC;
            if (n == 5) {
                func_800A6424(*(s32 *)entry, *(s32 *)(entry + 4),
                              *(s32 *)(entry + 8), 1,
                              func_800BC400,
                              (s32 (*)())func_800BC4B0,
                              func_800BC4EC,
                              (s32 (*)())func_800BC53C);
            } else {
                s32 fire = n < 8;

                if (n == 8) {
                    fire = func_800BAEC4(0x6E) != 0;
                }
                if (fire && n < 8) {
                    func_800A6424(
                        *(s32 *)entry, *(s32 *)(entry + 4),
                        *(s32 *)(entry + 8), 0, func_800BC400,
                        (s32 (*)())func_800BC4B0, NULL, NULL);
                } else if (fire) {
                    func_800A6424(
                        *(s32 *)entry, *(s32 *)(entry + 4),
                        *(s32 *)(entry + 8), 0, func_800BC400,
                        (s32 (*)())func_800BC4B0, NULL, NULL);
                }
            }
            if (n == 0) {
                rec[0x2D38] = (char)(rec[0x2D38] | 8);
            } else if (n == 5 || n >= 6) {
                rec[0x2D38] = (char)(rec[0x2D38] | 4);
            }
        }
        if ((u8)ctr[0x2E3D] < 0x64) {
            ctr[0x2E3D]++;
        }
        if ((u8)ctr[0x2E3D] == 0x64) {
            ctr[0x2E3D] = 0;
        }
        rec[0x2D38] = (char)(rec[0x2D38] & 0xFD);
        break;
    case 2:
        if (D_80209178 == 1 && D_8020C294 != 0) {
            func_800A6600();
        }
        rec[0x2D38] = (char)(rec[0x2D38] & 0xFB);
        break;
    default:
        break;
    }
    rec[0x2D3F] = (char)D_8020919C;
    rec[0x2D3C] = (char)D_802091A0;
    rec[0x2D3D] = (char)D_802091A4;
    rec[0x2D3E] = (char)D_802091A8;
    rec[0x2D3B] = (char)D_80209198;
    rec[0x2D3A] = (char)D_80209194;
    gameUpdateStateChecksum(&D_8020FE80);
    return result;
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f25E34/func_800BC8B0.s")
#endif

/* Converted wave171 w6 pilot: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */


void func_800BD030(void) {
    if (D_80209170 < 200) {
        if (D_8020C038 == 0) {
            gameLoadOverlay_func_800BD030(1, 0x3C);
        } else {
            gameLoadOverlay_func_800BD030(1, 0x3D);
        }
    }
}

/* Converted wave172 w1 tranche 2: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */


u8 func_800BD088(void) {
    int t;
    D_80209170 = 0xFF;
    D_802091C0 = 0;
    if (D_8020918C <= 0 && D_8020917C >= 2 && D_8020917C < 0x50) {
        if (D_8020919C == 3) {
            if (D_802091BC == 0) {
                if (D_802091B0 == 0) {
                    D_80209170 = func_800B95F0_func_800BD088(5, 0);
                } else {
                    D_80209170 = func_800B95F0_func_800BD088(6, 0);
                }
                if (D_80209170 != 0xFF) {
                    D_802091BC = 1;
                    D_802091C0 = 1;
                }
            }
        } else if (D_8020919C == 5) {
            if (D_802091B8 == 0) {
                if (D_802091B0 == 0) {
                    D_80209170 = func_800B95F0_func_800BD088(4, 0);
                } else {
                    D_80209170 = func_800B95F0_func_800BD088(5, 0);
                }
                if (D_80209170 != 0xFF) {
                    D_802091B8 = 1;
                    D_802091C0 = 1;
                    D_8020919C = 0;
                }
            }
        } else if (D_802091C8 == D_802091CC || D_802091C8 == D_802091D0) {
            t = D_8020C060 % 60 * 0xA6 / 100;
            if (t % 10 == t / 10) {
                if (D_802091B8 == 0) {
                    if (D_802091B0 == 0) {
                        D_80209170 = func_800B95F0_func_800BD088(4, 0);
                    } else {
                        D_80209170 = func_800B95F0_func_800BD088(5, 0);
                    }
                    if (D_80209170 != 0xFF) {
                        D_802091B8 = 1;
                        D_802091C0 = 1;
                    }
                }
            } else if (!(t & 1) && D_802091BC == 0) {
                if (D_802091B0 == 0) {
                    D_80209170 = func_800B95F0_func_800BD088(5, 0);
                } else {
                    D_80209170 = func_800B95F0_func_800BD088(6, 0);
                }
                if (D_80209170 != 0xFF) {
                    D_802091BC = 1;
                    D_802091C0 = 1;
                }
            }
        }
    }
    return ((u8 *)&D_80209170)[3];
}

/* Converted wave173 w1 tranche 3: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */

void func_800BD388(void) {
    D_80209194 = 0;
    if (D_80209178 == 1) {
        switch (D_8020918C) {
        case 0:
            D_80209198++;
            break;
        case 1:
            D_802091A0++;
            D_80209198 = 0;
            break;
        case 2:
            D_802091A0 = 0;
            break;
        }
        D_80209194 = 1;
        D_802091A4 = 0;
        D_802091A8 = 0;
    } else if (D_80209178 == 2) {
        D_80209198 = 0;
        D_802091A0 = 0;
        D_802091A4++;
        D_802091A8 = 0;
    } else if (D_80209178 == 0) {
        D_80209198 = 0;
        D_802091A0 = 0;
        D_802091A4 = 0;
        D_802091A8++;
    } else {
        D_80209198 = 0;
        D_802091A0 = 0;
        D_802091A4 = 0;
        D_802091A8 = 0;
    }
    if (D_802091A8 >= 2) {
        D_80209194 = -1;
    }
    if (D_802091A4 >= 2) {
        D_80209194 = 1;
    }
}

/* NON_MATCHING candidate (wave197 w4) -- NOT matched. Piece: src/f25E34.c.
 * No prototype in prototypes.h; D_80209224/D_80209228/
 * D_8020C0CC/D_80209110 absent from globals.h, local externs; the
 * D_8020FFxx/D_8020C068/D_8020C120 header scalars and
 * structs are addressed by cast. Points the player
 * record pointers at the D_8020C038-selected side:
 * D_8020921C = C038 ? &D_8020BBDC : &D_8020B780,
 * D_80209224 = ? &D_8020B1A4 : &D_8020AEA8,
 * D_80209204 = ? &D_8020FFE8 : &D_8020FFDC,
 * D_80209208 = ? &D_8020FFEC : &D_8020FFE0,
 * D_8020920C = ? &D_8020FFF0 : &D_8020FFE4, and the
 * mirrored D_80209220/D_80209228/D_80209210/D_80209214/
 * D_80209218 with the sides swapped. Then
 * D_802091E8 = 0, D_80209170 = 0xFF, D_80209178 = 0,
 * D_80209174 = 0, both words at D_8020C068 = 0,
 * func_800A985C(), word+0x174 of both records =
 * D_8012C3A0[D_8020FF70], D_802091AC =
 * func_800BAEC4(0x68) ? 10 : 3, raised to 0x7FFF when
 * func_800BAEC4(0x69) is nonzero (else stored back
 * unchanged), D_8020C278 = 1, D_8020917C = 0,
 * D_802091C8 = 0, D_8020C0CC = 0, D_80209164 =
 * D_8020C038, D_8020C060 = 0, D_8020C064 = 0, the 21
 * words D_80209110..D_80209160 zeroed, bytes
 * D_8020C120/D_8020C123 and every 3rd byte from
 * D_8020C126 to D_8020C13B set to 0xFF, word
 * D_8020FE80+0x178 = 1, D_802091B0/D_802091B8/
 * D_802091BC/D_802091C0 = 0, and gameUpdateStateChecksum().
 */

#ifdef NON_MATCHING
extern void *D_80209224;
extern void *D_80209228;
extern s32 D_8020C0CC;
extern char D_8020B1A4[];
extern char D_8020FFE0[];
extern s32 D_80209110;

void func_800BD520(void) {
    s32 side = D_8020C038;
    s32 byte;
    s32 *word;
    u8 *ptr;

    D_8020921C = (void *)(side ? (char *)&D_8020BBDC
                               : (char *)D_8020B780);
    D_80209224 = side ? (void *)D_8020B1A4 : (void *)D_8020AEA8;
    D_80209204 = side ? (s32 *)&D_8020FFE8 : (s32 *)&D_8020FFDC;
    D_80209208 = side ? &D_8020FFEC : (s32 *)D_8020FFE0;
    D_8020920C = side ? &D_8020FFF0 : &D_8020FFE4;
    D_80209220 = (void *)(side ? (char *)D_8020B780
                               : (char *)&D_8020BBDC);
    D_80209228 = side ? (void *)D_8020AEA8 : (void *)D_8020B1A4;
    D_80209210 = side ? (s32 *)&D_8020FFDC : (s32 *)&D_8020FFE8;
    D_80209214 = side ? (s32 *)D_8020FFE0 : &D_8020FFEC;
    D_80209218 = side ? &D_8020FFE4 : &D_8020FFF0;
    D_802091E8 = 0;
    D_80209170 = 0xFF;
    D_80209178 = 0;
    D_80209174 = 0;
    ((s32 *)&D_8020C068)[0] = 0;
    ((s32 *)&D_8020C068)[1] = 0;
    func_800A985C();
    byte = D_8012C3A0[D_8020FF70];
    *(s32 *)((char *)D_80209220 + 0x174) = byte;
    *(s32 *)((char *)D_8020921C + 0x174) = byte;
    D_802091AC = func_800BAEC4(0x68) != 0 ? 10 : 3;
    if (func_800BAEC4(0x69) != 0) {
        D_802091AC = 0x7FFF;
    } else {
        D_802091AC = D_802091AC;
    }
    D_8020C278 = 1;
    D_8020917C = 0;
    D_802091C8 = 0;
    D_8020C0CC = 0;
    D_80209164 = D_8020C038;
    D_8020C060 = 0;
    D_8020C064 = 0;
    for (word = &D_80209110; word < &D_80209164; word++) {
        *word = 0;
    }
    *(u8 *)&D_8020C120 = 0xFF;
    *((u8 *)&D_8020C120 + 3) = 0xFF;
    for (ptr = (u8 *)&D_8020C120 + 6;
         ptr != (u8 *)&D_8020C120 + 0x1E; ptr += 0xC) {
        ptr[0] = 0xFF;
        ptr[3] = 0xFF;
        ptr[6] = 0xFF;
        ptr[9] = 0xFF;
    }
    *(s32 *)((char *)&D_8020FE80 + 0x178) = 1;
    D_802091B0 = 0;
    D_802091B8 = 0;
    D_802091BC = 0;
    D_802091C0 = 0;
    gameUpdateStateChecksum();
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f25E34/func_800BD520.s")
#endif

/* Converted wave177 w1 tranche 7: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */

 
void func_800BD878(void){ *D_80209210=0xF; func_800C0130_func_800BD878(D_8020C038==0?0:2); D_80209168=*D_80209204; D_80209220->unk1A4=1; D_8020921C->unk1A4=D_80209220->unk1A4; gameUpdateStateChecksum_func_800BD878(&D_8020FE80); }

/* Converted wave174 w1 tranche 4: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */


int func_800BD90C(void) {
    if (func_800BB768() >= 5 && D_802091A0 > 0) {
        D_80209198 = 0;
        D_802091A0 = 0;
        return 2;
    }
    if (D_80209198 > 0) {
        D_80209198 = 0;
        return 1;
    }
    return 0;
}

/* Converted wave179 w1 tranche 9: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */


int func_800BD980(int arg0) { if (arg0 != 0) { return gameLoadOverlay_func_800BD980(0, arg0 + 0x13, arg0); } return 1; }

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */



void func_800BD9B8(int arg0) {
    int v;
    if (arg0 == 2) {
        D_80209190 = 6;
    } else {
        v = func_800BDAB8_func_800BD9B8();
        if (v == D_80209190) {
            D_8020919C++;
        } else {
            D_8020919C = 0;
        }
        D_80209190 = v;
    }
    (((char*)&D_8020FE80) + D_8020C038 * 0x58 + D_80209168 * 8)[0x2D39] = D_80209190;
    gameUpdateStateChecksum_func_800BD9B8(((char*)&D_8020FE80));
    D_802091D8 = (*((s32*)((char*)(((char*)&D_8012CBC8+(arg0)*16)))));
    D_802091D4 = (*((s32*)((char*)(((char*)&D_8012CBC8+(arg0)*16))+0x4)));
    D_802091D0 = (*((s32*)((char*)(((char*)&D_8012CBC8+(arg0)*16))+0x8)));
    D_802091CC = (*((s32*)((char*)(((char*)&D_8012CBC8+(arg0)*16))+0xC)));
}

/* Converted wave176 w1 tranche 6: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */



int func_800BDAB8(void) {
    int v0;
    int v1;
    v0 = func_80339D50_func_800BDAB8(func_80339D90_func_800BDAB8(D_80209164, D_80209168 - 9));
    v1 = v0 + D_80209194;
    if (v1 < 0) {
        v1 = 0;
    }
    if (v1 >= 6) {
        v1 = 6;
    }
    return v1;
}

/* Converted wave179 w1 tranche 9: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */


int func_800BDB18(int a) { return gameLoadOverlay_func_800BDB18(0, a + 9, a); }

/* Converted wave176 w1 tranche 6: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */

 
void func_800BDB40(void){ if(D_8020C038==0){ gameLoadOverlay_func_800BDB40(1,0x32); } else { gameLoadOverlay_func_800BDB40(1,0x33); } }

/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

 s32 func_800A7708_func_800BDB84(void); 
  
  
  
s32 func_800BDB84(void) {
    s32 ret;
    u8 savedByte;
    s32 savedC0;
    s32 x;
    func_800BC174_func_800BDB84();
loop1:
    ret = func_800BE48C_func_800BDB84() != 2;
    if (ret != 0) goto done;
loop2:
    func_800BF1A4_func_800BDB84();
loop3:
    if (func_800BAEC4(0x69) != 0) {
        D_8020916C = D_802091AC;
    }
    D_80209234 = 0;
    D_802091B4 = D_8020916C;
    ret = func_800A7708_func_800BDB84();
    if (D_8020918C != 2) {
        switch (ret) {
        case 0: {
            func_800BE0BC_func_800BDB84();
            (*((s8*)((char*)(((char*)&D_8020C120+(D_802091C8)*3))))) = *D_80209210;
            (*((s8*)((char*)(((char*)&D_8020C120+(D_802091C8)*3))+0x1))) = *D_80209214;
            (*((s8*)((char*)(((char*)&D_8020C120+(D_802091C8)*3))+0x2))) = *D_80209218;
            x = (*((s32*)((char*)(D_8020921C)+0x174)));
            if (x < 0x1F) (*((s32*)((char*)(D_8020921C)+0x174))) = x + 1;
            if (D_802091E8 == 1) D_802091E8 = 3;
            func_800BF3E8_func_800BDB84(x);
            func_800B9D90_func_800BDB84();
            func_800BF550_func_800BDB84();
            D_802091C8 += 1;
            (*((u8*)((char*)(D_8020921C)+0x1A4))) += 1;
            break;
        }
        case 1: {
            x = (*((s32*)((char*)(D_8020921C)+0x174)));
            if (D_8012C3A0[D_8020FF70] - 4 < x) (*((s32*)((char*)(D_8020921C)+0x174))) = x - 1;
            if (D_802091E8 == 0) {
                if (D_802091CC >= D_802091C8) D_802091E8 = 5;
                if (D_802091C8 == D_802091D0) D_802091E8 = 1;
                if (D_802091C8 == D_802091D4) D_802091E8 = 2;
            } else if (D_802091E8 == 1) {
                D_802091E8 = 4;
            }
            break;
        }
        case 2: {
            *D_80209210 = 0x13;
            if (*D_80209204 != *D_80209210) {
                *D_80209214 = 0;
            } else {
                *D_80209214 = 1;
            }
            *D_80209218 = 0;
            if (D_8020C038 == 0) {
                func_800C027C_func_800BDB84();
                goto case2tail;
            } else {
                func_800C0258_func_800BDB84();
                goto case2tail;
            }
            goto case2tail;

        }
        }
    } else {
        switch (ret) {
        case 0: {
            if (*D_80209210 != 0x11 || D_8020C294 == 0 || D_8020C298 >= 3) {
                func_800BE0BC_func_800BDB84();
                (*((s8*)((char*)(((char*)&D_8020C120+(D_802091C8)*3))))) = *D_80209210;
                (*((s8*)((char*)(((char*)&D_8020C120+(D_802091C8)*3))+0x1))) = *D_80209214;
                (*((s8*)((char*)(((char*)&D_8020C120+(D_802091C8)*3))+0x2))) = *D_80209218;
                x = (*((s32*)((char*)(D_8020921C)+0x174)));
                if (x < 0x1F) (*((s32*)((char*)(D_8020921C)+0x174))) = x + 1;
                D_802091C8++;
                (*((u8*)((char*)(D_8020921C)+0x1A4))) += 1;
                func_800BF3E8_func_800BDB84(x);
                func_800BF550_func_800BDB84();
            } else {
                goto loop3;
            }
            break;
        }
        case 1: {
            x = (*((s32*)((char*)(D_8020921C)+0x174)));
            if (D_8012C3A0[D_8020FF70] - 4 < x) (*((s32*)((char*)(D_8020921C)+0x174))) = x - 1;
            if (D_802091C8 == D_802091D4) {
                D_802091E8 = 2;
            } else {
                D_802091E8 = 5;
            }
            break;
        }
        }
    }
    if (ret != 2) goto loop1;
done:
    return ret;
        case2tail:
            if (func_800BAEC4(0x69) != 0) D_8020916C = D_802091AC;
            savedByte = D_80209170;
            savedC0 = D_802091C0;
            D_80209170 = 0x6E;
            D_802091C0 = 1;
            gameUpdateStateChecksum_func_800BDB84(((char*)&D_8020FE80));
            D_8020C07C = 0;
            D_802091B4 = D_8020916C;
            func_800A7708_func_800BDB84();
            func_800BE0BC_func_800BDB84();
            *D_80209210 = D_802091DC;
            *D_80209214 = D_802091E0;
            *D_80209218 = D_802091E4;
            gameUpdateStateChecksum_func_800BDB84(((char*)&D_8020FE80));
            func_800BF3E8_func_800BDB84();
            func_800BF550_func_800BDB84();
            D_80209170 = savedByte;
            D_802091C0 = savedC0;
            goto loop2;
}

/* Converted wave175 w1 tranche 5: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */

void func_800BE0BC(void) {
    if (D_8020916C != D_802091AC) {
        D_802091B0 = 1;
    } else {
        D_802091B0 = 0;
    }
}

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped).
   Exception-view casts where the canonical decl differs from the
   local view this function was matched with. */


void func_800BE0F4(int arg0) {
    int idx;
    int v;
    int *p;
    if (arg0 == 0) {
        v = 1;
        idx = 0;
    } else {
        idx = arg0 / 32;
        v = D_8012CBF8[arg0 % 32];
    }
    p = (int *)(((char*)&D_8020FE80) + D_8020C038 * 0x1C + idx * 4);
    p[0x5C98 / 4] |= v;
    gameUpdateStateChecksum_func_800BE0F4(((char*)&D_8020FE80), idx);
}

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

int func_800BE188(int a0) {
    int v; int idx;
    if (a0 == 0) { v = 1; idx = 0; }
    else { idx = a0 / 32; v = D_8012CBF8[a0 % 32]; }
    if (((s32*)((char*)(((char*)&D_80215B18+(D_8020C038)*28))))[idx] & v) return 1;
    return 0;
}

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

s32 func_800BE210(s32 arg0, s32 arg1) {
    s32 i;
    for (i = 0; i < 0xF; i++) {
        if (((u8 (*)[11][15])((char*)(&D_8020FE80)+0x5B4E))[D_8020C038][arg1][i] == arg0) {
            return 1;
        }
    }
    return 0;
}

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */


void func_800BE2F8(int arg0, int arg1) {
    int i;
    for (i = 0; i < 15; i++) {
        if (((u8 (*)[11][15])((char*)(&D_8020FE80)+0x5B4E))[D_8020C038][arg1][i] == 0xff || ((u8 (*)[11][15])((char*)(&D_8020FE80)+0x5B4E))[D_8020C038][arg1][i] == arg0) break;
    }
    ((u8 (*)[11][15])((char*)(&D_8020FE80)+0x5B4E))[D_8020C038][arg1][i] = arg0;
    func_800BE0F4_func_800BE2F8(arg0);
}
