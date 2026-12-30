/* NON_MATCHING candidate (wave201 w2) -- NOT matched. Piece: src/f4186C.c.
 * func_800D6C6C, 1176B. No prototype in prototypes.h;
 * func_800B7EE4/func_800B81E0/func_800B8C20 also absent,
 * local externs (the first func_800B7EE4 call's third
 * argument is the leftover 1 in the asm, written out).
 * Player index D_8020C038 selects records at strides
 * 728 (D_801224C0 pointer), 764 (D_8020AEA8), 1116
 * (D_8020B780) and 368 (D_8020B4A0); fields by offset.
 * Up to 16 rounds (s3), each first scans the
 * 0xFF-terminated byte list at *(D_8020AD68+0x44) for
 * D_8020C0C0: finding it ends in the finish below.
 * Otherwise token = func_800B845C(byte at
 * *(b4a0+0x40)+D_8020C0C0, score s1); token 0 also
 * finishes. Tokens map to a wanted byte s0: 0xD7..0xDB
 * and 0xE4/0xE5 give 1..5/2/3 (0xD9 = 4, 0xDA = 5),
 * 0xCF gives 0xFF, 0xD1 gives 0xFD, 0xDB..0xE2 give
 * 0x40/0x60/0x20/0xA0/0x80/0x50/0x10/0x90 subject to
 * the direction transform below, 0x104 gives 0xFE only
 * when the next four tokens at s1+1..s1+4 are
 * 0x10D/0x110/0x114/0x106, everything else gives 0.
 * Direction tokens: when byte b780+0x26 lacks 0x80,
 * s0 = (s0&0x3F)|((s0&0x80)>>1)|((s0&0x40)<<1); if s0
 * then equals byte aea8+0x44 & 0xF0, score++ (finishing
 * at 31) and s3 is decremented before the round-end
 * increment, i.e. the round repeats. Scoring: s0 ==
 * 0xFF with byte aea8+s3+0x2C6 & 0xF0, s0 == 0xFD, or
 * s0 == that byte each score++ (finishing at 31);
 * s0 == 0xFE with (u32)s32 at player224+0x16C < 0xC8
 * scores += 5 (finishing at >= 31) and repeats the
 * round as above. Round end: s3++; at 16, score 0
 * calls func_800B8C20(byte at *(b4a0+0x3C)+D_8020C0C0,
 * 6, 1) and func_800B7EE4(byte at *(b4a0+0x40)+
 * D_8020C0C0, 1, 1) and returns, while a nonzero score
 * goes to the tail. Finish: when s16 b780+4 equals
 * s16 at *(b4a0+0x38)+D_8020C0C0*2, D_8020C0F0 = 0x3C
 * and gamePlaySound(0xC5) plays (both D_8020FED4
 * branches do this in the asm). Tail:
 * func_800B7EE4(byte at *(b4a0+0x40)+D_8020C0C0, 1,
 * D_8020C0C0), func_800B81E0(same byte, score).
 */

#ifdef NON_MATCHING
extern void func_800B7EE4(u8, s32, s32);
extern void func_800B81E0(u8, s32);
extern void func_800B8C20(u8, s32, s32);

void func_800D6C6C(void) {
    s32 player = D_8020C038;
    char *p224 = (char *)D_801224C0 + player * 728;
    char *aea8 = (char *)D_8020AEA8 + player * 764;
    char *b780 = (char *)D_8020B780 + player * 1116;
    char *b4a0 = (char *)D_8020B4A0 + player * 368;
    s32 score = 0;
    s32 round = 0;

    for (;;) {
        u8 *list = *(u8 **)((char *)D_8020AD68 + 0x44);
        s32 token;
        s32 want = 0;
        s32 direction = 0;

        while (*list != 0xFF && *list != D_8020C0C0) {
            list++;
        }
        if (*list == D_8020C0C0) {
            break;
        }
        token = func_800B845C((*(u8 **)(b4a0 + 0x40))[D_8020C0C0], score);
        if (token == 0) {
            break;
        }
        switch (token) {
        case 0xCF:
            want = 0xFF;
            break;
        case 0xD1:
            want = 0xFD;
            break;
        case 0xD7:
            want = 1;
            break;
        case 0xD9:
            want = 4;
            break;
        case 0xDA:
            want = 5;
            break;
        case 0xDB:
            want = 0x40;
            direction = 1;
            break;
        case 0xDC:
            want = 0x60;
            direction = 1;
            break;
        case 0xDD:
            want = 0x20;
            direction = 1;
            break;
        case 0xDE:
            want = 0xA0;
            direction = 1;
            break;
        case 0xDF:
            want = 0x80;
            direction = 1;
            break;
        case 0xE0:
            want = 0x50;
            direction = 1;
            break;
        case 0xE1:
            want = 0x10;
            direction = 1;
            break;
        case 0xE2:
            want = 0x90;
            direction = 1;
            break;
        case 0xE4:
            want = 2;
            break;
        case 0xE5:
            want = 3;
            break;
        case 0x104:
            if (func_800B845C((*(u8 **)(b4a0 + 0x40))[D_8020C0C0],
                              score + 1) == 0x10D &&
                func_800B845C((*(u8 **)(b4a0 + 0x40))[D_8020C0C0],
                              score + 2) == 0x110 &&
                func_800B845C((*(u8 **)(b4a0 + 0x40))[D_8020C0C0],
                              score + 3) == 0x114 &&
                func_800B845C((*(u8 **)(b4a0 + 0x40))[D_8020C0C0],
                              score + 4) == 0x106) {
                want = 0xFE;
            }
            break;
        }
        if (direction) {
            if (!(b780[0x26] & 0x80)) {
                want = (want & 0x3F) | ((want & 0x80) >> 1) |
                       ((want & 0x40) << 1);
            }
            if (want == (aea8[0x44] & 0xF0)) {
                score++;
                if (score >= 0x1F) {
                    break;
                }
                round--;
                goto round_end;
            }
        }
        if (want == 0xFF && (aea8[round + 0x2C6] & 0xF0)) {
            score++;
            if (score >= 0x1F) {
                break;
            }
        } else if (want == 0xFE &&
                   (u32)*(s32 *)(p224 + 0x16C) < 0xC8) {
            score += 5;
            if (score >= 0x1F) {
                break;
            }
            round--;
        } else if (want == 0xFD) {
            score++;
            if (score >= 0x1F) {
                break;
            }
        } else if (want == (u8)aea8[round + 0x2C6]) {
            score++;
            if (score >= 0x1F) {
                break;
            }
        }
round_end:
        round++;
        if (round >= 0x10) {
            if (score == 0) {
                func_800B8C20((*(u8 **)(b4a0 + 0x3C))[D_8020C0C0], 6, 1);
                func_800B7EE4((*(u8 **)(b4a0 + 0x40))[D_8020C0C0], 1, 1);
                return;
            }
            goto tail;
        }
    }
    if (*(s16 *)(b780 + 4) ==
        *(s16 *)(*(char **)(b4a0 + 0x38) + D_8020C0C0 * 2)) {
        D_8020C0F0 = 0x3C;
        if (D_8020FED4 != 0) {
            gamePlaySound(0xC5);
        } else {
            gamePlaySound(0xC5);
        }
    }
tail:
    func_800B7EE4((*(u8 **)(b4a0 + 0x40))[D_8020C0C0], 1, D_8020C0C0);
    func_800B81E0((*(u8 **)(b4a0 + 0x40))[D_8020C0C0], score);
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f4186C/func_800D6C6C.s")
#endif
