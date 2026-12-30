/* NON_MATCHING candidate (wave204 w2) -- NOT matched. Piece: src/f5DA00.c.
 * func_800F3A18, 1672B. No prototype in prototypes.h;
 * definition void(void). Per-frame match loop: increments
 * D_8020C044, copies D_8020C048 to D_8020C04C, advances
 * D_8020C234 = (D_8020C234 + 1) & 0xF when D_80122488 &
 * 0x3F is zero, and counts down bytes D_8020C26D/D_8020C26E,
 * clearing D_801224B0/D_801224AC when they reach zero.
 * For each fighter i (R = D_8020AEA8 + i*0x2FC), calls
 * func_800B5A34(i) when D_8020C050 and D_8012249C are zero
 * and either D_8020FED8 != 2, R byte +0xA3 lacks 0x40, or
 * R byte +0xA3 & 0xC0 == 0xC0. Unless D_8020FED8 == 1,
 * D_8020C104 == 0 and D_8020C070 != 0, it then: turns a
 * nonzero D_8020C0A4 into D_8020C070 = 0xFF, D_8020C0A4 = 0;
 * when either fighter's s16 B+0x30 (B = D_8020B780 +
 * i*0x45C) is zero, sets D_8020C070 = 1 when
 * D_801302A0[func_800F8840() ? 0 : D_8020FF74] -
 * D_8020C05C / 60 > 0 and clears bit 0x40 of both B byte
 * +0x35; calls func_800F4CD0 once per fighter with s16
 * B+0x30 == 0; sets D_8020C070 = 2 in the s16 R+0xA /
 * s16 B+0x4 combinations in the code (special B+0x4 values
 * 0x43, 0x49, 0x15B..0x15E); counts D_8020C054 down when
 * D_8020C050 is nonzero; and when D_8020C050 or the
 * counted-down D_8020C054 is zero, may set D_8020C0A4 = 1
 * (D_8020C104 nonzero, D_8020C0A4 and D_8020C070 zero, and
 * pad bits (D_8020AE88 | D_8020AE8C) & 8 or
 * (D_8013F974/D_8013F980 by D_8020C038) & 0xD000, or
 * D_8020C05C reaching 0x4B0/0x514/0x9EC by D_8012249C and
 * D_8020FED4 with D_8020C104 != 2). When
 * (func_800F41B4() != 3 and D_8020C070 < 2) or
 * (D_8020C104 == 0 and func_800F42AC() != 0), it calls
 * func_800FF440, func_800B4750, func_800F42FC, sets
 * D_8020C050 |= 0x80 and D_8020C054 = 0xC8 when
 * func_800A9DE8() != 0 and bit 0x80 was clear, calls
 * func_800F40A0 and func_800DB2D8, and loops to the next
 * frame while D_8020C26B is zero. After the loop, while
 * D_8020C2CC is nonzero it calls func_800F40A0,
 * func_800FF440, func_800DC524(0), func_800DC524(1) and
 * func_800FFA98, stopping early when D_8020C2CC == 3;
 * then gameEndMatchEventLog(), func_800F4C64(),
 * D_8020C050 = 0, and func_800B4ADC() unless
 * D_8020FED8 == 1 and D_8020C104 == 0. Globals
 * D_80122488, D_801302A0, D_8013F974, D_8013F980 and
 * D_8020C234 are absent from globals.h, local externs.
 * Fields by offset.
 */

#ifdef NON_MATCHING
extern s32 D_80122488;
extern s32 D_801302A0[];
extern s32 D_8013F974;
extern s32 D_8013F980;
extern s32 D_8020C234;

#define F3A18_SPECIAL(x)                                               \
    ((x) == 0x43 || (x) == 0x49 || (x) == 0x15B || (x) == 0x15C ||     \
     (x) == 0x15D || (x) == 0x15E)

