/* NON_MATCHING candidate (wave198 w4) -- NOT matched. Piece: src/f3A968.c.
 * func_800D0130, 888B. Unspecified s32 prototype in
 * prototypes.h; asm return is leftover state, clean C
 * returns 0. D_8020ADxx header struct pointers cast to
 * char*; 90.0 double D_80135E38 written as a literal.
 * Computes func_800CE1E0(float D_8020AD5C+0x28, float
 * D_8020AD5C+0x170). When that exceeds 90.0, unless
 * (word D_8020FE80+0x58 == 1, D_8020C104 == 0,
 * D_8020C080 < 2 and word D_8020FE80+0x54 == 0), or
 * u16 D_8020AD5C+0x124 is 3 or 4, or (word
 * D_8020FE80+0x58 == 1, D_8020C104 == 0 and
 * D_8020C2E4 nonzero): byte D_8020AD64+0x36 = 0x1F,
 * word D_8020AD60+0x1A4 takes that byte,
 * func_800CE624 runs, word D_8020AD60+0x188 = 1, then
 * func_800D1CFC, func_800DE5E0 and func_800DED20 run.
 * Otherwise, when byte D_8020AD60+3 is nonzero: if s16
 * D_8020AD64+0x14 is zero, byte D_8020AD60+4 counts
 * down and byte +3 clears when it reaches zero. Then,
 * only when word D_8020FE80+0x58 == 1, D_8020C104 == 0,
 * D_8020C2E4 nonzero and u16 D_8020AD6C+0x126 nonzero:
 * byte D_8020AD64+0x145 of 0, or 1/2 differing from
 * that u16, calls func_800D0018; a byte of 3 with the
 * u16 neither 3 nor 0xB sets byte D_8020AD64+0x36 to
 * 0x3B (D_8020C08C == 1) or 0 and copies it to word
 * D_8020AD60+0x1A4, and in all byte-3 cases
 * func_800CE624 runs, word D_8020AD60+0x188 = 1 and
 * func_800D1CFC runs. When byte D_8020AD60+3 is zero:
 * word D_8020AD60+0x188 = 2, and under the same
 * FE80/C104/C2E4 gate func_800B86C0 runs, a nonzero
 * byte D_8020AD64+0x145 calls
 * func_800DB698(D_8020C038 ^ 1), the byte clears, and
 * words D_8020AD64+0x54, D_8020AD5C+0x13C and
 * D_8020AD5C+0x138 zero with byte D_8020AD64+0x58 and
 * word D_8020AD64+0x5C taking the zeroed +0x13C/+0x138
 * values.
 */

#ifdef NON_MATCHING
s32 func_800D0130(void) {
    char *obj = (char *)D_8020AD5C;
    f32 dist = func_800CE1E0(*(f32 *)(obj + 0x28),
                             *(f32 *)(obj + 0x170));

    if (90.0 < (f64)dist &&
        !(*(s32 *)((char *)&D_8020FE80 + 0x58) == 1 &&
          D_8020C104 == 0 && D_8020C080 < 2 &&
          *(s32 *)((char *)&D_8020FE80 + 0x54) == 0) &&
        *(u16 *)((char *)D_8020AD5C + 0x124) != 3 &&
        *(u16 *)((char *)D_8020AD5C + 0x124) != 4 &&
        !(*(s32 *)((char *)&D_8020FE80 + 0x58) == 1 &&
          D_8020C104 == 0 && D_8020C2E4 != 0)) {
        ((char *)D_8020AD64)[0x36] = 0x1F;
        *(s32 *)((char *)D_8020AD60 + 0x1A4) =
            (u8)((char *)D_8020AD64)[0x36];
        func_800CE624();
        *(s32 *)((char *)D_8020AD60 + 0x188) = 1;
        func_800D1CFC();
        func_800DE5E0();
        func_800DED20();
        return 0;
    }
    if ((u8)((char *)D_8020AD60)[3] != 0) {
        s32 state;
        s32 mode;

        if (*(s16 *)((char *)D_8020AD64 + 0x14) == 0) {
            s32 count = (u8)((char *)D_8020AD60)[4];

            if (count != 0) {
                ((char *)D_8020AD60)[4] = count - 1;
                count = (u8)((char *)D_8020AD60)[4];
            }
            if (count == 0) {
                ((char *)D_8020AD60)[3] = 0;
            }
        }
        if (*(s32 *)((char *)&D_8020FE80 + 0x58) != 1 ||
            D_8020C104 != 0 || D_8020C2E4 == 0) {
            return 0;
        }
        state = *(u16 *)((char *)D_8020AD6C + 0x126);
        if (state == 0) {
            return 0;
        }
        mode = (u8)((char *)D_8020AD64)[0x145];
        if (mode == 0) {
            func_800D0018();
            return 0;
        }
        if (mode == 1 && state != 1) {
            func_800D0018();
            return 0;
        }
        if (mode == 2 && state != 2) {
            func_800D0018();
            return 0;
        }
        if (mode != 3) {
            return 0;
        }
        if (state != 3 && state != 0xB) {
            if (D_8020C08C == 1) {
                ((char *)D_8020AD64)[0x36] = 0x3B;
            } else {
                ((char *)D_8020AD64)[0x36] = 0;
            }
            *(s32 *)((char *)D_8020AD60 + 0x1A4) =
                (u8)((char *)D_8020AD64)[0x36];
        }
        func_800CE624();
        *(s32 *)((char *)D_8020AD60 + 0x188) = 1;
        func_800D1CFC();
        return 0;
    }
    *(s32 *)((char *)D_8020AD60 + 0x188) = 2;
    if (*(s32 *)((char *)&D_8020FE80 + 0x58) != 1 ||
        D_8020C104 != 0 || D_8020C2E4 == 0) {
        return 0;
    }
    func_800B86C0();
    if ((u8)((char *)D_8020AD64)[0x145] != 0) {
        func_800DB698(D_8020C038 ^ 1);
    }
    ((char *)D_8020AD64)[0x145] = 0;
    *(s32 *)((char *)D_8020AD64 + 0x54) = 0;
    *(s32 *)((char *)D_8020AD5C + 0x13C) = 0;
    ((char *)D_8020AD64)[0x58] =
        *(s32 *)((char *)D_8020AD5C + 0x13C);
    *(s32 *)((char *)D_8020AD5C + 0x138) = 0;
    *(s32 *)((char *)D_8020AD64 + 0x5C) =
        *(s32 *)((char *)D_8020AD5C + 0x138);
    return 0;
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f3A968/func_800D0130.s")
#endif
