/* NON_MATCHING candidate (wave202 w2) -- NOT matched. Piece: src/f436B0.c.
 * func_800DE684, 1408B. No prototype in prototypes.h;
 * definition void(void); func_800DEC04 also absent,
 * local extern (its NON_MATCHING definition later in
 * this piece is s32(void)). Command-input matcher,
 * active only when byte D_8020AD64+0x7A & 8. state =
 * byte D_8020AD60+0x60. When state & 0xC0 and s32
 * D_8020AD5C+0x190 >= u16 +0x132 + 2, func_800DED20()
 * runs and state is reloaded; else when state & 0x40
 * and ((byte D_8020AD64+0x78 & 2 and byte
 * D_8020AD60+0x76 & 0x40) or (s32 D_8020AD5C+8 != -1
 * and s32 +0x190 >= u16 +0x130 + 1)), func_800ED978(
 * s16 D_8020AD60+0x62), func_800D7B60(3), byte +0x60 &=
 * ~0x40, byte +0x6C++, state reloaded. Unless state &
 * 0x80, func_800DEC04() == 1 returns. Byte
 * D_8020AD64+0x35 & 8 returns. When byte D_8020AD60+0x66
 * < 0xA, s16 +0x42 must have bits 0x380 or it returns,
 * and an input code is appended at byte +0x2BC + byte
 * +0x66 (then byte +0x66++): code = byte +0x44 & 0xF0,
 * mirrored to (code & 0x3F) | ((code & 0x80) >> 1) |
 * ((code & 0x40) << 1) when byte D_8020AD64+0x26 &
 * 0x80, bit 0 set when byte +0x42 & 2, and low bits
 * replaced by 2 when s16 +0x42 & 0x100. Patterns =
 * ((u8 **)s32 D_8020AD68+0xCC)[state & 0x3F] and results
 * = ((u16 **)s32 D_8020AD68+0xD0)[state & 0x3F] with
 * state reloaded. Pattern rows are 10 bytes, ended by
 * a row whose first byte is 0xFF; a row matches only
 * by reaching a 0xFF pattern byte within its 10 columns
 * (a full 10-column pass moves to the next row), where
 * each earlier column needs history byte +0x2BC+col !=
 * 0xFF, (pattern & 0xF0) == 0 or (history & pattern &
 * 0xF0) == (pattern & 0xF0), and (pattern & 3) ==
 * (history & 3). No match: func_800DED20() when s32
 * D_8020AD5C+0x190 >= u16 +0x132 + 1. On a match at row
 * r, result = (s16)results[r*10 + byte D_8020AD60+0x6C]:
 * 0xFF runs func_800DED20(); 0xFE increments byte +0x6C;
 * otherwise, when s32 D_8020AD5C+8 != -1, the special
 * case s32 +4 == 0xFF, result == 0x84 and s32
 * D_8020AD64+0x16C == 0 runs func_800DED20() instead,
 * else s16 D_8020AD60+0x62 = result and byte +0x60 |=
 * 0x40. Then the trigger sequence func_800ED978(s16
 * +0x62), func_800D7B60(3), byte +0x60 &= ~0x40, byte
 * +0x6C++ runs when byte D_8020AD64+0x78 & 2 and byte
 * D_8020AD60+0x76 & 0x40, or when s32 D_8020AD5C+8 != -1
 * and u16 +0x130 + 1 <= s32 +0x190 < u16 +0x132 + 1;
 * when s32 +0x190 >= u16 +0x132 + 1 in that second
 * branch, func_800DED20() runs instead.
 */

#ifdef NON_MATCHING
extern s32 func_800DEC04(void);

