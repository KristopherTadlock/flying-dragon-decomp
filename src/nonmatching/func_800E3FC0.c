/* NON_MATCHING candidate (wave199 w4) -- NOT matched. Piece: src/f4C228.c.
 * func_800E3FC0, 960B. Header struct pointers cast to char*.
 * Move/input dispatch (void). Bit 19 of word D_8020AD6C+0x104
 * calls func_800F54F8; bits 30-31 of word D_8020AD5C+0x104
 * call func_800D2574. Unless D_8020FED4 is set and byte
 * D_8020AD64+0x4A bit 2 is set, the chain func_800F1520 /
 * func_800DFBE8 / func_800E06B8 / func_800EE5F4 runs, any
 * returning 1 exits; then D_8020FED4 set with bit 2 set also
 * exits. Move is s16 D_8020AD64+4. Moves 5, 0x16, 0x17,
 * 0x1B, 0x1C, 0x124, 0xB8 skip to the pad check; moves
 * 0xB4-0xB7 and 0x120-0x12F take the func_800E04EC gate
 * (u16 D_8020AD5C+0x124 == 1 skips it, reloading move;
 * word +4 == 0xFF or move != 0x67 with (s16 +0x188 &
 * 0x7FFF) != 5 calls it, 1 exits, otherwise move reloads);
 * other moves with pad byte D_8020AD60+0x44 bit 0x20 set
 * call func_800ED978(0xAA) and set byte D_8020AD64+0x4D = 4
 * when byte +0x45 bit 0x40 is set, else func_800ED978(3)
 * and byte +0x4D = 0. Pad check: move 0x124 with byte
 * D_8020AD60+0x45 bit 0x40 and byte +0x44 bit 0x20 both
 * clear calls func_800ED978(6). With bit 0x40 clear, word
 * D_8020AD64+0x164 == 0, byte +0x25 bit 0x10 clear, or the
 * D_8020AD6C state (u16 +0x126 == 0, or word +0x104 bits
 * 21/26 clear) with word +8 != -1, falls to func_800E0354
 * (1 exits) then func_800E043C. Otherwise moves 0x18-0x1C
 * and 0x12A-0x12E with word D_8020AD5C+0x190 >= 3 call
 * func_800ED978 with 0x13/0x14/0x15/0x14/0x17 (first range)
 * or 0x17/0x13/0x14/0x15/0x14 (second), per jump tables
 * jtbl_801364BC / jtbl_801364A8; case bodies keep asm order.
 */

#ifdef NON_MATCHING
void func_800E3FC0(void) {
    s32 move;

    if ((*(s32 *)((char *)D_8020AD6C + 0x104) << 12) < 0) {
        func_800F54F8();
    }
    if (((u32)*(s32 *)((char *)D_8020AD5C + 0x104) >> 30) != 0) {
        func_800D2574();
    }
    if (D_8020FED4 == 0 ||
        (((u8)((char *)D_8020AD64)[0x4A]) & 2) == 0) {
        if (func_800F1520() == 1) {
            return;
        }
        if (func_800DFBE8() == 1) {
            return;
        }
        if (func_800E06B8() == 1) {
            return;
        }
        if (func_800EE5F4() == 1) {
            return;
        }
    }
    if (D_8020FED4 != 0 &&
        (((u8)((char *)D_8020AD64)[0x4A]) & 2) != 0) {
        return;
    }
    move = *(s16 *)((char *)D_8020AD64 + 4);
    if (move == 5 || move == 0x16 || move == 0x17 || move == 0x1B ||
        move == 0x1C || move == 0x124 || move == 0xB8) {
        goto pad;
    }
    if ((move >= 0xB4 && move < 0xB9) ||
        (move >= 0x120 && move < 0x130)) {
        goto gate;
    }
    if ((((u8)((char *)D_8020AD60)[0x44]) & 0x20) != 0) {
        if ((((u8)((char *)D_8020AD60)[0x45]) & 0x40) != 0) {
            func_800ED978(0xAA);
            ((char *)D_8020AD64)[0x4D] = 4;
        } else {
            func_800ED978(3);
            ((char *)D_8020AD64)[0x4D] = 0;
        }
        return;
    }
    goto pad;
gate:
    if (*(u16 *)((char *)D_8020AD5C + 0x124) == 1) {
        move = *(s16 *)((char *)D_8020AD64 + 4);
        goto pad;
    }
    if ((*(s32 *)((char *)D_8020AD5C + 4) == 0xFF || move != 0x67) &&
        (*(s16 *)((char *)D_8020AD5C + 0x188) & 0x7FFF) != 5) {
        if (func_800E04EC() == 1) {
            return;
        }
        move = *(s16 *)((char *)D_8020AD64 + 4);
    }
pad:
    if (move == 0x124 &&
        (((u8)((char *)D_8020AD60)[0x45]) & 0x40) == 0 &&
        (((u8)((char *)D_8020AD60)[0x44]) & 0x20) == 0) {
        func_800ED978(6);
        return;
    }
    if ((((u8)((char *)D_8020AD60)[0x45]) & 0x40) == 0) {
        if (*(s32 *)((char *)D_8020AD64 + 0x164) == 0 ||
            (((u8)((char *)D_8020AD64)[0x25]) & 0x10) == 0) {
            goto fallback;
        }
        if (*(u16 *)((char *)D_8020AD6C + 0x126) == 0) {
            if (*(s32 *)((char *)D_8020AD6C + 8) != -1) {
                goto fallback;
            }
        } else if ((*(s32 *)((char *)D_8020AD6C + 0x104) << 10) < 0 &&
                   (*(s32 *)((char *)D_8020AD6C + 0x104) << 5) >= 0 &&
                   *(s32 *)((char *)D_8020AD6C + 8) != -1) {
            goto fallback;
        }
    }
    if (!((move >= 0x18 && move < 0x1D) ||
          (move >= 0x12A && move < 0x12F))) {
        return;
    }
    if (*(s32 *)((char *)D_8020AD5C + 0x190) < 3) {
        return;
    }
    switch (move) {
    case 0x18:
    case 0x12B:
        func_800ED978(0x13);
        return;
    case 0x19:
    case 0x12C:
        func_800ED978(0x14);
        return;
    case 0x1A:
    case 0x12D:
        func_800ED978(0x15);
        return;
    case 0x1B:
    case 0x12E:
        func_800ED978(0x14);
        return;
    case 0x1C:
    case 0x12A:
        func_800ED978(0x17);
        return;
    }
    return;
fallback:
    if (func_800E0354() == 1) {
        return;
    }
    func_800E043C();
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f4C228/func_800E3FC0.s")
#endif
