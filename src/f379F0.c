#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"
void gameUpdateStateChecksum_func_800CD0A4();

/* NON_MATCHING candidate (wave193 w4) -- NOT matched. Piece: src/f379F0.c.
 * Best known diff: 146 words (near-misses).
 * void func_800CCDF0(s32, s32) matches prototypes.h.
 * D_80215BC0/D_8020FE80 header structs cast to char*.
 * Rebuilds the 256-byte record at D_80215BC0 + arg0 * 256:
 * zeroes it, bails unless state D_8020FE80 has +0x54 == 0,
 * +0x64 < 2 and +0x58 == 2, marks bytes 0xD4..0xE2 (even)
 * 1, and for arg1 < 9 (arg1 >= 20 first clamped to 8)
 * copies 0xC4 bytes from state + 3528 * arg0 + 1764 *
 * state+0x64 + 196 * arg1 + 0x11F0. Then shifts 0x1C-byte
 * records up (3 records after a copy, else 8; dst
 * buf+0x58 descending, src buf+0x3C), clears buf+4..0xC
 * and bytes 0x10..0x1B, shifts words 0x78..0x98 up by 4,
 * zeroes s16s 0xA4..0xB6 (even), increments the buf+0
 * counter (clamped to 0x3B9AC9FF at 0x3B9ACA00) and the
 * u16+0x74 count (clamped to 4 at 5), clears buf+0x78.
 */

#ifdef NON_MATCHING
void func_800CCDF0(s32 arg0, s32 arg1) {
    char *buf = (char *)&D_80215BC0 + arg0 * 256;
    char *state = (char *)&D_8020FE80;
    s32 records;
    s32 i;
    s32 counter;

    for (i = 0; i < 256; i++) {
        buf[i] = 0;
    }
    if (*(s32 *)(state + 0x54) != 0) {
        return;
    }
    if (*(s32 *)(state + 0x64) >= 2) {
        return;
    }
    if (*(s32 *)(state + 0x58) != 2) {
        return;
    }
    if (arg1 >= 20) {
        arg1 = 8;
    }
    for (i = 0; i < 8; i++) {
        buf[0xD4 + 2 * i] = 1;
    }
    if (arg1 < 9) {
        char *src = state + 3528 * arg0 +
                    1764 * *(s32 *)(state + 0x64) + 196 * arg1 +
                    0x11F0;

        for (i = 0; i <= 0xC0; i += 4) {
            *(s32 *)(buf + i) = *(s32 *)(src + i);
        }
        records = 3;
    } else {
        records = 8;
    }
    for (i = 0; i < records; i++) {
        s32 *dst = (s32 *)(buf + 0x58 - i * 0x1C);
        s32 *src = (s32 *)(buf + 0x3C - i * 0x1C);
        s32 j;

        for (j = 0; j < 7; j++) {
            dst[j] = src[j];
        }
    }
    *(s32 *)(buf + 0xC) = 0;
    *(s32 *)(buf + 8) = 0;
    *(s32 *)(buf + 4) = 0;
    for (i = 0x10; i < 0x1C; i++) {
        buf[i] = 0;
    }
    for (i = 0x98; i >= 0x78; i -= 4) {
        *(s32 *)(buf + i + 4) = *(s32 *)(buf + i);
    }
    *(s16 *)(buf + 0xB6) = 0;
    counter = *(s32 *)buf + 1;
    *(s32 *)(buf + 0x78) = 0;
    *(s32 *)buf = counter;
    *(s16 *)(buf + 0x74) = *(u16 *)(buf + 0x74) + 1;
    *(s16 *)(buf + 0xB4) = 0;
    *(s16 *)(buf + 0xAE) = 0;
    *(s16 *)(buf + 0xAC) = 0;
    *(s16 *)(buf + 0xA8) = 0;
    *(s16 *)(buf + 0xA6) = 0;
    *(s16 *)(buf + 0xA4) = 0;
    if ((u32)counter >= 0x3B9ACA00) {
        *(s32 *)buf = 0x3B9AC9FF;
    }
    if (*(u16 *)(buf + 0x74) >= 5) {
        *(s16 *)(buf + 0x74) = 4;
    }
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f379F0/func_800CCDF0.s")
#endif

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

void func_800CD058(int arg0) {
    if ((D_8020FE80.unk54) == 0 && (D_8020FE80.unk64) < 2 && (D_8020FE80.unk58) == 2) {
        (*((s16*)((char*)(((char*)&D_80215C00+(arg0)*256))+0xBE))) = 1;
    }
}

/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */


void func_800CD0A4(s32 arg0, s32 arg1) {
    s32 v;
    if ((*((s32*)((char*)(&D_8020FE80)+0x54))) != 0) {
        return;
    }
    v = (*((s32*)((char*)(&D_8020FE80)+0x64)));
    if (v >= 2) {
        return;
    }
    if ((*((s32*)((char*)(&D_8020FE80)+0x58))) != 2) {
        return;
    }
    if (arg1 >= 0x14) {
        arg1 = 8;
    }
    ((Struct_Copy196_4 (*)[2][9])((char*)(&D_8020FE80)+0x11F0))[arg0][v][arg1] = (*((Struct_Copy196_4*)((char*)(((char*)&D_80215BC0+(arg0)*256)))));
    gameUpdateStateChecksum_func_800CD0A4(((char*)&D_8020FE80));
}

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

void func_800CD198(s32 arg0, s32 arg1) {
    u8 *p;
    if ((D_8020FE80.unk54) != 0) return;
    if ((D_8020FE80.unk64) >= 2) return;
    if ((D_8020FE80.unk58) != 2) return;
    if (D_8012249C != 0) return;
    p = &(((u8*)&D_80215BC0)[(arg0 << 8) + (arg1 << 1)]);
    p[0xD5] |= p[0xD4];
}

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped).
   Exception-view casts where the canonical decl differs from the
   local view this function was matched with. */

