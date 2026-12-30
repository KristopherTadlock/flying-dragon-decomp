/* NON_MATCHING candidate (wave199 w4) -- NOT matched. Piece: src/f64440.c.
 * func_800FAE5C, 960B. No prototype in prototypes.h.
 * Header struct pointers cast to char*; 45.0 double
 * D_80136BA0 and 90.0f written as literals.
 * Returns 0/1. u16 D_8020AD5C+0x124 must be 0 or 5 and
 * byte D_8020AD64+0x79 bit 8 clear, else 0. When s16
 * D_8020AD64+0x14 == 0x1F: word D_8020AD5C+4 == 0xFF with
 * move s16 +4 == 0x94 and word +0x190 == 8 returns
 * func_800FB548(1), 1 when 45.0 < func_800F5500(float
 * D_8020AD6C+0x28, float +0x170), else 0; word +4 == 5
 * with move 0x96 / word +0x190 >= 7, or move 0x97 /
 * word +0x190 >= 5, drops to the second part. Otherwise
 * the byte string at word D_8020AD6C+0x110 is scanned for
 * word +0x114: null pointer or no match calls
 * func_800FB548(1) and returns 1, a match returns 0.
 * Second part (s16 +0x14 != 0x1F, or the drops above):
 * word D_8020AD74+0x68 == 0 or s16 +0x14 != 0x17 returns
 * 0, as does 90.0f < func_800F5500(...). Flag is byte
 * D_8020AD74+0x50 bit 0x40. u16 D_8020AD5C+0x126 selects
 * (code, slot) via jtbl_80136BA8: 1 -> (0x1B, 1),
 * 2 -> (0x1A, 2), 3 -> (0x1B, 3), 7/12 -> (0x1C, 4),
 * else return 0. Byte at word D_8020AD78+0x58 +
 * (slot - 1) * 2 + flag == 0xFF returns 0. Else:
 * func_800DC480, func_800ED978(byte), set byte
 * D_8020AD64+0x79 bit 0x20, func_800DC480, byte +0x42 =
 * code, func_800FC52C, func_800DE5E0, func_800DED20,
 * func_800DC480, func_800DE5E0, func_800DED20;
 * D_801224B0 = D_8020AE9C + 1, D_8020C26D = 0x3C; when
 * D_8020FED8 == 1, D_8020C104 == 0 and D_8020C2E4 != 0:
 * gamePlaySound(0xC5), D_8020C088++, D_8020C084 =
 * func_800DB5B0(D_8020C084). Then func_800DC480,
 * func_800F558C, return 1.
 */

#ifdef NON_MATCHING
s32 func_800FAE5C(void) {
    s32 flag;
    s32 code;
    s32 slot;
    u8 *p;
    u8 byte;

    if (*(u16 *)((char *)D_8020AD5C + 0x124) != 0 &&
        *(u16 *)((char *)D_8020AD5C + 0x124) != 5) {
        return 0;
    }
    if ((((u8)((char *)D_8020AD64)[0x79]) & 8) != 0) {
        return 0;
    }
    if (*(s16 *)((char *)D_8020AD64 + 0x14) == 0x1F) {
        if (*(s32 *)((char *)D_8020AD5C + 4) == 0xFF &&
            *(s16 *)((char *)D_8020AD64 + 4) == 0x94 &&
            *(s32 *)((char *)D_8020AD5C + 0x190) == 8) {
            if (45.0 < (f64)func_800F5500(
                           *(f32 *)((char *)D_8020AD6C + 0x28),
                           *(f32 *)((char *)D_8020AD6C + 0x170))) {
                func_800FB548(1);
                return 1;
            }
            return 0;
        }
        if (*(s32 *)((char *)D_8020AD5C + 4) == 5 &&
            ((*(s16 *)((char *)D_8020AD64 + 4) == 0x96 &&
              *(s32 *)((char *)D_8020AD5C + 0x190) >= 7) ||
             (*(s16 *)((char *)D_8020AD64 + 4) == 0x97 &&
              *(s32 *)((char *)D_8020AD5C + 0x190) >= 5))) {
            goto second;
        }
        p = *(u8 **)((char *)D_8020AD6C + 0x110);
        if (p != NULL) {
            while (*p != 0) {
                if (*(s32 *)((char *)D_8020AD6C + 0x114) == *p) {
                    return 0;
                }
                p++;
            }
        }
        func_800FB548(1);
        return 1;
    }
second:
    if (*(s32 *)((char *)D_8020AD74 + 0x68) == 0 ||
        *(s16 *)((char *)D_8020AD74 + 0x14) != 0x17) {
        return 0;
    }
    if (90.0f < func_800F5500(*(f32 *)((char *)D_8020AD6C + 0x28),
                              *(f32 *)((char *)D_8020AD6C + 0x170))) {
        return 0;
    }
    flag = ((((u8)((char *)D_8020AD74)[0x50]) & 0x40) != 0) ? 1 : 0;
    switch (*(u16 *)((char *)D_8020AD5C + 0x126)) {
    case 1:
        code = 0x1B;
        slot = 1;
        break;
    case 2:
        code = 0x1A;
        slot = 2;
        break;
    case 3:
        code = 0x1B;
        slot = 3;
        break;
    case 7:
    case 12:
        code = 0x1C;
        slot = 4;
        break;
    default:
        return 0;
    }
    byte = ((u8 *)*(s32 *)((char *)D_8020AD78 + 0x58))[(slot - 1) * 2 +
                                                         flag];
    if (byte == 0xFF) {
        return 0;
    }
    func_800DC480();
    func_800ED978(byte);
    ((char *)D_8020AD64)[0x79] |= 0x20;
    func_800DC480();
    ((char *)D_8020AD64)[0x42] = code;
    func_800FC52C();
    func_800DE5E0();
    func_800DED20();
    func_800DC480();
    func_800DE5E0();
    func_800DED20();
    D_801224B0 = D_8020AE9C + 1;
    D_8020C26D = 0x3C;
    if (D_8020FED8 == 1 && D_8020C104 == 0 && D_8020C2E4 != 0) {
        gamePlaySound(0xC5);
        D_8020C088++;
        D_8020C084 = func_800DB5B0(D_8020C084);
    }
    func_800DC480();
    func_800F558C();
    return 1;
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f64440/func_800FAE5C.s")
#endif