void func_800F3A18(void) {
    char *b0 = (char *)D_8020B780;
    char *b1 = (char *)D_8020B780 + 0x45C;
    char *r0 = (char *)D_8020AEA8;
    char *r1 = (char *)D_8020AEA8 + 0x2FC;
    s32 mode;
    s32 limit;
    s32 pad;

frame:
    D_8020C044++;
    D_8020C04C = D_8020C048;
    if (!(D_80122488 & 0x3F)) {
        D_8020C234 = (D_8020C234 + 1) & 0xF;
    }
    if (D_8020C26D != 0 && --D_8020C26D == 0) {
        D_801224B0 = 0;
    }
    if (D_8020C26E != 0 && --D_8020C26E == 0) {
        D_801224AC = 0;
    }
    mode = D_8020FED8;
    if ((mode != 2 || !((u8)r0[0xA3] & 0x40) ||
         ((u8)r0[0xA3] & 0xC0) == 0xC0) &&
        D_8020C050 == 0 && D_8012249C == 0) {
        func_800B5A34(0);
    }
    if ((mode != 2 || !((u8)r1[0xA3] & 0x40) ||
         ((u8)r1[0xA3] & 0xC0) == 0xC0) &&
        D_8020C050 == 0 && D_8012249C == 0) {
        func_800B5A34(1);
    }
    if (!(mode == 1 && D_8020C104 == 0 && D_8020C070 != 0)) {
        if (D_8020C0A4 != 0) {
            D_8020C070 = 0xFF;
            D_8020C0A4 = 0;
        }
        if (*(s16 *)(b0 + 0x30) == 0 || *(s16 *)(b1 + 0x30) == 0) {
            if (D_801302A0[func_800F8840() != 0 ? 0 : D_8020FF74] -
                    D_8020C05C / 60 >
                0) {
                D_8020C070 = 1;
            }
            b0[0x35] &= 0xBF;
            b1[0x35] &= 0xBF;
        }
        if (*(s16 *)(b0 + 0x30) == 0) {
            func_800F4CD0();
        }
        if (*(s16 *)(b1 + 0x30) == 0) {
            func_800F4CD0();
        }
        if (*(s16 *)(r0 + 0xA) != 0) {
            if (*(s16 *)(r1 + 0xA) == 0 &&
                F3A18_SPECIAL(*(s16 *)(b1 + 4)) &&
                ((*(s16 *)(b0 + 0x30) == 0 &&
                  F3A18_SPECIAL(*(s16 *)(b0 + 4))) ||
                 (*(s16 *)(b0 + 0x30) != 0 && *(s16 *)(b0 + 4) == 0))) {
                D_8020C070 = 2;
            }
        } else if (F3A18_SPECIAL(*(s16 *)(b0 + 4)) &&
                   ((*(s16 *)(b1 + 0x30) == 0 &&
                     F3A18_SPECIAL(*(s16 *)(b1 + 4))) ||
                    (*(s16 *)(b1 + 0x30) != 0 &&
                     *(s16 *)(b1 + 4) == 0))) {
            D_8020C070 = 2;
        }
        if (D_8020C050 != 0 && D_8020C054 != 0) {
            D_8020C054--;
        }
        if (D_8020C050 == 0 || D_8020C054 == 0) {
            if (D_8012249C == 0) {
                limit = 0x4B0;
            } else if (D_8020FED4 == 0) {
                limit = 0x9EC;
            } else {
                limit = 0x514;
            }
            if (D_8020C104 != 0 && D_8020C0A4 == 0 && D_8020C070 == 0) {
                if (D_8012249C == 0) {
                    if (((D_8020AE88 | D_8020AE8C) & 8) ||
                        (D_8020C05C >= limit && D_8020C104 != 2)) {
                        D_8020C0A4 = 1;
                    }
                } else {
                    pad = D_8020C038 == 0 ? D_8013F974 : D_8013F980;
                    if ((pad & 0xD000) ||
                        (D_8020C05C >= limit && D_8020C104 != 2)) {
                        D_8020C0A4 = 1;
                    }
                }
            }
            if ((func_800F41B4() != 3 && D_8020C070 < 2) ||
                (D_8020C104 == 0 && func_800F42AC() != 0)) {
                func_800FF440();
                func_800B4750();
                func_800F42FC();
                if (func_800A9DE8() != 0 && !(D_8020C050 & 0x80)) {
                    D_8020C050 |= 0x80;
                    D_8020C054 = 0xC8;
                }
                func_800F40A0();
                func_800DB2D8();
                if (D_8020C26B == 0) {
                    goto frame;
                }
            }
        }
    }
    while (D_8020C2CC != 0) {
        func_800F40A0();
        func_800FF440();
        func_800DC524(0);
        func_800DC524(1);
        func_800FFA98();
        if (D_8020C2CC == 3) {
            break;
        }
    }
    gameEndMatchEventLog();
    func_800F4C64();
    D_8020C050 = 0;
    if (D_8020FED8 != 1 || D_8020C104 != 0) {
        func_800B4ADC();
    }
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f5DA00/func_800F3A18.s")
#endif
