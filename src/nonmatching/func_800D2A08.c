/* NON_MATCHING candidate (wave207 w2) -- NOT matched. Piece: src/f3B9F0.c.
 * func_800D2A08, 2608B. Prototype void(Struct_801224C0 *) in
 * prototypes.h. Globals D_80122488/D_8012F788/D_8012F8A8/
 * D_8012F8B8/D_80130500/D_80130520/D_80130754 absent from
 * globals.h, local externs; D_8020AD68 unk18/1C/20/58/98,
 * D_8020AD70 unk17C and D_8020AD6C unk12A absent from
 * structs.h, offset casts. Jump tables jtbl_80135F48 and
 * jtbl_80135F78 (12 entries each) read from ROM. The kind byte
 * written by func_800D37C0 is uninitialized on the early
 * unk36-change path to the finish block in the asm (stack
 * leftover); the candidate leaves it uninitialized there too.
 *
 * Choose D_8020AD64->unk36 (action) and arm D_8020AD60.
 * unk2C in {0, 5}, or unk14 outside {0, 3, 8, 0xA (unless
 * D_8020C2E4 == 0), 0x17, 0x3B (unless D_8020AD5C->unk190 <
 * 0x2F)} with D_8020AD5C unk18C >= unk190 + 2: unk28 &= 0x3F,
 * return. When D_8020AD74->unk40A >= 5 and
 * D_8020AD60->unk1CC == 0: unk36 becomes D_80130754[unk3C]
 * (when D_8020AD6C->unk126 == 0 or (u32)unk120 <
 * (u32)D_8020AD5C->unk16C) or 3, and a change goes to finish.
 * Otherwise func_800D3438(arg0), func_800D35CC() and
 * func_800D36D4() run in turn while !(unk28 & 0x80). Level is
 * min(D_8012F8B8 word at 0x20 + 4 * (first of the four
 * D_8012F8A8 thresholds above *(s32 *)((char *)D_8020AD70 + 0x17C), 4 when none)
 * + D_8020AD74->unk174, 0x1F). When D_8020AD60 byte 0xA0 is 0
 * and func_800CE1A0(D_80130500[level]) != 0 with
 * D_8020AD6C->unk126 == 0 or (u32)(unk120 + 0x14) >=
 * (u32)D_8020AD5C->unk16C: unk126 in {3, 11} with byte 0 of
 * D_8020AD68->unk98 != 0xFF and (D_8020AD5C->unk4 != 0xFF or
 * (u32)unk16C < 0x8D) sets unk36 = 0x3D; unk126 in {1, 2, 7,
 * 12} with byte 2 != 0xFF sets unk36 = 0x3B; either sets
 * unk28 |= 0xC0, D_8020AD60->unk2 = 8 (0x10 when
 * D_8020FE80.unk54 == 0), calls func_800D1ACC() and returns.
 * Failing that, func_800CE1A0(0x64) == 0 clears unk28 & 0x3F
 * and returns (skipped when byte 0xA0 was set).
 * func_800D37C0(&kind) == 1 clears and returns; kind == 6
 * clears, sets byte 0xA0 = 1 and returns; byte 0xA0 = 0. The
 * first of 8 bytes at D_8020AD68 unk18 (D_8020C1D0[kind < 1]
 * < 4) or unk1C, plus (kind - 1) * 8, with
 * func_800CE1A0(byte) != 0 gives the index (8 when none);
 * unk36 = byte at unk20 + (kind - 1) * 8 + index, zeroed when
 * unk14 == 0x3B; func_800D4868(unk36). unk36 in {4, 5} with
 * unk178 == 0, or unk36 == 0 with kind == 5: unk36 becomes 2
 * (kind in {5, 6} and D_8020AD6C->unk126 in {3, 11}) else 0.
 * unk36 == 0x34: func_800CE1A0(D_80130520[level]) == 0 clears
 * and returns; *(u16 *)((char *)D_8020AD6C + 0x12A) 1/2/3 keeps 0x34 / sets
 * 0x35 / 0x36, else clears and returns. unk36 == 0x36: same
 * check; unk12A 1/2/3 sets 0x34 / 0x35 / keeps 0x36, else
 * clears and returns. unk36 == 0x39: D_8020AD6C->unk126 maps
 * 1->1, 2->2, 3/11->3, 7/12->4, else clear and return; byte
 * at D_8020AD68 unk58 + (mapped - 1) * 2 == 0xFF also clears
 * and returns.
 * Finish: unk28 |= 0xC0, D_8020AD60->unk2 = 8 (0x10 when
 * unk54 == 0), unk4 = D_8012F788[((D_8020AD74->unk174 * 8) &
 * 0xF8) + (D_80122488 & 7)] / 2, plus D_8020AD74->unk3FC + 5
 * when unk2F0 & 0x4000000 and plus unk3FC * 2 + 5 when
 * unk2F0 & 0x8000000, doubled when unk54 == 0, zeroed when
 * unk14 in {3, 0xA, 0x3B} or kind == 5; nonzero unk4 sets
 * unk3 = 1 and halves unk4, else unk3 = 0; either nonzero
 * sets D_8020AD60->unk188 = 9; unk1C8 = 0,
 * D_8020C190[kind < 1] increments unless 0xFF, unk70 = unk71
 * = 0.
 * Fields by offset.
 */