void func_800CD208(int a0, int a1, int a2) {
    Struct_D_80215BC0 *p;
    if (D_8020FE80.unk54 == 0 && D_8020FE80.unk64 < 2 && D_8020FE80.unk58 == 2 && D_8012249C == 0) {
        p = ((Struct_D_80215BC0*)((char*)&D_80215BC0 + (a0)*256));
        if (p->unkE6 < a1) {
            p->unkE6 = (unsigned int)a1 > 255 ? 255 : a1;
        }
        if (p->unkE7 < a2) {
            p->unkE7 = (unsigned int)a2 > 255 ? 255 : a2;
        }
    }
}

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped).
   Exception-view casts where the canonical decl differs from the
   local view this function was matched with. */

void func_800CD2A8(int a0) {
    if (D_8020FE80.unk54 == 0 && D_8020FE80.unk64 < 2 && D_8020FE80.unk58 == 2 && D_8012249C == 0) {
        (*(Struct_D_80215BC0*)((char*)&D_80215BC0 + (a0)*256)).unkF2++;
    }
}

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped).
   Exception-view casts where the canonical decl differs from the
   local view this function was matched with. */

void func_800CD30C(int a) {
    if (D_8020FE80.unk54 == 0 && D_8020FE80.unk64 < 2 && D_8020FE80.unk58 == 2 && D_8012249C == 0) {
        (*(Struct_D_80215BC0*)((char*)&D_80215BC0 + (a)*256)).unkF4++;
    }
}

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped).
   Exception-view casts where the canonical decl differs from the
   local view this function was matched with. */

void func_800CD370(int arg0) {
    if (D_8020FE80.unk54 == 0 && D_8020FE80.unk64 < 2 && D_8020FE80.unk58 == 2 && D_8012249C == 0) {
        (*(Struct_D_80215BC0*)((char*)&D_80215BC0 + (arg0)*256)).unkF6++;
    }
}

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

void func_800CD3D4(int a0) {
    if ((D_8020FE80.unk54) == 0 && (D_8020FE80.unk64) < 2 && (D_8020FE80.unk58) == 2 && D_8012249C == 0) {
        (*((u16*)((char*)(((char*)&D_80215BC0+(a0)*256))+0xF8)))++;
    }
}

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped).
   Exception-view casts where the canonical decl differs from the
   local view this function was matched with. */

void func_800CD438(s32 a) {
    if (D_8020FE80.unk54 == 0 && D_8020FE80.unk64 < 2 && D_8020FE80.unk58 == 2 && D_8012249C == 0) {
        (*(Struct_D_80215BC0*)((char*)&D_80215BC0 + (a)*256)).unkFA++;
    }
}

