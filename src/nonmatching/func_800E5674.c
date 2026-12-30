/* NON_MATCHING candidate (wave208 w2) -- NOT matched. Piece: src/f4C228.c.
 * func_800E5674, 4204B. Prototype void(void) in
 * prototypes.h. D_8020AD64 unk60/unk64 are s32 here but
 * u8/s16 in structs.h, offset casts. Jump tables
 * jtbl_80136538 (13), jtbl_8013656C (6) and jtbl_80136584
 * (13) read from ROM. func_800ED978 extra argument
 * registers in the asm are leftovers; calls below pass the
 * action id only. The duplicated D_8020AD5C->unk190
 * branches are as in the asm.
 *
 * Action/state machine for D_8020AD64. unk410 ticks down,
 * clearing unk409/unk406 at 0; s32 at +0x60 counts up to
 * 0x3E8. unk30 == 0 just sets unk25 |= 0x20. Otherwise,
 * when !(D_8020AD60->unk44 & 0x20) or D_8020C050 != 0:
 * action 0x17 fires func_800ED978(0xAB), unk4D = 2; when
 * D_8020AD5C->unk104 top bits are clear, actions
 * 0xAA/0x111/0x118/0x11C with unk7A & 0x40 remap to
 * 0x14/0x13/0x15/0x14 (unk4D 2/1/3/2, unk7A bit cleared,
 * duplicated by D_8020AD5C->unk190), or without the bit
 * and unk190 == 0 set D_8020AD5C->unk10 = 1, unk7A |= 0x40,
 * unk4D = 2; action 0xAB similarly refires 0xAB when
 * unk7A & 0x40, unk4D = 2. unk64 = 0; unk52 in 1..4 then
 * fires 0x14 (character 0xFF, unk4D = 2) or 0x17
 * (unk4D = 4), zeroes unk52 and returns; otherwise unk52
 * is zeroed and control joins the common tail below.
 * When unk44 & 0x20 and D_8020C050 == 0: unk64 = 0,
 * actions 0x13/0x14/0x15/0x16 fire 0x111/0xAA/0x118/0x11C,
 * unk4D = 4; the unk104-clear block mirrors the above for
 * 0xAB (fires 0x17) and 0xAA/0x111/0x118/0x11C (refire
 * themselves, unk4D = 4); unk160 == 0 increments unk52.
 * Common tail: action in [0x13,0x17) with byte 0x43 of
 * D_8020AD60 high nibble 0x10 and unk45 & 0x40 fires 0xBE,
 * unk4D = 0, returns. Then, by unk45 & 0x40, unk164 and
 * the func_800E6804/func_800F1520/func_800DFBE8/
 * func_800E6CDC checks, D_8020AD5C->unk188 may latch the
 * action | 0x8000, and a switch on D_8020AD6C->unk126
 * (jtbl_80136538; gated by unk104 bits 0x04000000/
 * 0x200000 and action not in 0x17/0x1C/0xAA/0xAB/0xB8/
 * 0xBD, with a D_8020FE80 unk54/unk74 variant) picks a
 * follow-up action/kind (0x13/1, 0x14/2, 0x15/3, 0x17/4)
 * fired via func_800ED978, unk4D set on success.
 * Directional follow-ups fire 0x15 (unk44 & 0x40/0x80 by
 * facing unk26 bit 7, unk160 == 0) and 0x14 (no direction
 * bits). The remaining path (unk126 == 0, or unk104 bit
 * 0x200000 without 0x04000000 and D_8020AD70->unk79 == 0)
 * maps unk4D through jtbl_8013656C to a kind, then
 * jtbl_80136584 to actions 0x120/0x121/0x122/0x124
 * (action 0x17 always 0x124; 0xAA/0xAB skip), clearing
 * unk25 bits 0x18 and calling func_800D2574 before
 * func_800ED978. Finally, when unk45 & 0x40 is clear,
 * func_800E66E0() is polled.
 * Fields by offset.
 */

