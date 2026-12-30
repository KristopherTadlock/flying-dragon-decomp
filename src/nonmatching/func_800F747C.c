/* NON_MATCHING candidate (wave208 w2) -- NOT matched. Piece: src/f6068C.c.
 * func_800F747C, 3072B. No prototype in prototypes.h; definition
 * void(void). Globals D_801302C8/D_8020FEF4 absent from globals.h,
 * local externs. D_8020AD6C->unk138 is s32 in structs.h but used
 * as a u8 pointer here, offset cast; unk12A and
 * unk154/unk156 likewise absent, offset casts. Jump table jtbl_80136AF0
 * (13 entries) read from ROM.
 *
 * Throw/grab trigger check for D_8020AD74 (against D_8020AD5C,
 * with D_8020AD6C the shared state). If unk138 is set, unk13C is
 * 7/2/4 and D_8020AD5C->unk126 equals the byte table
 * D_801302C8[unk138[0]], unk49 &= ~4, unk4A |= 0x10, return.
 * When unk104 & 0x02000000: mode = unk3F & 3, unk3F is rewritten
 * (unk3F & 0xF0) | 8, and a list of (D_8020AD6C->unk4 character,
 * unk4 action, (*(u16 *)((char *)D_8020AD5C + 0x12A)) == 1) combinations fires
 * func_800F807C(1) and returns: (0|5, 0x108), (1, 0xA7) and
 * (1, 0xB2) -- these two first set unk7A |= 0x20 when
 * D_8020AD60->unk44 & 0x60 == 0x60 and D_8020AD5C->unk4 is
 * 0/1/2/3/0xFF/4/7 -- (6, 0x99), (7, 0x10A), (0x14, 0xA8), and
 * (0xA, 0x80), (0xD, 0x81), (0xD, 0x86) with the extra
 * D_8020AD5C->unk4 != 0x12. Failing those, mode selects against
 * the u8 table at D_8020AD78->unkE4: mode 0/1/3 fire
 * func_800F807C(1/2/4) when unk12A is 1/2/1 and unk4 equals
 * table[0]/table[1]/table[3]; mode 2 fires func_800F807C(3)
 * when unk4 == table[2] and unk12A equals 4 (character 7) or 3,
 * either reduced to 2 when D_8020FED4 != 0.
 * Otherwise (unk104 bit clear): when unk164 != 0,
 * !(D_8020AD70->unkA3 & 0x40), (unk14 == 0 with
 * D_8020AD5C->unk126 in 1/2/3/7/9/0xC, or unk14 == 0x16 with
 * unk126 == 0xB) and the unk26 facing bits of D_8020AD74 and
 * D_8020AD64 differ at 0x80, D_8020AD70->unk24 |= 0x20,
 * func_800F8218() runs and the function returns. The main check
 * below is armed either by unk190 lying between unk154 and
 * unk156 (with unk156 != unk154 and D_8020AD70->unk78 != 0xB;
 * kind then stays 1) or by unk4 in [0x13,0x1D), [0xAA,0xAC),
 * [0xB5,0xB7), [0xB8,0xBE) or [0x10E,0x130) with kind = unk4D
 * nonzero. Armed and unk26 bit 7 differing from bit 2: on the
 * unk190 path, D_8020AE80 != 4 sets unk19 |= 1, unk49 |= 4,
 * zeroes unk2C0/D_8020AD70->unk88/unk30/unk4F and clears the
 * unk104 0x02000000 bit. On the action-range path, a switch on
 * D_8020AD5C->unk126 (1/2/3/7/0xB/0xC; others do nothing) runs
 * func_800F8218() for kind in per-case sets, widened when
 * unk160 != 0; case 2 also depends on the entry D_8020FED4,
 * D_8020FEF4 and D_8020AD60->unkA3 & 0x40, and case 3 on
 * character 0xFF. Afterwards, D_8020FED8 == 1, D_8020C104 == 0
 * and D_8020C2E4 != 0 call func_800DB80C((Struct_801224C0 *)D_8020AD74,
 * D_8020AD5C, 1) and zero unk54/unk58/unk5C/unk145 and
 * unk13C/unk138.
 * Fields by offset.
 */

extern u8 D_801302C8[];
extern s32 D_8020FEF4;

