/* NON_MATCHING candidate (wave199 w4) -- NOT matched. Piece: src/f4C228.c.
 * func_800E52AC, 968B. func_800ED06C absent from
 * prototypes.h, local extern. Header struct pointers cast
 * to char*. Blocks keep asm order so the jal sequence is
 * unchanged.
 * Timer/move dispatch (void). Word D_8020AD64+0x410 counts
 * down; reaching 0 with byte +0x409 set clears that byte
 * and s16 +0x406. Move 0x10 (s16 +4) takes the tail:
 * func_800ED978(5) only if bits 30-31 of word
 * D_8020AD5C+0x104 are clear and move < 6 (unreachable as
 * written), then func_800EE5F4 and func_800E696C. Other
 * moves run func_800E06B8 / func_800DFBE8 / func_800E696C /
 * func_800E0354 (any 1 exits), func_800ED06C, and
 * func_800E043C (1 exits). Pad byte D_8020AD60+0x44 bit
 * 0x20 clear and word D_8020AD5C+0x19C == 0: func_800EE5F4
 * (1 exits); move 5/8/9 calls func_800ED978(6); move 3
 * with byte D_8020AD64+0x7A bit 0x40 and word
 * D_8020AD5C+0x190 < 2 calls func_800ED978(0) and clears
 * the bit, with the bit clear sets word D_8020AD5C+0x10 = 1
 * and the bit; then move 6 with the bit set calls
 * func_800ED978(6) and clears it when word +0x190 < 2,
 * else zeroes word +0x10 and clears it. Pad bit set or
 * word +0x19C != 0: func_800EE5F4 (1 exits) only when word
 * +0x19C == 0; move 6 mirrors the above with
 * func_800ED978(5), then move 3 with the bit set calls
 * func_800ED978(3) / clears, or zeroes word +0x10 /
 * clears, by word +0x190 < 2.
 */

#ifdef NON_MATCHING
extern void func_800ED06C(void);

void func_800E52AC(void) {
    s32 move;

    if (*(s32 *)((char *)D_8020AD64 + 0x410) != 0) {
        (*(s32 *)((char *)D_8020AD64 + 0x410))--;
    }
    if (*(s32 *)((char *)D_8020AD64 + 0x410) == 0 &&
        ((u8)((char *)D_8020AD64)[0x409]) != 0) {
        ((char *)D_8020AD64)[0x409] = 0;
        *(s16 *)((char *)D_8020AD64 + 0x406) = 0;
    }
    move = *(s16 *)((char *)D_8020AD64 + 4);
    if (move == 0x10) {
        goto move10;
    }
    if (func_800E06B8() == 1) {
        return;
    }
    if (func_800DFBE8() == 1) {
        return;
    }
    if (func_800E696C() == 1) {
        return;
    }
    if (func_800E0354() == 1) {
        return;
    }
    func_800ED06C();
    if (func_800E043C() == 1) {
        return;
    }
    if ((((u8)((char *)D_8020AD60)[0x44]) & 0x20) != 0 ||
        *(s32 *)((char *)D_8020AD5C + 0x19C) != 0) {
        goto second;
    }
    if (func_800EE5F4() == 1) {
        return;
    }
    move = *(s16 *)((char *)D_8020AD64 + 4);
    if (move == 5 || move == 8 || move == 9) {
        func_800ED978(6);
        move = *(s16 *)((char *)D_8020AD64 + 4);
    }
    if (move == 3) {
        if ((((u8)((char *)D_8020AD64)[0x7A]) & 0x40) != 0) {
            if (*(s32 *)((char *)D_8020AD5C + 0x190) >= 2) {
                return;
            }
            func_800ED978(0);
            ((char *)D_8020AD64)[0x7A] &= 0xBF;
        } else {
            *(s32 *)((char *)D_8020AD5C + 0x10) = 1;
            ((char *)D_8020AD64)[0x7A] |= 0x40;
        }
        move = *(s16 *)((char *)D_8020AD64 + 4);
    }
    if (move != 6 || (((u8)((char *)D_8020AD64)[0x7A]) & 0x40) == 0) {
        return;
    }
    if (*(s32 *)((char *)D_8020AD5C + 0x190) < 2) {
        func_800ED978(6);
    } else {
        *(s32 *)((char *)D_8020AD5C + 0x10) = 0;
    }
    ((char *)D_8020AD64)[0x7A] &= 0xBF;
    return;
second:
    if (*(s32 *)((char *)D_8020AD5C + 0x19C) == 0 &&
        func_800EE5F4() == 1) {
        return;
    }
    move = *(s16 *)((char *)D_8020AD64 + 4);
    if (move == 6) {
        if ((((u8)((char *)D_8020AD64)[0x7A]) & 0x40) != 0) {
            if (*(s32 *)((char *)D_8020AD5C + 0x190) >= 2) {
                return;
            }
            func_800ED978(5);
            ((char *)D_8020AD64)[0x7A] &= 0xBF;
        } else {
            *(s32 *)((char *)D_8020AD5C + 0x10) = 1;
            ((char *)D_8020AD64)[0x7A] |= 0x40;
        }
        move = *(s16 *)((char *)D_8020AD64 + 4);
    }
    if (move != 3 || (((u8)((char *)D_8020AD64)[0x7A]) & 0x40) == 0) {
        return;
    }
    if (*(s32 *)((char *)D_8020AD5C + 0x190) < 2) {
        func_800ED978(3);
    } else {
        *(s32 *)((char *)D_8020AD5C + 0x10) = 0;
    }
    ((char *)D_8020AD64)[0x7A] &= 0xBF;
    return;
move10:
    if (((u32)*(s32 *)((char *)D_8020AD5C + 0x104) >> 30) == 0 &&
        move < 6) {
        func_800ED978(5);
    }
    func_800EE5F4();
    func_800E696C();
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f4C228/func_800E52AC.s")
#endif
