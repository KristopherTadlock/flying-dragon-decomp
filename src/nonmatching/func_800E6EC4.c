/* NON_MATCHING candidate (wave207 w2) -- NOT matched. Piece: src/f4C228.c.
 * func_800E6EC4, 2544B. Prototype void(void) in prototypes.h.
 * D_801306D8 absent from globals.h, local extern; D_8020AD68
 * unkD8 absent from structs.h, offset cast. func_800ED978 and
 * func_800F286C take only the id argument shown.
 *
 * Per-frame update for D_8020AD64/D_8020AD5C. The s16 list at
 * D_8020AD68 unkD8 (0xFFF-terminated, stride 8 s16) is searched
 * for unk4; when absent, func_800F558C() runs when
 * D_8020AD5C unk190 + 4 >= unk18C, else for each 3-byte entry
 * of D_801306D8 (0xFF-terminated) matching D_8020AD5C->unk4,
 * unk4 and unk190 >= entry[2]. D_8020AD74->unk35 & 8 sets
 * unk35 |= 4 and D_8020AD5C->unk104 |= 0x40000.
 * unk78 & 0x88 with D_8020AD5C->unk190 - 1 >= 0x19: bit 0x80
 * decrements unk1A4 by 1 (when nonzero and not the
 * D_8020FED8 == 1/D_8020C104 == 0 state), clears unk78 bit
 * 0x80 and fires func_800ED978(0x89); else bit 0x08 decrements
 * unk1A4 by 2 (when >= 2), clears bit 0x08 and fires
 * func_800ED978(0xA0); then func_800D5ED0() when D_8020FED4
 * == 0, and return. With unk190 - 1 < 0x19, or in the
 * D_8020AD5C->unk4 == 0xD / unk4 == 0x80 case below failing its
 * tests, control goes to the tail.
 * D_8020AD5C->unk4 == 0xD and unk4 == 0x80, unk1A4 != 0 (or the
 * FED8 state), unk190 - 1 < 0x19 and (FED8 state, or unk184 and
 * unk1A4 nonzero): with D_8020AD60->unkA3 & 0x40, the FED8
 * state with D_8020AD60->unk28 == 0x41 sets unk78 |= 0x80 and
 * returns; !(unk2F0 & 0x40) in the FED8 state with unk28 !=
 * 0x58 consults func_800DB4FC(0x25, 1)/(0x25, 0) to set unk78
 * bits 0x80/0x08. Without unkA3 & 0x40 but D_8020AD60->unk42 &
 * 0x400: when func_800F286C(0x15) != 1 (gated on the FED8
 * state or unk1A4 >= 2), or in the unk1A4 != 0 variant,
 * gamePlaySound(0xC9) + func_800ED978(0xF9) + return when not
 * the FED8 state, D_8020FED4 != 0 and (unk2F0 & 0x40 or
 * D_8020AD74->unk2F8 & 4); else func_800DB4FC(0x25, 1) == 0
 * sets unk78 |= 8, resp. func_800DB4FC(0x25, 0) == 0 sets
 * unk78 |= 0x80.
 * Tail: !(unk4A & 4) with D_8020AD5C->unk8 != 0 copies unk28
 * to unk258 and sets unk4A |= 4. unk35 & 4, !(unk4A & 8),
 * unk8 != -1 and unk104 bit 0x40000000 clear: func_800F83C4(0),
 * unk4A |= 8. D_8020AD5C->unk104 & 0x100000: func_800F83C4(0),
 * the bit is cleared, and unless D_8020C050 & 0x80:
 * func_800D5F2C(D_8020AD70->unk84 * 3) when !(unk79 & 8),
 * func_800DACC0(D_8020AD74, D_8020AD70), func_800DB350(
 * D_8020AD74, D_8020AD70->unk84, D_8020AD64, D_8020AD70),
 * func_800D6B40(1), func_800D673C for each side with unk30 ==
 * 0; D_8020AD74->unk30 == 0 sets D_8020C2C0 = 1 with
 * func_800DC480(), gamePlaySound(0x45), func_800DC480(); then
 * unk30 == 0, D_8020AD74->unk32 == 0 and unk79 & 8 with
 * D_8020C2CC == 0 starts the fade/palette sequence
 * (gameLoadPaletteCycleLayer(5) when D_8020FED4 != 0, else
 * gameStartFadeToColor(5, 0x1E, D_8020AD5C->unk4);
 * D_8020C2CC = 1, D_8020C2D0 = 0x1E, D_8020C2D4 = D_8020AE9C,
 * D_8020C2D8 = D_8020AD5C->unk4, func_800CD438(D_8020AE9C),
 * D_8020AD74 unk58/unk5C zeroed via D_8020AD6C), while
 * unk30 == 0 without unk79 & 8 calls func_800F330C(D_8020AE9C).
 * unk18C == unk190 with unk4A & 4: D_8020AD5C->unk28 += 180
 * (minus 360 when >= 360), unk26 ^= 0x80, func_800E1628(),
 * unk4A &= 0xFB. unk8 != -1 with unk190 + 1 == unk18C clears
 * D_8020AD5C->unk104 bit 0x40000.
 * Fields by offset.
 */

