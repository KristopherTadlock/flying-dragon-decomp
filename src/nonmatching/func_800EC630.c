/* NON_MATCHING candidate (wave207 w2) -- NOT matched. Piece: src/f57220.c.
 * func_800EC630, 2620B. No prototype in prototypes.h; definition
 * void(void) (piece already declares it so below). D_8020AD68
 * unk124 absent from structs.h, offset cast. ROM f64 constants
 * at D_80136800/08/10/18 all verified 90.0.
 *
 * Direction/walk state for D_8020AD64. dir is
 * D_8020AD60->unk44 & 0xC0, inverted (xor 0xC0) when
 * unk7D & 0x7F and dir != 0. angle below is
 * func_800F5500(D_8020AD5C->unk28, D_8020AD5C->unk170).
 * dir != 0 and (unk4 in {0, 0x10, 0xB4, 0xB7} or unk14 ==
 * 0x16): when unk14 != 0x16, facing (unk26 & 0x80) maps dir
 * 0x80 to unk4 = 1 and dir 0x40 to func_800ED978(0x1D) when
 * angle > 90 else unk4 = 2; not facing swaps 0x80/0x40. Then
 * unk14 == 0x16 with unk4 outside {6, 4, 0, 3} sets unk4 = 6.
 * dir != 0, other unk4, unk79 & 0x40: a toggle step for a
 * direction bit sets unk4 to the other of {1, 2} and clears
 * unk7A bit 0x40 when that bit is set, else sets
 * D_8020AD5C->unk10 = 1 and unk7A |= 0x40 when
 * D_8020AD5C->unk190 == 0. Facing: dir 0x80 toggles from 2,
 * dir 0x40 fires func_800ED978(0x1D) when angle > 90 else
 * toggles from 1. Not facing: dir 0x80 fires 0x1D when angle
 * > 90 else toggles from 1, dir 0x40 toggles from 2. unk79
 * bit 0x40 is then cleared. Either dir != 0 path ends with
 * unk2 = (unk2 & 0xF) | dir, unk22 = 0xC, unk16 = 0.
 * dir == 0: unk4 in {1, 2} resets (D_8020AD5C->unk104 &=
 * 0x3FFFFFFF, unk4 = 0, unk79 &= 0xBF). unk4 == 3 with
 * unk7A & 0x40 and D_8020AD5C->unk190 < 2 fires
 * func_800ED978(0) and clears unk7A bit 0x40; unk190 == 0
 * (also when unk7A bit 0x40 is clear) sets D_8020AD5C->unk10
 * = 1 and unk7A |= 0x40. unk4 == 6 with unk7A & 0x40 fires
 * func_800ED978(6) and clears the bit (both unk190 < 2 and
 * >= 2 in the asm); without it D_8020AD5C->unk10 = 0 and the
 * bit clears. Other nonzero unk4 sets unk79 |= 0x40, resetting
 * as above when D_8020AD5C unk190 + 1 == unk18C.
 * Finally: facing with unk4 == 1, or not facing with unk4 ==
 * 2, without dir 0x80 resets; not facing with unk4 == 1, or
 * facing with unk4 == 2, without dir 0x40 resets. unk4 == 2
 * with unk7A & 0x40 becomes 1 when the facing direction bit
 * is held, else 0, clearing unk7A bit 0x40; unk4 == 1 with
 * unk7A & 0x40 becomes 2 when the opposite direction bit is
 * held, else 0, clearing the bit. unk14 is reloaded from the
 * s16 at D_8020AD68 unk124 + unk4, and unk4 == 0 zeroes
 * D_8020AD5C->unk100.
 * Fields by offset.
 */

#define TOGGLEEC630(from, to)                                          \
    do {                                                               \
        if (D_8020AD64->unk4 == (from)) {                              \
            if (D_8020AD64->unk7A & 0x40) {                            \
                D_8020AD64->unk4 = (to);                               \
                D_8020AD64->unk7A &= 0xBF;                             \
            } else if (D_8020AD5C->unk190 == 0) {                      \
                D_8020AD5C->unk10 = 1;                                 \
                D_8020AD64->unk7A |= 0x40;                             \
            }                                                          \
        } else if (D_8020AD64->unk7A & 0x40) {                         \
            D_8020AD64->unk4 = (from);                                 \
            D_8020AD64->unk7A &= 0xBF;                                 \
        } else if (D_8020AD5C->unk190 == 0) {                          \
            D_8020AD5C->unk10 = 1;                                     \
            D_8020AD64->unk7A |= 0x40;                                 \
        }                                                              \
    } while (0)
#define RESETEC630()                                                   \
    do {                                                               \
        D_8020AD5C->unk104 &= 0x3FFFFFFF;                              \
        D_8020AD64->unk4 = 0;                                          \
        D_8020AD64->unk79 &= 0xBF;                                     \
    } while (0)