extern s32 D_80122488;
extern u8 D_8012F788[];
extern s32 D_8012F8A8[];
extern u8 D_8012F8B8[];
extern u8 D_80130500[];
extern u8 D_80130520[];
extern u8 D_80130754[];

#ifdef NON_MATCHING
void func_800D2A08(Struct_801224C0 *arg0) {
    u8 kind;
    s32 level;
    s32 i;
    s32 offset;
    u8 *row;
    s32 mapped;

    if (D_8020AD64->unk2C == 0 || D_8020AD64->unk2C == 5) {
        D_8020AD64->unk28 &= 0x3F;
        return;
    }
    if (D_8020AD64->unk14 != 0 && D_8020AD64->unk14 != 3 &&
        D_8020AD64->unk14 != 8 &&
        (D_8020AD64->unk14 != 0xA || D_8020C2E4 != 0) &&
        D_8020AD64->unk14 != 0x17 &&
        (D_8020AD64->unk14 != 0x3B || D_8020AD5C->unk190 >= 0x2F) &&
        D_8020AD5C->unk18C >= D_8020AD5C->unk190 + 2) {
        D_8020AD64->unk28 &= 0x3F;
        return;
    }
    if (D_8020AD74->unk40A >= 5 && D_8020AD60->unk1CC == 0) {
        if (D_8020AD6C->unk126 == 0 ||
            (u32)D_8020AD6C->unk120 < (u32)D_8020AD5C->unk16C) {
            if (D_8020AD64->unk36 != D_80130754[D_8020AD64->unk3C]) {
                D_8020AD64->unk36 = D_80130754[D_8020AD64->unk3C];
                goto finish;
            }
        } else if (D_8020AD64->unk36 != 3) {
            D_8020AD64->unk36 = 3;
            goto finish;
        }
        return;
    }
    func_800D3438(arg0);
    if (D_8020AD64->unk28 & 0x80) {
        return;
    }
    func_800D35CC();
    if (D_8020AD64->unk28 & 0x80) {
        return;
    }
    func_800D36D4();
    if (D_8020AD64->unk28 & 0x80) {
        return;
    }
    offset = 0x20;
    for (i = 0; i < 4; i++) {
        if (*(s32 *)((char *)D_8020AD70 + 0x17C) < D_8012F8A8[i]) {
            break;
        }
        offset += 4;
    }
    level = *(s32 *)(D_8012F8B8 + offset) + D_8020AD74->unk174;
    if (level >= 0x20) {
        level = 0x1F;
    }
    if (((u8 *)D_8020AD60)[0xA0] == 0) {
        if (func_800CE1A0(D_80130500[level]) != 0 &&
            (D_8020AD6C->unk126 == 0 ||
             (u32)(D_8020AD6C->unk120 + 0x14) >=
                 (u32)D_8020AD5C->unk16C)) {
            switch (D_8020AD6C->unk126) {
            case 3:
            case 11:
                if ((*(u8 **)((char *)D_8020AD68 + 0x98))[0] != 0xFF &&
                    (D_8020AD5C->unk4 != 0xFF ||
                     (u32)D_8020AD5C->unk16C < 0x8D)) {
                    D_8020AD64->unk36 = 0x3D;
                    D_8020AD64->unk28 |= 0xC0;
                    D_8020AD60->unk2 =
                        D_8020FE80.unk54 == 0 ? 0x10 : 8;
                    func_800D1ACC();
                    return;
                }
                break;
            case 1:
            case 2:
            case 7:
            case 12:
                if ((*(u8 **)((char *)D_8020AD68 + 0x98))[2] != 0xFF) {
                    D_8020AD64->unk36 = 0x3B;
                    D_8020AD64->unk28 |= 0xC0;
                    D_8020AD60->unk2 =
                        D_8020FE80.unk54 == 0 ? 0x10 : 8;
                    func_800D1ACC();
                    return;
                }
                break;
            }
        }
        if (func_800CE1A0(0x64) == 0) {
            D_8020AD64->unk28 &= 0x3F;
            return;
        }
    }
    if (func_800D37C0(&kind) == 1) {
        D_8020AD64->unk28 &= 0x3F;
        return;
    }
    if (kind == 6) {
        D_8020AD64->unk28 &= 0x3F;
        ((u8 *)D_8020AD60)[0xA0] = 1;
        return;
    }
    ((u8 *)D_8020AD60)[0xA0] = 0;
    row = (D_8020C1D0[kind < 1] < 4 ? *(u8 **)((char *)D_8020AD68 + 0x18)
                                    : *(u8 **)((char *)D_8020AD68 + 0x1C)) +
          (kind - 1) * 8;
    for (i = 0; i < 8; i++) {
        if (func_800CE1A0(row[i]) != 0) {
            break;
        }
    }
    D_8020AD64->unk36 =
        (*(u8 **)((char *)D_8020AD68 + 0x20))[(kind - 1) * 8 + i];
    if (D_8020AD64->unk14 == 0x3B) {
        D_8020AD64->unk36 = 0;
    }
    func_800D4868(D_8020AD64->unk36);
    if (((D_8020AD64->unk36 == 4 || D_8020AD64->unk36 == 5) &&
         D_8020AD64->unk178 == 0) ||
        (D_8020AD64->unk36 == 0 && kind == 5)) {
        D_8020AD64->unk36 =
            (kind == 5 || kind == 6) &&
                    (D_8020AD6C->unk126 == 3 ||
                     D_8020AD6C->unk126 == 0xB)
                ? 2
                : 0;
    }
    if (D_8020AD64->unk36 == 0x34) {
        if (func_800CE1A0(D_80130520[level]) == 0) {
            D_8020AD64->unk28 &= 0x3F;
            return;
        }
        switch (*(u16 *)((char *)D_8020AD6C + 0x12A)) {
        case 1:
            break;
        case 2:
            D_8020AD64->unk36 = 0x35;
            break;
        case 3:
            D_8020AD64->unk36 = 0x36;
            break;
        default:
            D_8020AD64->unk28 &= 0x3F;
            return;
        }
    } else if (D_8020AD64->unk36 == 0x36) {
        if (func_800CE1A0(D_80130520[level]) == 0) {
            D_8020AD64->unk28 &= 0x3F;
            return;
        }
        switch (*(u16 *)((char *)D_8020AD6C + 0x12A)) {
        case 1:
            D_8020AD64->unk36 = 0x34;
            break;
        case 2:
            D_8020AD64->unk36 = 0x35;
            break;
        case 3:
            break;
        default:
            D_8020AD64->unk28 &= 0x3F;
            return;
        }
    }
    if (D_8020AD64->unk36 == 0x39) {
        switch (D_8020AD6C->unk126) {
        case 1:
            mapped = 1;
            break;
        case 2:
            mapped = 2;
            break;
        case 3:
        case 11:
            mapped = 3;
            break;
        case 7:
        case 12:
            mapped = 4;
            break;
        default:
            mapped = 0;
            break;
        }
        if (mapped == 0 ||
            (*(u8 **)((char *)D_8020AD68 + 0x58))[(mapped - 1) * 2] == 0xFF) {
            D_8020AD64->unk28 &= 0x3F;
            return;
        }
    }
    goto finish;
finish:
    D_8020AD64->unk28 |= 0xC0;
    D_8020AD60->unk2 = D_8020FE80.unk54 == 0 ? 0x10 : 8;
    D_8020AD60->unk4 =
        D_8012F788[((D_8020AD74->unk174 * 8) & 0xF8) +
                   (D_80122488 & 7)] /
        2;
    if (D_8020AD64->unk2F0 & 0x04000000) {
        D_8020AD60->unk4 += D_8020AD74->unk3FC + 5;
    }
    if (D_8020AD64->unk2F0 & 0x08000000) {
        D_8020AD60->unk4 += D_8020AD74->unk3FC * 2 + 5;
    }
    if (D_8020FE80.unk54 == 0) {
        D_8020AD60->unk4 *= 2;
    }
    if (D_8020AD64->unk14 == 3 || D_8020AD64->unk14 == 0xA ||
        D_8020AD64->unk14 == 0x3B || kind == 5) {
        D_8020AD60->unk4 = 0;
    }
    if (D_8020AD60->unk4 != 0) {
        D_8020AD60->unk3 = 1;
        D_8020AD60->unk4 /= 2;
    } else {
        D_8020AD60->unk3 = 0;
    }
    if (D_8020AD60->unk4 != 0 || D_8020AD60->unk3 != 0) {
        D_8020AD60->unk188 = 9;
    }
    D_8020AD60->unk1C8 = 0;
    if (D_8020C190[kind < 1] != 0xFF) {
        D_8020C190[kind < 1] += 1;
    }
    D_8020AD60->unk70 = 0;
    D_8020AD60->unk71 = 0;
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f3B9F0/func_800D2A08.s")
#endif