extern u8 D_801306D8[];

#ifdef NON_MATCHING
void func_800E6EC4(void) {
    s16 *list;
    u8 *entry;
    u8 flags78;

    list = *(s16 **)((char *)D_8020AD68 + 0xD8);
    while (*list != 0xFFF && D_8020AD64->unk4 != *list) {
        list += 8;
    }
    if (*list == 0xFFF) {
        if (D_8020AD5C->unk190 + 4 >= D_8020AD5C->unk18C) {
            func_800F558C();
        } else {
            for (entry = D_801306D8; *entry != 0xFF; entry += 3) {
                if (D_8020AD5C->unk4 == entry[0] &&
                    D_8020AD64->unk4 == entry[1] &&
                    D_8020AD5C->unk190 >= entry[2]) {
                    func_800F558C();
                }
            }
        }
    }
    if (D_8020AD74->unk35 & 8) {
        D_8020AD64->unk35 |= 4;
        D_8020AD5C->unk104 |= 0x40000;
    }
    flags78 = D_8020AD64->unk78;
    if (flags78 & 0x88) {
        if (D_8020AD5C->unk190 - 1 < 0x19) {
            goto tail;
        }
        if (flags78 & 0x80) {
            if ((D_8020FED8 != 1 || D_8020C104 != 0) && D_8020AD64->unk1A4 != 0) {
                D_8020AD64->unk1A4 -= 1;
                flags78 = D_8020AD64->unk78;
            }
            D_8020AD64->unk78 = flags78 & 0x7F;
            func_800ED978(0x89);
        } else {
            if ((D_8020FED8 != 1 || D_8020C104 != 0) && D_8020AD64->unk1A4 >= 2) {
                D_8020AD64->unk1A4 -= 2;
                flags78 = D_8020AD64->unk78;
            }
            D_8020AD64->unk78 = flags78 & 0xF7;
            func_800ED978(0xA0);
        }
        if (D_8020FED4 == 0) {
            func_800D5ED0();
        }
        return;
    }
    if (D_8020AD5C->unk4 == 0xD && D_8020AD64->unk4 == 0x80 &&
        ((D_8020FED8 == 1 && D_8020C104 == 0) || D_8020AD64->unk1A4 != 0) &&
        D_8020AD5C->unk190 - 1 < 0x19 &&
        ((D_8020FED8 == 1 && D_8020C104 == 0) || (D_8020AD64->unk184 != 0 &&
                  D_8020AD64->unk1A4 != 0))) {
        if (D_8020AD60->unkA3 & 0x40) {
            if ((D_8020FED8 == 1 && D_8020C104 == 0) && D_8020AD60->unk28 == 0x41) {
                D_8020AD64->unk78 = flags78 | 0x80;
                return;
            }
            if (!(D_8020AD64->unk2F0 & 0x40) && (D_8020FED8 == 1 && D_8020C104 == 0) &&
                D_8020AD60->unk28 != 0x58) {
                if (func_800DB4FC(0x25, 1) != 1) {
                    if (D_8020AD64->unk1A4 != 0 &&
                        func_800DB4FC(0x25, 0) != 1) {
                        D_8020AD64->unk78 |= 0x80;
                    }
                } else if (D_8020AD64->unk1A4 >= 2) {
                    D_8020AD64->unk78 |= 8;
                }
            }
        } else if (D_8020AD60->unk42 & 0x400) {
            if (((D_8020FED8 == 1 && D_8020C104 == 0) || D_8020AD64->unk1A4 >= 2) &&
                func_800F286C(0x15) != 1) {
                if ((D_8020FED8 != 1 || D_8020C104 != 0) && D_8020FED4 != 0 &&
                    ((D_8020AD64->unk2F0 & 0x40) ||
                     (D_8020AD74->unk2F8 & 4))) {
                    gamePlaySound(0xC9);
                    func_800ED978(0xF9);
                    return;
                }
                if (func_800DB4FC(0x25, 1) == 0) {
                    D_8020AD64->unk78 |= 8;
                }
            } else if ((D_8020FED8 == 1 && D_8020C104 == 0) || D_8020AD64->unk1A4 != 0) {
                if ((D_8020FED8 != 1 || D_8020C104 != 0) && D_8020FED4 != 0 &&
                    ((D_8020AD64->unk2F0 & 0x40) ||
                     (D_8020AD74->unk2F8 & 4))) {
                    gamePlaySound(0xC9);
                    func_800ED978(0xF9);
                    return;
                }
                if (func_800DB4FC(0x25, 0) == 0) {
                    D_8020AD64->unk78 |= 0x80;
                }
            }
        }
    }
tail:
    if (!(D_8020AD64->unk4A & 4) && D_8020AD5C->unk8 != 0) {
        D_8020AD5C->unk258 = D_8020AD5C->unk28;
        D_8020AD64->unk4A |= 4;
    }
    if ((D_8020AD64->unk35 & 4) && !(D_8020AD64->unk4A & 8) &&
        D_8020AD5C->unk8 != -1 &&
        !((u32)D_8020AD5C->unk104 >> 0x1E)) {
        func_800F83C4(0);
        D_8020AD64->unk4A |= 8;
    }
    if (D_8020AD5C->unk104 & 0x100000) {
        func_800F83C4(0);
        D_8020AD5C->unk104 &= 0xFFEFFFFF;
        if (!(D_8020C050 & 0x80)) {
            if (!(D_8020AD64->unk79 & 8)) {
                func_800D5F2C(D_8020AD70->unk84 * 3);
            }
            func_800DACC0((char *)D_8020AD74, (char *)D_8020AD70);
            func_800DB350((char *)D_8020AD74, D_8020AD70->unk84,
                          (char *)D_8020AD64, (char *)D_8020AD70);
            func_800D6B40(1);
            if (D_8020AD74->unk30 == 0) {
                func_800D673C((Struct_800D673CA *)D_8020AD74,
                              (Struct_800D673CB *)D_8020AD6C);
            }
            if (D_8020AD64->unk30 == 0) {
                func_800D673C((Struct_800D673CA *)D_8020AD64,
                              (Struct_800D673CB *)D_8020AD5C);
            }
            if (D_8020AD74->unk30 == 0) {
                D_8020C2C0 = 1;
                func_800DC480();
                gamePlaySound(0x45);
                func_800DC480();
            }
            if (D_8020AD74->unk30 == 0 &&
                D_8020AD74->unk32 == 0 &&
                (D_8020AD64->unk79 & 8)) {
                if (D_8020C2CC == 0) {
                    if (D_8020FED4 != 0) {
                        gameLoadPaletteCycleLayer(5);
                        D_8020AD6C->unk138 = 0;
                        D_8020AD5C->unk138 = D_8020AD6C->unk138;
                    } else {
                        gameStartFadeToColor(5, 0x1E,
                                             D_8020AD5C->unk4);
                    }
                    D_8020C2CC = 1;
                    D_8020C2D0 = 0x1E;
                    D_8020C2D4 = D_8020AE9C;
                    D_8020C2D8 = D_8020AD5C->unk4;
                    func_800CD438(D_8020AE9C);
                    D_8020AD6C->unk13C = 0;
                    D_8020AD74->unk58 = D_8020AD6C->unk13C;
                    D_8020AD6C->unk138 = 0;
                    D_8020AD74->unk5C = D_8020AD6C->unk138;
                }
            } else if (D_8020AD74->unk30 == 0 &&
                       !(D_8020AD64->unk79 & 8)) {
                func_800F330C(D_8020AE9C);
            }
        }
        D_8020AD5C->unk104 &= 0xFFEFFFFF;
    }
    if (D_8020AD5C->unk18C == D_8020AD5C->unk190 &&
        (D_8020AD64->unk4A & 4)) {
        D_8020AD5C->unk28 += 180.0f;
        if (D_8020AD5C->unk28 >= 360.0f) {
            D_8020AD5C->unk28 -= 360.0f;
        }
        D_8020AD64->unk26 ^= 0x80;
        func_800E1628();
        D_8020AD64->unk4A &= 0xFB;
    }
    if (D_8020AD5C->unk8 != -1 &&
        D_8020AD5C->unk190 + 1 == D_8020AD5C->unk18C) {
        D_8020AD5C->unk104 &= 0xFFFBFFFF;
    }
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f4C228/func_800E6EC4.s")
#endif