/* NON_MATCHING candidate (wave205 w2) -- NOT matched. Piece: src/f379F0.c.
 * func_800CD49C, 1788B. Prototype s32() unspecified in
 * prototypes.h; the asm reads only arg0 and leaves the
 * return value in v0 (the sole caller ignores it), so the
 * candidate returns 0. D_8020C2F0/D_8020FEE4/D_8020FEE8/
 * D_8020FF30/D_8020FF34 are absent from globals.h, local
 * externs; D_80215BC0/D_8020B780/D_8020FE80 are header
 * structs, cast to char*. Match-record update, three
 * mutually exclusive blocks, then
 * gameUpdateStateChecksum(&D_8020FE80).
 * (1) D_8020FED4 == 0, D_8020FEE4 < 2, D_8020FED8 == 2 and
 * arg0 == 0: func_800CDC48 on the s32 pairs at
 * D_80215BC0+0xC4/+0xC8 and +0x1C4/+0x1C8 with the s16
 * difference *(s16 *)((char *)D_8020B780 + 0x30) -
 * *(s16 *)((char *)D_8020B780 + 0x48C) and its negation;
 * score = D_8020C05C / 60, capped to 100 when
 * D_8020C070 == 3 or score >= 101; func_800CDC48 on the
 * pairs at +0xCC/+0xD0 and +0x1CC/+0x1D0 with (score,
 * 100), (100, score) or (score, score) for D_8020C288
 * 0, 1 or 0xFF (other values: neither call); the u16
 * counters at +0xF0/+0x1F0 increment, capped at 0xFFF;
 * and in each 0x100-byte record at D_80215BC0, the nine
 * byte pairs at +0xD4..+0xE5 (even offset, odd mask)
 * double the even byte when it lacks bit 0x20 and shares
 * a bit with the odd byte.
 * (2) arg0 != 0, D_8020FED4 == 0, D_8020FEE4 < 2,
 * D_8020FED8 == 3, s32 D_8020C2F0 and +4 both 1, and
 * D_8020FF30/D_8020FF34 each 0 or 5: with i = D_8020FFDC
 * and j = D_8020FFE8, each replaced by 8 when >= 0x14,
 * A = (char *)&D_8020FE80 + i * 0x5C + D_8020FEE4 * 0x24
 * + 0x184, B = (char *)&D_8020FE80 + j * 0x5C +
 * D_8020FEE4 * 0x24 + 0x910, x = u16 at (char *)&D_8020FE80
 * + D_8020FEE4 * 0x6E4 + i * 0xC4 + 0x1290, y = u16 at
 * the same base + j * 0xC4 + 0x2058: u16 A+8/B+8
 * increment capped at 0xFFF. D_8020C288 == 0: u16 A+0xA
 * increments capped, byte (A + j) + 0xC = 0, s32 A +=
 * y - x and s32 B+4 += x - y when x < y, byte (B + i) +
 * 0xC increments capped at 0xFF. D_8020C288 == 1 is the
 * mirror image (A/B and x/y swapped). Other values:
 * nothing further.
 * (3) arg0 != 0, D_8020FED4 == 1, D_8020FEE8 < 2 and
 * D_8020FED8 == 2: A/B as in (2) but with D_8020FFDC/
 * D_8020FFE8 unclamped and D_8020FEE8 in place of
 * D_8020FEE4; u16 A+8/B+8 increment capped at 0xFFF;
 * D_8020C288 == 0: u16 A+0xA increments capped, byte
 * (A + D_8020FFE8) + 0xC = 0, byte (B + D_8020FFDC) +
 * 0xC increments capped at 0xFF; == 1 mirrors A/B.
 * Fields by offset.
 */

extern s32 D_8020C2F0[];
extern s32 D_8020FEE4;
extern s32 D_8020FEE8;
extern s32 D_8020FF30;
extern s32 D_8020FF34;

#ifdef NON_MATCHING
#define CD49C_INC16(p)                                                 \
    do {                                                               \
        if (*(u16 *)(p) < 0xFFF) {                                     \
            *(u16 *)(p) = (u16)(*(u16 *)(p) + 1);                      \
        }                                                              \
    } while (0)
#define CD49C_INC8(p)                                                  \
    do {                                                               \
        if (*(u8 *)(p) < 0xFF) {                                       \
            *(u8 *)(p) = (u8)(*(u8 *)(p) + 1);                         \
        }                                                              \
    } while (0)

