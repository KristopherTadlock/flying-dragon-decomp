/* NON_MATCHING candidate (wave206 w2) -- NOT matched. Piece: src/f64440.c.
 * func_800FA500, 2184B. Prototype s32(void) in
 * prototypes.h. func_800FAE5C/func_800FB998 absent from
 * prototypes.h and D_80130650/D_8013F9A0/D_8020FFF4 from
 * globals.h, local externs.
 *
 * Round-end / KO transition check; returns 1 when no
 * transition runs, 0 after running it. Gates, in order:
 * !(D_801224A4 & 0x40000000);
 * (D_8020AD5C->unk104 & 0xC800000) == 0xC800000; when
 * (D_8020AD6C->unk104 & 0x8800000) != 0x8800000, sets
 * unk104 |= 0x8000000 and returns 1. Sets unk104 |=
 * 0x400000 on both. Then !(D_8020AD60->unk7A & 8),
 * D_8020AD6C->unk0 >= 0, !(D_8020AD74->unk2 & 8), and
 * (unk120 or unk158 of D_8020AD6C per unk104 &
 * 0x4000000) + D_8020AD5C->unk120 >= D_8020AD5C->unk16C
 * (unsigned) with ((unk4 pair 0xD/0x89) or
 * D_8020AD64->unk4 == 0xA0 or D_8020AD6C->unk15C >=
 * *(s16 *)((char *)D_8020AD5C + 0x164) - 0x96) and
 * func_8009A5D8(D_8020AD5C, D_8020AD6C) != 0.
 * func_80098E40(D_8020AD6C, unk114, &D_8013F9A0);
 * state = func_800FB21C(): 1 sets D_8020AD60->unk24 |= 1
 * for unk4 pair 0xD/0x91 and returns 1. Otherwise
 * func_800FB548(1) and return 1 when the opponent record
 * is in a listed state: D_8020FED4 != 0 form excludes
 * D_8020AD64->unk4 == 0x71, D_8020FED4 == 0 form
 * excludes 0x78/0x7A; listed is D_8020AD74->unk148 != 0,
 * unk78 & 4, or unk4 in {0x45, 0x46, 0x4A, 0x4B,
 * 0x39..0x42}.
 * Then requires D_80130650[(D_8020AD5C->unk126 * 6 +
 * D_8020AD6C->unk124) & 0xFFFF] == 0,
 * func_800FAD88(0) != 1 and func_800FAE5C() != 1, else
 * return 1. Transition: D_8020AD60->unk7A |= 8, unk76
 * bit 0x10 from D_8020AD74->unk26 >> 3, func_800DC480(),
 * func_800DE5E0(), func_800DED20(), func_800DC480(),
 * D_8020AD6C->unk2C1 = 1, D_8020AD70->unk24 &= 0x7F,
 * D_8020AD74->unk25 |= 0x20, byte +0x24 = D_8020AE9C,
 * unk42 = D_8020AD5C->unk11C. state == 0x80: when
 * D_8020AD74->unk2F8 & 8, zeroes D_8020AD60 unk18/unk14/
 * unk10, D_8020AD5C->unk2B9 = D_8020AD70->unk84 * 0xF / 2,
 * D_8020AD64->unk37C[7] = 1, return 1; else when unk2F0
 * & 0x80 clears it, unk37C[7] = 0,
 * gameStartLoadedSequence(), D_8020AD6C->unk2B9 = 0;
 * then the common tail. Otherwise: unk2F0/unk2F4 |=
 * 0x100000 and unk41C = 0xA on D_8020AD74 when
 * D_8020AD64->unk2F8 & 0x20 and unk4 == 0x94;
 * func_800FB548(0, &D_8020AD74, &D_8020AD70,
 * &D_8020AD5C), func_800F5A8C(), func_800F33A8(),
 * D_8020AD70->unk26 = 0 unless D_8020AD74->unk49 & 4,
 * unk25 |= 0x20 when (unk19 & 1) and unk30 == 0,
 * func_800FB998(), unk104 |= 0x4000 and
 * D_8020AD74->unk78 &= 0xF8 when D_8020AD6C unk4 ==
 * 0x14 and unk27C != 0, unk79 &= 0xEF (then |= 0x10 with
 * unk49 = (unk49 & 0xFC) | 2 for unk4 pair 4/0x95),
 * D_8020AD70 byte +0x74 = 6 when
 * D_8020AD68->unk118[D_8020AD64->unk4] & 4. Mode from
 * D_8020AD74->unk49 bits 1/2/4/8 (last wins):
 * (arg, mode) = (1, 0) default, (2, 2), (3, 3), (5, 4),
 * (4, 1); when D_8020FED4 != 0 and arg == 1 and
 * D_8020AD64->unk2EC != 0xFF, arg = group + 0x1F for the
 * first of 5 groups of 7 rows of 7 bytes at D_80131090
 * whose row-leading byte equals unk2EC.
 * func_800FE720(D_8020AD6C, arg), func_800FE840(),
 * func_800B25BC(each side, mode, byte at
 * D_8020AD6C->unk118 + unk114 - 1, D_8020FFF4).
 * Tail: D_8020AD6C->unk104 &= ~0x800; unk98++ on
 * D_8020AD74 when D_8020FED8 == 1, D_8020C104 == 0 and
 * !(unk49 & 4); return 0.
 * Fields by offset.
 */