#ifdef NON_MATCHING
void func_800EC630(void) {
    s32 dir;
    f32 angle;

    dir = D_8020AD60->unk44 & 0xC0;
    if ((D_8020AD64->unk7D & 0x7F) && dir != 0) {
        dir ^= 0xC0;
    }
    if (dir != 0) {
        if (D_8020AD64->unk4 == 0 || D_8020AD64->unk4 == 0x10 ||
            D_8020AD64->unk4 == 0xB4 || D_8020AD64->unk4 == 0xB7 ||
            D_8020AD64->unk14 == 0x16) {
            if (D_8020AD64->unk14 != 0x16) {
                angle = func_800F5500(D_8020AD5C->unk28,
                                      D_8020AD5C->unk170);
                if (D_8020AD64->unk26 & 0x80) {
                    if (dir & 0x80) {
                        D_8020AD64->unk4 = 1;
                    }
                    if (dir & 0x40) {
                        if (90.0 < (f64)angle) {
                            func_800ED978(0x1D);
                        } else {
                            D_8020AD64->unk4 = 2;
                        }
                    }
                } else {
                    if (dir & 0x40) {
                        D_8020AD64->unk4 = 1;
                    }
                    if (dir & 0x80) {
                        if (90.0 < (f64)angle) {
                            func_800ED978(0x1D);
                        } else {
                            D_8020AD64->unk4 = 2;
                        }
                    }
                }
            }
            if (D_8020AD64->unk14 == 0x16 &&
                D_8020AD64->unk4 != 6 && D_8020AD64->unk4 != 4 &&
                D_8020AD64->unk4 != 0 && D_8020AD64->unk4 != 3) {
                D_8020AD64->unk4 = 6;
            }
        } else if (D_8020AD64->unk79 & 0x40) {
            angle = func_800F5500(D_8020AD5C->unk28,
                                  D_8020AD5C->unk170);
            if (D_8020AD64->unk26 & 0x80) {
                if (dir & 0x80) {
                    TOGGLEEC630(2, 1);
                }
                if (dir & 0x40) {
                    if (90.0 < (f64)angle) {
                        func_800ED978(0x1D);
                    } else {
                        TOGGLEEC630(1, 2);
                    }
                }
            } else {
                if (dir & 0x80) {
                    if (90.0 < (f64)angle) {
                        func_800ED978(0x1D);
                    } else {
                        TOGGLEEC630(1, 2);
                    }
                }
                if (dir & 0x40) {
                    TOGGLEEC630(2, 1);
                }
            }
            D_8020AD64->unk79 &= 0xBF;
        }
        D_8020AD64->unk2 = (D_8020AD64->unk2 & 0xF) | dir;
        *(s16 *)((char *)D_8020AD64 + 0x22) = 0xC;
        D_8020AD64->unk16 = 0;
    } else if (D_8020AD64->unk4 == 1 || D_8020AD64->unk4 == 2) {
        RESETEC630();
    } else if (D_8020AD64->unk4 == 3) {
        if ((D_8020AD64->unk7A & 0x40) &&
            D_8020AD5C->unk190 < 2) {
            func_800ED978(0);
            D_8020AD64->unk7A &= 0xBF;
        } else if (D_8020AD5C->unk190 == 0) {
            D_8020AD5C->unk10 = 1;
            D_8020AD64->unk7A |= 0x40;
        }
    } else if (D_8020AD64->unk4 == 6) {
        if (D_8020AD64->unk7A & 0x40) {
            if (D_8020AD5C->unk190 < 2) {
                func_800ED978(6);
                D_8020AD64->unk7A &= 0xBF;
            } else {
                func_800ED978(6);
                D_8020AD64->unk7A &= 0xBF;
            }
        } else {
            D_8020AD5C->unk10 = 0;
            D_8020AD64->unk7A &= 0xBF;
        }
    } else if (D_8020AD64->unk4 != 0) {
        D_8020AD64->unk79 |= 0x40;
        if (D_8020AD5C->unk190 + 1 == D_8020AD5C->unk18C) {
            RESETEC630();
        }
    }
    if ((((D_8020AD64->unk26 & 0x80) && D_8020AD64->unk4 == 1) ||
         (!(D_8020AD64->unk26 & 0x80) &&
          D_8020AD64->unk4 == 2)) &&
        !(dir & 0x80)) {
        RESETEC630();
    }
    if (((!(D_8020AD64->unk26 & 0x80) && D_8020AD64->unk4 == 1) ||
         ((D_8020AD64->unk26 & 0x80) &&
          D_8020AD64->unk4 == 2)) &&
        !(dir & 0x40)) {
        RESETEC630();
    }
    if (D_8020AD64->unk4 == 2 && (D_8020AD64->unk7A & 0x40)) {
        D_8020AD64->unk4 =
            ((D_8020AD64->unk26 & 0x80) ? (dir & 0x80)
                                        : (dir & 0x40))
                ? 1
                : 0;
        D_8020AD64->unk7A &= 0xBF;
    }
    if (D_8020AD64->unk4 == 1 && (D_8020AD64->unk7A & 0x40)) {
        D_8020AD64->unk4 =
            ((D_8020AD64->unk26 & 0x80) ? (dir & 0x80)
                                        : (dir & 0x40))
                ? 2
                : 0;
        D_8020AD64->unk7A &= 0xBF;
    }
    D_8020AD64->unk14 =
        *(*(s16 **)((char *)D_8020AD68 + 0x124) + D_8020AD64->unk4);
    if (D_8020AD64->unk4 == 0) {
        D_8020AD5C->unk100 = 0.0f;
    }
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f57220/func_800EC630.s")
#endif
#undef RESETEC630
#undef TOGGLEEC630
