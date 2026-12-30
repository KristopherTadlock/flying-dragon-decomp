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