s32 func_800CD49C(s32 arg0) {
    char *rec = (char *)&D_80215BC0;
    char *base = (char *)&D_8020FE80;
    char *a;
    char *b;
    s32 score;
    s32 i;
    s32 j;
    s32 x;
    s32 y;
    s32 k;
    s32 n;

    if (D_8020FED4 == 0 && D_8020FEE4 < 2 && D_8020FED8 == 2 &&
        arg0 == 0) {
        func_800CDC48((s32 *)(rec + 0xC4), (s32 *)(rec + 0xC8),
                      *(s16 *)((char *)D_8020B780 + 0x30) -
                          *(s16 *)((char *)D_8020B780 + 0x48C));
        func_800CDC48((s32 *)(rec + 0x1C4), (s32 *)(rec + 0x1C8),
                      *(s16 *)((char *)D_8020B780 + 0x48C) -
                          *(s16 *)((char *)D_8020B780 + 0x30));
        score = D_8020C05C / 60;
        if (D_8020C070 == 3 || score >= 0x65) {
            score = 0x64;
        }
        if (D_8020C288 == 0) {
            func_800CDC48((s32 *)(rec + 0xCC), (s32 *)(rec + 0xD0),
                          score);
            func_800CDC48((s32 *)(rec + 0x1CC),
                          (s32 *)(rec + 0x1D0), 0x64);
        } else if (D_8020C288 == 1) {
            func_800CDC48((s32 *)(rec + 0xCC), (s32 *)(rec + 0xD0),
                          0x64);
            func_800CDC48((s32 *)(rec + 0x1CC),
                          (s32 *)(rec + 0x1D0), score);
        } else if (D_8020C288 == 0xFF) {
            func_800CDC48((s32 *)(rec + 0xCC), (s32 *)(rec + 0xD0),
                          score);
            func_800CDC48((s32 *)(rec + 0x1CC),
                          (s32 *)(rec + 0x1D0), score);
        }
        CD49C_INC16(rec + 0xF0);
        CD49C_INC16(rec + 0x1F0);
        for (n = 0; n < 2; n++) {
            for (k = 0; k < 9; k++) {
                u8 v = (u8)rec[0xD4 + 2 * k];

                if (!(v & 0x20) && (rec[0xD5 + 2 * k] & v)) {
                    rec[0xD4 + 2 * k] = (char)(v * 2);
                }
            }
            rec += 0x100;
        }
    }
    if (arg0 != 0) {
        if (D_8020FED4 == 0 && D_8020FEE4 < 2 &&
            D_8020FED8 == 3 && D_8020C2F0[0] == 1 &&
            D_8020C2F0[1] == 1 &&
            (D_8020FF30 == 0 || D_8020FF30 == 5) &&
            (D_8020FF34 == 0 || D_8020FF34 == 5)) {
            i = D_8020FFDC;
            if (i >= 0x14) {
                i = 8;
            }
            j = D_8020FFE8;
            if (j >= 0x14) {
                j = 8;
            }
            x = *(u16 *)(base + D_8020FEE4 * 0x6E4 + i * 0xC4 +
                         0x1290);
            y = *(u16 *)(base + D_8020FEE4 * 0x6E4 + j * 0xC4 +
                         0x2058);
            a = base + i * 0x5C + D_8020FEE4 * 0x24 + 0x184;
            b = base + j * 0x5C + D_8020FEE4 * 0x24 + 0x910;
            CD49C_INC16(a + 8);
            CD49C_INC16(b + 8);
            if (D_8020C288 == 0) {
                CD49C_INC16(a + 0xA);
                a[j + 0xC] = 0;
                if (x < y) {
                    *(s32 *)a += y - x;
                }
                CD49C_INC8(b + i + 0xC);
                if (x < y) {
                    *(s32 *)(b + 4) += x - y;
                }
            } else if (D_8020C288 == 1) {
                CD49C_INC16(b + 0xA);
                b[i + 0xC] = 0;
                if (y < x) {
                    *(s32 *)b += x - y;
                }
                CD49C_INC8(a + j + 0xC);
                if (y < x) {
                    *(s32 *)(a + 4) += y - x;
                }
            }
        }
        if (D_8020FED4 == 1 && D_8020FEE8 < 2 &&
            D_8020FED8 == 2) {
            a = base + D_8020FFDC * 0x5C + D_8020FEE8 * 0x24 +
                0x184;
            b = base + D_8020FFE8 * 0x5C + D_8020FEE8 * 0x24 +
                0x910;
            CD49C_INC16(a + 8);
            CD49C_INC16(b + 8);
            if (D_8020C288 == 0) {
                CD49C_INC16(a + 0xA);
                a[D_8020FFE8 + 0xC] = 0;
                CD49C_INC8(b + D_8020FFDC + 0xC);
            } else if (D_8020C288 == 1) {
                CD49C_INC16(b + 0xA);
                b[D_8020FFDC + 0xC] = 0;
                CD49C_INC8(a + D_8020FFE8 + 0xC);
            }
        }
    }
    gameUpdateStateChecksum(&D_8020FE80);
    return 0;
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f379F0/func_800CD49C.s")
#endif

/* Converted wave175 w1 tranche 5: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */

void func_800CDB98(void) {
    if (D_8020FE80.unk54 == 0 && D_8020FE80.unk64 < 2 && D_8020FE80.unk58 == 2) {
        D_80215BC0.unkE8++;
        D_80215BC0.unk1E8++;
    }
}

/* Converted wave172 w1 tranche 2: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */

void func_800CDBF0(void) {
    if (D_8020FE80.unk54 == 0 && D_8020FE80.unk64 < 2 && D_8020FE80.unk58 == 2) {
        D_80215BC0.unkEC++;
        D_80215BC0.unk1EC++;
    }
}

/* Converted wave179 w1 tranche 9: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */

void func_800CDC48(int*a0,int*a1,int a2){ (*a0)++; *a1+=a2; if(*a1>999999998||*a1<-999999998){ *a1/=*a0; *a0=1; } }