extern s32 func_800FAE5C(void);
extern void func_800FB998(void);
extern u8 D_80130650[];
extern u8 D_8013F9A0;
extern s32 D_8020FFF4;

#ifdef NON_MATCHING
s32 func_800FA500(void) {
    s32 state;
    s32 arg;
    s32 mode;
    s32 group;
    s32 row;
    u8 flags;
    u8 tail;

    if (D_801224A4 & 0x40000000) {
        return 1;
    }
    if ((D_8020AD5C->unk104 & 0x0C800000) != 0x0C800000) {
        return 1;
    }
    if ((D_8020AD6C->unk104 & 0x08800000) != 0x08800000) {
        D_8020AD6C->unk104 |= 0x08000000;
        return 1;
    }
    D_8020AD5C->unk104 |= 0x400000;
    D_8020AD6C->unk104 |= 0x400000;
    if ((D_8020AD60->unk7A & 8) || D_8020AD6C->unk0 < 0 ||
        (D_8020AD74->unk2 & 8)) {
        return 1;
    }
    if ((u32)((D_8020AD6C->unk104 & 0x04000000
                   ? D_8020AD6C->unk120
                   : D_8020AD6C->unk158) +
              D_8020AD5C->unk120) < (u32)D_8020AD5C->unk16C ||
        !((D_8020AD5C->unk4 == 0xD && D_8020AD64->unk4 == 0x89) ||
          D_8020AD64->unk4 == 0xA0 ||
          *(s16 *)((char *)D_8020AD6C + 0x15C) >=
              *(s16 *)((char *)D_8020AD5C + 0x164) - 0x96) ||
        func_8009A5D8((char *)D_8020AD5C, (char *)D_8020AD6C) ==
            0) {
        return 1;
    }
    func_80098E40((char *)D_8020AD6C, D_8020AD6C->unk114,
                  (s32)&D_8013F9A0);
    state = func_800FB21C();
    if (state == 1) {
        if (D_8020AD5C->unk4 == 0xD && D_8020AD64->unk4 == 0x91) {
            D_8020AD60->unk24 |= 1;
        }
        return 1;
    }
    if (D_8020FED4 != 0) {
        if (D_8020AD64->unk4 != 0x71 &&
            (D_8020AD74->unk148 != 0 || (D_8020AD74->unk78 & 4) ||
             D_8020AD74->unk4 == 0x45 || D_8020AD74->unk4 == 0x46 ||
             D_8020AD74->unk4 == 0x4A || D_8020AD74->unk4 == 0x4B ||
             (D_8020AD74->unk4 >= 0x39 &&
              D_8020AD74->unk4 < 0x43))) {
            func_800FB548(1);
            return 1;
        }
    } else if (D_8020AD64->unk4 != 0x78 &&
               D_8020AD64->unk4 != 0x7A &&
               (D_8020AD74->unk148 != 0 ||
                (D_8020AD74->unk78 & 4) ||
                D_8020AD74->unk4 == 0x45 ||
                D_8020AD74->unk4 == 0x46 ||
                D_8020AD74->unk4 == 0x4A ||
                D_8020AD74->unk4 == 0x4B ||
                (D_8020AD74->unk4 >= 0x39 &&
                 D_8020AD74->unk4 < 0x43))) {
        func_800FB548(1);
        return 1;
    }
    if (D_80130650[(D_8020AD5C->unk126 * 6 +
                    D_8020AD6C->unk124) &
                   0xFFFF] != 0 ||
        func_800FAD88(0) == 1 || func_800FAE5C() == 1) {
        return 1;
    }
    D_8020AD60->unk7A |= 8;
    D_8020AD60->unk76 = (D_8020AD60->unk76 & 0xEF) |
                        ((D_8020AD74->unk26 >> 3) & 0x10);
    func_800DC480();
    func_800DE5E0();
    func_800DED20();
    func_800DC480();
    D_8020AD6C->unk2C1 = 1;
    D_8020AD70->unk24 &= 0x7F;
    D_8020AD74->unk25 |= 0x20;
    ((u8 *)D_8020AD74)[0x24] = (u8)D_8020AE9C;
    D_8020AD74->unk42 = ((u8 *)D_8020AD5C)[0x11C];
    if (state == 0x80) {
        if (D_8020AD74->unk2F8 & 8) {
            D_8020AD60->unk18 = 0.0f;
            D_8020AD60->unk14 = D_8020AD60->unk18;
            D_8020AD60->unk10 = D_8020AD60->unk18;
            D_8020AD5C->unk2B9 =
                (u8)(D_8020AD70->unk84 * 0xF / 2);
            D_8020AD64->unk37C[7] = 1;
            return 1;
        }
        if (D_8020AD74->unk2F0 & 0x80) {
            D_8020AD74->unk2F0 &= ~0x80;
            D_8020AD74->unk37C[7] = 0;
            gameStartLoadedSequence();
            D_8020AD6C->unk2B9 = 0;
        }
        goto tail;
    }
    if ((D_8020AD64->unk2F8 & 0x20) && D_8020AD64->unk4 == 0x94) {
        D_8020AD74->unk2F0 |= 0x100000;
        D_8020AD74->unk2F4 |= 0x100000;
        *(s32 *)((char *)D_8020AD74 + 0x41C) = 0xA;
    }
    func_800FB548(0, &D_8020AD74, &D_8020AD70, &D_8020AD5C);
    func_800F5A8C();
    func_800F33A8();
    if (!(D_8020AD74->unk49 & 4)) {
        D_8020AD70->unk26 = 0;
    }
    if ((D_8020AD74->unk19 & 1) && D_8020AD74->unk30 == 0) {
        D_8020AD74->unk25 |= 0x20;
    }
    func_800FB998();
    if (D_8020AD6C->unk4 == 0x14 && D_8020AD6C->unk27C != 0) {
        D_8020AD6C->unk104 |= 0x4000;
        D_8020AD74->unk78 &= 0xF8;
    }
    D_8020AD74->unk79 &= 0xEF;
    if (D_8020AD5C->unk4 == 4 && D_8020AD64->unk4 == 0x95) {
        D_8020AD74->unk79 |= 0x10;
        D_8020AD74->unk49 &= 0xFC;
        D_8020AD74->unk49 |= 2;
    }
    if (D_8020AD68->unk118[D_8020AD64->unk4] & 4) {
        ((u8 *)D_8020AD70)[0x74] = 6;
    }
    mode = 0;
    D_8020AD6C->unk104 &= ~0x800;
    arg = 1;
    flags = D_8020AD74->unk49;
    if (flags & 1) {
        arg = 2;
        mode = 2;
    }
    if (flags & 2) {
        arg = 3;
        mode = 3;
    }
    if (flags & 4) {
        arg = 5;
        mode = 4;
    }
    if (flags & 8) {
        arg = 4;
        mode = 1;
    }
    if (D_8020FED4 != 0 && arg == 1 &&
        D_8020AD64->unk2EC != 0xFF) {
        for (group = 0; group < 5; group++) {
            for (row = 0; row < 7; row++) {
                if (D_8020AD64->unk2EC ==
                    ((u8 *)D_80131090)[group * 49 + row * 7]) {
                    break;
                }
            }
            if (row != 7) {
                break;
            }
        }
        if (group != 5) {
            arg = group + 0x1F;
        }
    }
    func_800FE720((char *)D_8020AD6C, arg);
    func_800FE840();
    tail = (*(u8 **)((char *)D_8020AD6C + 0x118))
               [D_8020AD6C->unk114 - 1];
    func_800B25BC((char *)D_8020AD5C, mode, tail, D_8020FFF4);
    func_800B25BC((char *)D_8020AD6C, mode, tail, D_8020FFF4);
tail:
    D_8020AD6C->unk104 &= ~0x800;
    if (D_8020FED8 == 1 && D_8020C104 == 0 &&
        !(D_8020AD74->unk49 & 4)) {
        D_8020AD74->unk98 += 1;
    }
    return 0;
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f64440/func_800FA500.s")
#endif