#ifdef NON_MATCHING
void func_800F747C(void) {
    s32 savedFed4;
    u8 *table138;
    s32 kind13C;
    u8 mode;
    s32 character;
    u8 *tableE4;
    u8 tableE4Byte2;
    s32 inWindow;
    u8 kind;
    u16 action;

    savedFed4 = D_8020FED4;
    table138 = (u8 *)D_8020AD6C->unk138;
    if (table138 != NULL) {
        kind13C = D_8020AD6C->unk13C;
        if ((kind13C == 7 || kind13C == 2 || kind13C == 4) &&
            D_8020AD5C->unk126 == D_801302C8[table138[0]]) {
            D_8020AD74->unk49 &= 0xFB;
            D_8020AD74->unk4A |= 0x10;
            return;
        }
    }
    if (D_8020AD6C->unk104 & 0x02000000) {
        mode = D_8020AD74->unk3F & 3;
        D_8020AD74->unk3F = (D_8020AD74->unk3F & 0xF0) | 8;
        character = D_8020AD6C->unk4;
        if ((character == 0 || character == 5) &&
            D_8020AD74->unk4 == 0x108 && (*(u16 *)((char *)D_8020AD5C + 0x12A)) == 1) {
            func_800F807C(1);
            return;
        }
        if (character == 1 && D_8020AD74->unk4 == 0xA7 &&
            (*(u16 *)((char *)D_8020AD5C + 0x12A)) == 1) {
            if ((D_8020AD60->unk44 & 0x60) == 0x60 &&
                (D_8020AD5C->unk4 == 0 || D_8020AD5C->unk4 == 1 ||
                 D_8020AD5C->unk4 == 2 || D_8020AD5C->unk4 == 3 ||
                 D_8020AD5C->unk4 == 0xFF || D_8020AD5C->unk4 == 4 ||
                 D_8020AD5C->unk4 == 7)) {
                D_8020AD74->unk7A |= 0x20;
            }
            func_800F807C(1);
            return;
        }
        if (character == 1 && D_8020AD74->unk4 == 0xB2 &&
            (*(u16 *)((char *)D_8020AD5C + 0x12A)) == 1) {
            if ((D_8020AD60->unk44 & 0x60) == 0x60 &&
                (D_8020AD5C->unk4 == 0 || D_8020AD5C->unk4 == 1 ||
                 D_8020AD5C->unk4 == 2 || D_8020AD5C->unk4 == 3 ||
                 D_8020AD5C->unk4 == 0xFF || D_8020AD5C->unk4 == 4 ||
                 D_8020AD5C->unk4 == 7)) {
                D_8020AD74->unk7A |= 0x20;
            }
            func_800F807C(1);
            return;
        }
        if (character == 6 && D_8020AD74->unk4 == 0x99 &&
            (*(u16 *)((char *)D_8020AD5C + 0x12A)) == 1) {
            func_800F807C(1);
            return;
        }
        if (character == 7 && D_8020AD74->unk4 == 0x10A &&
            (*(u16 *)((char *)D_8020AD5C + 0x12A)) == 1) {
            func_800F807C(1);
            return;
        }
        if (character == 0x14 && D_8020AD74->unk4 == 0xA8 &&
            (*(u16 *)((char *)D_8020AD5C + 0x12A)) == 1) {
            func_800F807C(1);
            return;
        }
        if (character == 0xA && D_8020AD74->unk4 == 0x80 &&
            (*(u16 *)((char *)D_8020AD5C + 0x12A)) == 1 && D_8020AD5C->unk4 != 0x12) {
            func_800F807C(1);
            return;
        }
        if (character == 0xD && D_8020AD74->unk4 == 0x81 &&
            (*(u16 *)((char *)D_8020AD5C + 0x12A)) == 1 && D_8020AD5C->unk4 != 0x12) {
            func_800F807C(1);
            return;
        }
        if (character == 0xD && D_8020AD74->unk4 == 0x86 &&
            (*(u16 *)((char *)D_8020AD5C + 0x12A)) == 1 && D_8020AD5C->unk4 != 0x12) {
            func_800F807C(1);
            return;
        }
        tableE4 = D_8020AD78->unkE4;
        tableE4Byte2 = tableE4[2];
        switch (mode) {
        case 0:
            if ((*(u16 *)((char *)D_8020AD5C + 0x12A)) == 1 &&
                D_8020AD74->unk4 == tableE4[0]) {
                func_800F807C(1);
                return;
            }
            break;
        case 1:
            if ((*(u16 *)((char *)D_8020AD5C + 0x12A)) == 2 &&
                D_8020AD74->unk4 == tableE4[1]) {
                func_800F807C(2);
                return;
            }
            break;
        case 2:
            /* Duplicated as in the asm (character 7 vs other). */
            if (character == 7) {
                if ((*(u16 *)((char *)D_8020AD5C + 0x12A)) ==
                        (D_8020FED4 != 0 ? 2 : 4) &&
                    D_8020AD74->unk4 == tableE4Byte2) {
                    func_800F807C(3);
                    return;
                }
            } else if ((*(u16 *)((char *)D_8020AD5C + 0x12A)) ==
                           (D_8020FED4 != 0 ? 2 : 3) &&
                       D_8020AD74->unk4 == tableE4Byte2) {
                func_800F807C(3);
                return;
            }
            break;
        case 3:
            if ((*(u16 *)((char *)D_8020AD5C + 0x12A)) == 1 &&
                D_8020AD74->unk4 == tableE4[3]) {
                func_800F807C(4);
                return;
            }
            break;
        }
        return;
    }
    if (D_8020AD74->unk164 != 0 && !(D_8020AD70->unkA3 & 0x40) &&
        ((D_8020AD74->unk14 == 0 &&
          (D_8020AD5C->unk126 == 1 || D_8020AD5C->unk126 == 2 ||
           D_8020AD5C->unk126 == 3 || D_8020AD5C->unk126 == 7 ||
           D_8020AD5C->unk126 == 9 || D_8020AD5C->unk126 == 0xC)) ||
         (D_8020AD74->unk14 == 0x16 && D_8020AD5C->unk126 == 0xB)) &&
        ((D_8020AD74->unk26 ^ D_8020AD64->unk26) & 0x80)) {
        D_8020AD70->unk24 |= 0x20;
        func_800F8218();
        return;
    }
    inWindow = 0;
    kind = 1;
    if ((*(u16 *)((char *)D_8020AD6C + 0x156)) != (*(u16 *)((char *)D_8020AD6C + 0x154)) &&
        D_8020AD70->unk78 != 0xB &&
        D_8020AD6C->unk190 >= (s32)(*(u16 *)((char *)D_8020AD6C + 0x154)) &&
        (s32)(*(u16 *)((char *)D_8020AD6C + 0x156)) >= D_8020AD6C->unk190) {
        inWindow = 1;
    } else {
        action = D_8020AD74->unk4;
        if (!((action >= 0x13 && action < 0x1D) ||
              (action >= 0xAA && action < 0xAC) ||
              (action >= 0xB5 && action < 0xB7) ||
              (action >= 0xB8 && action < 0xBE) ||
              (action >= 0x10E && action < 0x130))) {
            return;
        }
        kind = D_8020AD74->unk4D;
        if (kind == 0) {
            return;
        }
    }
    if (!(((D_8020AD74->unk26 << 5) ^ D_8020AD74->unk26) & 0x80)) {
        return;
    }
    if (inWindow) {
        if (D_8020AE80 != 4) {
            D_8020AD74->unk19 |= 1;
            D_8020AD74->unk49 |= 4;
            D_8020AD6C->unk2C0 = 0;
            D_8020AD70->unk88 = D_8020AD6C->unk2C0;
            D_8020AD70->unk30 = 0;
            D_8020AD6C->unk104 &= 0xDFFFFFFF;
            D_8020AD74->unk4F = 0;
        }
        return;
    }
    switch (D_8020AD5C->unk126) {
    case 1:
        if (D_8020AD74->unk160 != 0) {
            if (kind == 1 || kind == 2 || kind == 3 || kind == 5) {
                func_800F8218();
            }
        } else if (kind == 1 || kind == 2) {
            func_800F8218();
        }
        break;
    case 2:
        if (savedFed4 == 0 && D_8020FEF4 != 0 &&
            !(D_8020AD60->unkA3 & 0x40)) {
            if (D_8020AD74->unk160 != 0) {
                if (kind == 1 || kind == 2 || kind == 3 || kind == 4 ||
                    kind == 5) {
                    func_800F8218();
                }
            } else if (kind == 3 || kind == 4 || kind == 5) {
                func_800F8218();
            }
        } else if (D_8020AD74->unk160 != 0) {
            if (kind == 1 || kind == 2 || kind == 3 || kind == 5) {
                func_800F8218();
            }
        } else if (kind == 3 || kind == 5) {
            func_800F8218();
        }
        break;
    case 3:
        if (D_8020AD74->unk160 != 0) {
            if (D_8020AD6C->unk4 == 0xFF) {
                if (kind == 4) {
                    func_800F8218();
                }
            } else if (kind == 1 || kind == 2 || kind == 3 ||
                       kind == 4 || kind == 5) {
                func_800F8218();
            }
        } else if (kind == 4 || kind == 5) {
            func_800F8218();
        }
        break;
    case 7:
        if (D_8020AD74->unk160 != 0) {
            if (kind == 1 || kind == 2 || kind == 3 || kind == 5) {
                func_800F8218();
            }
        } else if (kind == 1 || kind == 2) {
            func_800F8218();
        }
        break;
    case 0xB:
        if (kind == 4) {
            func_800F8218();
        }
        break;
    case 0xC:
        if (D_8020AD74->unk160 != 0) {
            if (kind == 1 || kind == 2 || kind == 3 || kind == 5) {
                func_800F8218();
            }
        } else if (kind == 1 || kind == 2) {
            func_800F8218();
        }
        break;
    }
    if (D_8020FED8 == 1 && D_8020C104 == 0 && D_8020C2E4 != 0) {
        func_800DB80C((Struct_801224C0 *)D_8020AD74, D_8020AD5C, 1);
        D_8020AD74->unk54 = 0;
        D_8020AD6C->unk13C = 0;
        D_8020AD74->unk58 = (s8)D_8020AD6C->unk13C;
        D_8020AD6C->unk138 = 0;
        D_8020AD74->unk5C = D_8020AD6C->unk138;
        D_8020AD74->unk145 = 0;
    }
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f6068C/func_800F747C.s")
#endif