void func_800DE684(void) {
    char *ad5c = (char *)D_8020AD5C;
    char *ad60 = (char *)D_8020AD60;
    char *ad64 = (char *)D_8020AD64;
    char *ad68 = (char *)D_8020AD68;
    u8 state;
    u8 *patterns;
    u16 *results;
    s32 offset;
    s32 matched;

    if (!(ad64[0x7A] & 8)) {
        return;
    }
    state = (u8)ad60[0x60];
    if ((state & 0xC0) &&
        *(s32 *)(ad5c + 0x190) >= *(u16 *)(ad5c + 0x132) + 2) {
        func_800DED20();
        state = (u8)ad60[0x60];
    } else if ((state & 0x40) &&
               (((ad64[0x78] & 2) && (ad60[0x76] & 0x40)) ||
                (*(s32 *)(ad5c + 8) != -1 &&
                 *(s32 *)(ad5c + 0x190) >=
                     *(u16 *)(ad5c + 0x130) + 1))) {
        func_800ED978(*(s16 *)(ad60 + 0x62));
        func_800D7B60(3);
        ad60[0x60] &= 0xBF;
        ad60[0x6C] += 1;
        state = (u8)ad60[0x60];
    }
    if (!(state & 0x80) && func_800DEC04() == 1) {
        return;
    }
    if (ad64[0x35] & 8) {
        return;
    }
    if ((u8)ad60[0x66] < 0xA) {
        s32 code = 0;

        if (!(*(s16 *)(ad60 + 0x42) & 0x380)) {
            return;
        }
        if ((ad60[0x44] & 0xF0) != 0) {
            code = ad60[0x44] & 0xF0;
        }
        if (ad64[0x26] & 0x80) {
            code = (code & 0x3F) | ((code & 0x80) >> 1) |
                   ((code & 0x40) << 1);
        }
        if (ad60[0x42] & 2) {
            code |= 1;
        }
        if (*(s16 *)(ad60 + 0x42) & 0x100) {
            code = (code & 0xF0) | 2;
        }
        ad60[0x2BC + (u8)ad60[0x66]] = (char)code;
        ad60[0x66] += 1;
    }
    state = (u8)ad60[0x60];
    patterns = ((u8 **)*(s32 *)(ad68 + 0xCC))[state & 0x3F];
    results = ((u16 **)*(s32 *)(ad68 + 0xD0))[state & 0x3F];
    matched = 0;
    offset = 0;
    if (patterns[0] != 0xFF) {
        for (;;) {
            s32 col;

            for (col = 0; col < 0xA; col++) {
                u8 pattern = patterns[offset + col];
                u8 history = (u8)ad60[0x2BC + col];

                if (pattern == 0xFF) {
                    matched = 1;
                    break;
                }
                if (history == 0xFF ||
                    ((pattern & 0xF0) != 0 &&
                     (history & pattern & 0xF0) !=
                         (pattern & 0xF0)) ||
                    (pattern & 3) != (history & 3)) {
                    break;
                }
            }
            if (matched) {
                break;
            }
            offset += 0xA;
            if (patterns[offset] == 0xFF) {
                break;
            }
        }
    }
    if (!matched) {
        if (*(s32 *)(ad5c + 0x190) >= *(u16 *)(ad5c + 0x132) + 1) {
            func_800DED20();
        }
        return;
    }
    {
        s16 result = (s16)results[offset / 10 * 10 + (u8)ad60[0x6C]];

        if (result == 0xFF) {
            goto reset;
        }
        if (result == 0xFE) {
            ad60[0x6C] += 1;
            return;
        }
        if (*(s32 *)(ad5c + 8) != -1) {
            if (*(s32 *)(ad5c + 4) == 0xFF && result == 0x84 &&
                *(s32 *)(ad64 + 0x16C) == 0) {
                goto reset;
            }
            *(s16 *)(ad60 + 0x62) = result;
            ad60[0x60] |= 0x40;
        }
    }
    goto check;
reset:
    func_800DED20();
    return;
check:
    if ((ad64[0x78] & 2) && (ad60[0x76] & 0x40)) {
        goto trigger;
    }
    if (*(s32 *)(ad5c + 8) != -1 &&
        *(s32 *)(ad5c + 0x190) >= *(u16 *)(ad5c + 0x130) + 1) {
        if (*(s32 *)(ad5c + 0x190) >= *(u16 *)(ad5c + 0x132) + 1) {
            goto reset2;
        }
    } else {
        return;
    }
trigger:
    func_800ED978(*(s16 *)(ad60 + 0x62));
    func_800D7B60(3);
    ad60[0x60] &= 0xBF;
    ad60[0x6C] += 1;
    return;
reset2:
    func_800DED20();
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f436B0/func_800DE684.s")
#endif