#ifdef NON_MATCHING
void func_800E5674(void) {
    s16 action;
    s32 pad45;
    u16 state126;
    s32 outAction;
    s32 outKind;
    s32 kindMap;

    if (D_8020AD64->unk410 != 0) {
        D_8020AD64->unk410 -= 1;
    }
    if (D_8020AD64->unk410 == 0 && D_8020AD64->unk409 != 0) {
        D_8020AD64->unk409 = 0;
        D_8020AD64->unk406 = 0;
    }
    if (*(s32 *)((char *)D_8020AD64 + 0x60) < 0x3E8) {
        *(s32 *)((char *)D_8020AD64 + 0x60) += 1;
    }
    if (D_8020AD64->unk30 == 0) {
        D_8020AD64->unk25 |= 0x20;
        return;
    }
    if (!(D_8020AD60->unk44 & 0x20) || D_8020C050 != 0) {
        if (D_8020AD64->unk4 == 0x17) {
            func_800ED978(0xAB);
            D_8020AD64->unk4D = 2;
        }
        if (((u32)D_8020AD5C->unk104 >> 0x1E) == 0) {
            action = D_8020AD64->unk4;
            if (action == 0xAA || action == 0x111 ||
                action == 0x118 || action == 0x11C) {
                if (D_8020AD64->unk7A & 0x40) {
                    if (D_8020AD5C->unk190 == 0) {
                        switch (action) {
                        case 0xAA:
                            D_8020AD64->unk4 = 0x14;
                            func_800ED978(0x14);
                            D_8020AD64->unk4D = 2;
                            break;
                        case 0x111:
                            D_8020AD64->unk4 = 0x13;
                            func_800ED978(0x13);
                            D_8020AD64->unk4D = 1;
                            break;
                        case 0x118:
                            D_8020AD64->unk4 = 0x15;
                            func_800ED978(0x15);
                            D_8020AD64->unk4D = 3;
                            break;
                        case 0x11C:
                            D_8020AD64->unk4 = 0x14;
                            func_800ED978(0x14);
                            D_8020AD64->unk4D = 2;
                            break;
                        }
                        D_8020AD64->unk7A &= 0xBF;
                    } else {
                        switch (action) {
                        case 0xAA:
                            D_8020AD64->unk4 = 0x14;
                            func_800ED978(0x14);
                            D_8020AD64->unk4D = 2;
                            break;
                        case 0x111:
                            D_8020AD64->unk4 = 0x13;
                            func_800ED978(0x13);
                            D_8020AD64->unk4D = 1;
                            break;
                        case 0x118:
                            D_8020AD64->unk4 = 0x15;
                            func_800ED978(0x15);
                            D_8020AD64->unk4D = 3;
                            break;
                        case 0x11C:
                            D_8020AD64->unk4 = 0x14;
                            func_800ED978(0x14);
                            D_8020AD64->unk4D = 2;
                            break;
                        }
                        D_8020AD64->unk7A &= 0xBF;
                    }
                } else if (D_8020AD5C->unk190 == 0) {
                    D_8020AD5C->unk10 = 1;
                    D_8020AD64->unk7A |= 0x40;
                    D_8020AD64->unk4D = 2;
                }
                action = D_8020AD64->unk4;
            }
            if (action == 0xAB) {
                if (D_8020AD64->unk7A & 0x40) {
                    if (D_8020AD5C->unk190 == 0) {
                        func_800ED978(0xAB);
                        D_8020AD64->unk7A &= 0xBF;
                    } else {
                        func_800ED978(0xAB);
                        D_8020AD64->unk7A &= 0xBF;
                    }
                }
                D_8020AD64->unk4D = 2;
            }
        }
        *(s32 *)((char *)D_8020AD64 + 0x64) = 0;
        if (D_8020AD64->unk52 != 0 && D_8020AD64->unk52 < 5) {
            if (D_8020AD5C->unk4 == 0xFF) {
                D_8020AD64->unk52 = 0;
                func_800ED978(0x14);
                D_8020AD64->unk4D = 2;
                return;
            }
            D_8020AD64->unk52 = 0;
            func_800ED978(0x17);
            D_8020AD64->unk4D = 4;
            return;
        }
        D_8020AD64->unk52 = 0;
        goto commonTail;
    }
    *(s32 *)((char *)D_8020AD64 + 0x64) = 0;
    switch (D_8020AD64->unk4) {
    case 0x13:
        func_800ED978(0x111);
        break;
    case 0x14:
        func_800ED978(0xAA);
        break;
    case 0x15:
        func_800ED978(0x118);
        break;
    case 0x16:
        func_800ED978(0x11C);
        break;
    }
    D_8020AD64->unk4D = 4;
    if (((u32)D_8020AD5C->unk104 >> 0x1E) == 0) {
        action = D_8020AD64->unk4;
        if (action == 0xAB) {
            if (D_8020AD64->unk7A & 0x40) {
                if (D_8020AD5C->unk190 == 0) {
                    func_800ED978(0x17);
                    D_8020AD64->unk7A &= 0xBF;
                } else {
                    func_800ED978(0x17);
                    D_8020AD64->unk7A &= 0xBF;
                }
            } else if (D_8020AD5C->unk190 == 0) {
                D_8020AD5C->unk10 = 1;
                D_8020AD64->unk7A |= 0x40;
            }
            action = D_8020AD64->unk4;
        }
        if (action == 0xAA || action == 0x111 || action == 0x118 ||
            action == 0x11C) {
            if (D_8020AD64->unk7A & 0x40) {
                if (D_8020AD5C->unk190 == 0) {
                    switch (action) {
                    case 0xAA:
                        func_800ED978(0xAA);
                        break;
                    case 0x111:
                        func_800ED978(0x111);
                        break;
                    case 0x118:
                        func_800ED978(0x118);
                        break;
                    case 0x11C:
                        func_800ED978(0x11C);
                        break;
                    }
                    D_8020AD64->unk7A &= 0xBF;
                } else {
                    switch (action) {
                    case 0xAA:
                        func_800ED978(0xAA);
                        break;
                    case 0x111:
                        func_800ED978(0x111);
                        break;
                    case 0x118:
                        func_800ED978(0x118);
                        break;
                    case 0x11C:
                        func_800ED978(0x11C);
                        break;
                    }
                    D_8020AD64->unk7A &= 0xBF;
                }
            }
            D_8020AD64->unk4D = 4;
        }
    }
    if (D_8020AD64->unk160 == 0) {
        D_8020AD64->unk52 += 1;
    }
commonTail:
    action = D_8020AD64->unk4;
    if (action >= 0x13 && action < 0x17 &&
        (((u8 *)D_8020AD60)[0x43] & 0xF0) == 0x10 &&
        (D_8020AD60->unk45 & 0x40)) {
        func_800ED978(0xBE);
        D_8020AD64->unk4D = 0;
        return;
    }
    pad45 = D_8020AD60->unk45 & 0x40;
    if (pad45 != 0 || D_8020AD64->unk164 == 0) {
        if (pad45 == 0) {
            state126 = D_8020AD6C->unk126;
            goto finalPath;
        }
        if (func_800E6804() != 1 && func_800F1520() != 1 &&
            func_800DFBE8() != 1 && func_800E6CDC() != 1) {
            if (D_8020AD64->unk164 == 0) {
                action = D_8020AD64->unk4;
                if (action != 0xAA && action != 0xAB &&
                    (action < 0x10E || action >= 0x120)) {
                    D_8020AD5C->unk188 = action | 0x8000;
                }
            }
            goto stateSwitch;
        }
        return;
    }
    goto stateSwitch;
pollE66E0:
    if (pad45 == 0) {
        func_800E66E0();
    }
    return;
stateSwitch:
    state126 = D_8020AD6C->unk126;
    if (state126 != 0 &&
        ((D_8020AD6C->unk104 & 0x04000000) ||
         !(D_8020AD6C->unk104 & 0x200000))) {
        action = D_8020AD64->unk4;
        if (action != 0x17 && action != 0x1C && action != 0xAA &&
            action != 0xAB && action != 0xB8 && action != 0xBD) {
            switch (state126) {
            case 0:
            case 1:
                if (D_8020AD64->unk160 != 0) {
                    if (action == 0x14 || action == 0x16) {
                        pad45 = D_8020AD60->unk45 & 0x40;
                        goto afterSwitch;
                    }
                    goto fire14;
                }
                if (D_8020AD64->unk164 != 0) {
                    if (action == 0x14) {
                        pad45 = D_8020AD60->unk45 & 0x40;
                        break;
                    }
                    goto fire14;
                }
                if (D_8020AD64->unk26 & 0x80) {
                    if (D_8020AD60->unk44 & 0x40) {
                        pad45 = D_8020AD60->unk45 & 0x40;
                        break;
                    }
                    goto fire14;
                }
                if (D_8020AD60->unk44 & 0x80) {
                    pad45 = D_8020AD60->unk45 & 0x40;
                    break;
                }
            fire14:
                outAction = 0x14;
                outKind = 2;
                goto fireOut;
            case 2:
                if (D_8020AD64->unk160 != 0) {
                    if (action == 0x15 || action == 0x16) {
                        pad45 = D_8020AD60->unk45 & 0x40;
                        goto afterSwitch;
                    }
                    goto fire15;
                }
                if (D_8020AD64->unk164 != 0) {
                    if (action == 0x15) {
                        pad45 = D_8020AD60->unk45 & 0x40;
                        break;
                    }
                    goto fire15;
                }
                if (D_8020AD64->unk26 & 0x80) {
                    if (!(D_8020AD60->unk44 & 0x40)) {
                        pad45 = D_8020AD60->unk45 & 0x40;
                        break;
                    }
                    goto fire15;
                }
                if (!(D_8020AD60->unk44 & 0x80)) {
                    pad45 = D_8020AD60->unk45 & 0x40;
                    break;
                }
            fire15:
                outAction = 0x15;
                outKind = 3;
                goto fireOut;
            case 3:
                if (D_8020AD64->unk160 != 0) {
                    if (action == 0x16) {
                        pad45 = D_8020AD60->unk45 & 0x40;
                        goto afterSwitch;
                    }
                    goto fire14From3;
                }
                if (D_8020AD64->unk164 != 0) {
                    if (D_8020AD5C->unk4 == 0xFF) {
                        if (action == 0x14) {
                            pad45 = D_8020AD60->unk45 & 0x40;
                            break;
                        }
                        goto fire14From3;
                    }
                    if (action == 0x16) {
                        pad45 = D_8020AD60->unk45 & 0x40;
                        goto afterSwitch;
                    }
                fire14From3:
                    D_8020AD64->unk4D = 2;
                    pad45 = D_8020AD60->unk45 & 0x40;
                    goto afterSwitch;
                }
                pad45 = D_8020AD60->unk45 & 0x40;
                break;
            case 7:
            case 12:
                if (action == 0x13 || action == 0x16 ||
                    action == 0x17) {
                    pad45 = D_8020AD60->unk45 & 0x40;
                    break;
                }
                outAction = 0x13;
                outKind = 1;
                goto fireOut;
            default:
                pad45 = D_8020AD60->unk45 & 0x40;
                break;
            }
            goto afterSwitch;
        }
        if (D_8020FE80.unk54 == 0 && D_8020FE80.unk74 != 0 &&
            !(D_8020AD60->unkA3 & 0x40)) {
            switch (state126) {
            case 2:
                if (action == 0xAB || action == 0x14) {
                    pad45 = D_8020AD60->unk45 & 0x40;
                    goto afterSwitch;
                }
                outAction = 0x17;
                outKind = 4;
                goto fireOut;
            case 3:
            case 11:
                if (action == 0xAA || action == 0x17) {
                    pad45 = D_8020AD60->unk45 & 0x40;
                    goto afterSwitch;
                }
                outAction = 0x17;
                outKind = 4;
                goto fireOut;
            default:
                pad45 = D_8020AD60->unk45 & 0x40;
                goto afterSwitch;
            }
        }
        if (state126 != 3 && state126 != 0xB) {
            pad45 = D_8020AD60->unk45 & 0x40;
            goto afterSwitch;
        }
        if (action == 0xAA || action == 0x17) {
            pad45 = D_8020AD60->unk45 & 0x40;
            goto afterSwitch;
        }
        outAction = 0x17;
        outKind = 4;
    fireOut:
        if (func_800ED978(outAction) == 1) {
            D_8020AD64->unk4D = outKind;
        }
        pad45 = D_8020AD60->unk45 & 0x40;
    afterSwitch:
        goto pollE66E0;
    }
    pad45 = D_8020AD60->unk45 & 0x40;
    if (pad45 != 0 ||
        (D_8020AD64->unk164 != 0 && state126 != 0 &&
         (!(D_8020AD6C->unk104 & 0x200000) ||
          (D_8020AD6C->unk104 & 0x04000000)))) {
        if (D_8020AD64->unk160 == 0) {
            if (D_8020AD64->unk26 & 0x80) {
                if (D_8020AD60->unk44 & 0x40) {
                    action = D_8020AD64->unk4;
                    if (action != 0x15 && action != 0xAA &&
                        action != 0x17 &&
                        func_800ED978(0x15) == 1) {
                        D_8020AD64->unk4D = 3;
                    }
                }
            } else if (D_8020AD60->unk44 & 0x80) {
                action = D_8020AD64->unk4;
                if (action != 0x15 && action != 0xAA &&
                    action != 0x17 && func_800ED978(0x15) == 1) {
                    D_8020AD64->unk4D = 3;
                }
            }
            if (!(D_8020AD60->unk44 & 0xF0)) {
                action = D_8020AD64->unk4;
                if (action != 0x14 && action != 0x16 &&
                    action != 0xAB && func_800ED978(0x14) == 1) {
                    D_8020AD64->unk4D = 2;
                }
            }
        }
        goto pollE66E0;
    }
finalPath:
    if (state126 == 0 ||
        ((D_8020AD6C->unk104 & 0x200000) &&
         !(D_8020AD6C->unk104 & 0x04000000) &&
         D_8020AD70->unk79 == 0)) {
        action = D_8020AD64->unk4;
        if (action == 0x17) {
            outAction = 0x124;
            goto fireFinal;
        }
        switch (D_8020AD64->unk4D) {
        case 1:
            kindMap = 0xC;
            break;
        case 0:
        case 2:
            kindMap = 1;
            break;
        case 3:
            kindMap = 2;
            break;
        case 4:
            kindMap = 3;
            break;
        case 5:
            kindMap = 0xB;
            break;
        default:
            kindMap = 0;
            break;
        }
        if (action != 0xAA && action != 0xAB) {
            switch (kindMap) {
            case 0:
            case 1:
                outAction = 0x121;
                break;
            case 2:
                outAction = 0x122;
                break;
            case 3:
            case 11:
                outAction =
                    D_8020AD5C->unk4 == 0xFF ? 0x121 : 0x124;
                break;
            case 7:
            case 12:
                outAction = 0x120;
                break;
            default:
                return;
            }
        fireFinal:
            D_8020AD64->unk25 &= 0xE7;
            func_800D2574();
            func_800ED978(outAction);
            return;
        }
        return;
    }
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f4C228/func_800E5674.s")
#endif
