/* NON_MATCHING candidate (wave198 w4) -- NOT matched. Piece: src/f436B0.c.
 * func_800E0E28, 892B. Unspecified void prototype in
 * prototypes.h. D_8020ADxx header struct pointers cast
 * to char*. Applies pending damage byte D_8020AD60+7
 * to s16 D_8020AD64+0x30: below the damage it zeroes
 * and calls func_800D673C(D_8020AD64, D_8020AD5C),
 * else it subtracts; the byte then clears. With
 * state = word D_8020AD5C+4, move = s16
 * D_8020AD64+4 and timer = word D_8020AD5C+0x190,
 * func_800E3234 runs when (state 4, move 0x95), or
 * D_8020FED4 nonzero, move 0x72 and (state 0xC/0x11
 * with timer >= 0x1F, or any other state with timer
 * >= 0x15). A nonzero u16 D_8020AD5C+0x126 calls
 * func_800FCFC4. State/move are re-read and word
 * D_8020AD5C+0x104 gets bit 0x40000 set and 0x80000
 * cleared when any of: state 0xFF/move 0x7A with
 * 3 <= timer < 0x10; state 0x14 with move 0x89 and
 * 0x1C <= timer < 0x25, or move 0x8A and
 * 0 <= timer < 0x28; move 0x72 with D_8020FED4
 * nonzero, or move 0x79 with it zero; state/move
 * 0xC/0x99, 9/0x80, 9/0x97, 0xA/0x7C, 0xA/0x95,
 * 0xE/0x7A, 0x12/0x79, 0x13/0x7C, 0x11/0x79 or
 * 0x11/0x7A. Otherwise 0x40000 clears and 0x80000
 * sets. Finally, byte D_8020AD60+0x24 bit 0 set
 * clears the bit and calls func_800ED978(0x5F);
 * clear, func_800E11A4 runs and, unless it returns 1,
 * s16 D_8020AD64+4 is 0xBE with 8 <= timer < 0x17
 * and byte D_8020AD60+0x42 bit 0x20 or byte +0x43
 * bit 0x40 set calls func_800ED978(0xBF).
 */

#ifdef NON_MATCHING
void func_800E0E28(void) {
    char *self = (char *)D_8020AD5C;
    char *other = (char *)D_8020AD64;
    s32 state;
    s32 move;
    s32 timer;
    s32 hit;

    if (*(s16 *)(other + 0x30) < (u8)((char *)D_8020AD60)[7]) {
        *(s16 *)(other + 0x30) = 0;
        func_800D673C((Struct_800D673CA *)D_8020AD64,
                      (Struct_800D673CB *)D_8020AD5C);
    } else {
        *(s16 *)(other + 0x30) -= (u8)((char *)D_8020AD60)[7];
    }
    ((char *)D_8020AD60)[7] = 0;
    state = *(s32 *)(self + 4);
    move = *(s16 *)(other + 4);
    timer = *(s32 *)(self + 0x190);
    if ((state == 4 && move == 0x95) ||
        (D_8020FED4 != 0 && move == 0x72 &&
         (((state == 0xC || state == 0x11) && timer >= 0x1F) ||
          (state != 0xC && state != 0x11 && timer >= 0x15)))) {
        func_800E3234();
    }
    if (*(u16 *)(self + 0x126) != 0) {
        func_800FCFC4();
    }
    state = *(s32 *)(self + 4);
    move = *(s16 *)(other + 4);
    timer = *(s32 *)(self + 0x190);
    hit = (state == 0xFF && move == 0x7A && timer >= 3 &&
           timer < 0x10) ||
          (state == 0x14 && move == 0x89 && timer >= 0x1C &&
           timer < 0x25) ||
          (state == 0x14 && move == 0x8A && timer >= 0 &&
           timer < 0x28) ||
          (D_8020FED4 != 0 ? move == 0x72 : move == 0x79) ||
          (state == 0xC && move == 0x99) ||
          (state == 9 && move == 0x80) ||
          (state == 9 && move == 0x97) ||
          (state == 0xA && move == 0x7C) ||
          (state == 0xA && move == 0x95) ||
          (state == 0xE && move == 0x7A) ||
          (state == 0x12 && move == 0x79) ||
          (state == 0x13 && move == 0x7C) ||
          (state == 0x11 && move == 0x79) ||
          (state == 0x11 && move == 0x7A);
    if (hit) {
        *(s32 *)(self + 0x104) |= 0x40000;
        *(s32 *)(self + 0x104) &= ~0x80000;
    } else {
        *(s32 *)(self + 0x104) &= ~0x40000;
        *(s32 *)(self + 0x104) |= 0x80000;
    }
    if (((u8)((char *)D_8020AD60)[0x24] & 1) != 0) {
        ((char *)D_8020AD60)[0x24] &= 0xFE;
        func_800ED978(0x5F);
        return;
    }
    if (func_800E11A4() == 1) {
        return;
    }
    if (*(s16 *)(other + 4) != 0xBE) {
        return;
    }
    timer = *(s32 *)(self + 0x190);
    if (timer < 8 || timer >= 0x17) {
        return;
    }
    if (((u8)((char *)D_8020AD60)[0x42] & 0x20) == 0 &&
        ((u8)((char *)D_8020AD60)[0x43] & 0x40) == 0) {
        return;
    }
    func_800ED978(0xBF);
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f436B0/func_800E0E28.s")
#endif
