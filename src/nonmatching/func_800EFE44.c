/* NON_MATCHING candidate (wave206 w2) -- NOT matched. Piece: src/f57220.c.
 * func_800EFE44, 2172B. No prototype in prototypes.h; local
 * extern s32(u16, u16, u16, u16) already declared in this
 * piece (func_800EF31C candidate caller). Jump tables read
 * from ROM: jtbl_801368E0 (32 entries, group = (code &
 * 0xF8) >> 3) and jtbl_80136960 (7 entries, sub = code & 7).
 * ROM f64 constants D_80136980/88/90/98 all verified 90.0.
 *
 * Move/command gate and dispatcher. code = arg0; when
 * D_8020FE80.unk58 == 1 and D_8020C104 == 0, code group
 * 0xA8 returns 0 when D_8020AD5C->unk27C != 0, group 0xC8
 * sets D_8020AD64->unk7A |= 8, and code is reduced to
 * code & 7. A nonzero group returns 0 when
 * D_8020AD64->unk184 == 0. The group switch sets the
 * charged flag and may return 0: groups 1/2/7/24 require
 * func_800F5500(unk28, unk170) <= 90.0 on D_8020AD5C
 * (group 1) or D_8020AD6C (others), groups 1/2 also
 * D_8020AD60->unkC == 0x190, group 7 also
 * 2 <= D_8020AD64->unk30 < 0x65, group 24 also
 * (D_8020AD64->unk78 & 7) and D_8020AD74->unk30 < 0x65;
 * group 3 needs unk30 >= 0x15, group 4 6 <= unk30 < 0xC9,
 * group 5 6 <= unk30 < 0x33, groups 8/9 unk30 < 0x33;
 * groups 6, 10-23 (except 12/15/22, same test), 26-30
 * need D_8020AD60->unkC == 0x190 and
 * D_8020AD5C->unk27C == 0; group 25 sets unk7A |= 8;
 * group 31 (unreachable after the & 7 reduction above)
 * checks D_8020AD64->unk1A4 >= unk2DF unless
 * unk58 == 1 and D_8020C104 == 0, and sets
 * D_8020AD70->unk1F0 |= 1 when unkA3 & 0x40.
 * Dispatch on sub: 0 func_800EFB64, 1 func_800EFBB8,
 * 2 func_800EFC38, 3 func_800EFD68, 4 func_800EFDBC,
 * 5/6 func_800D6020() gate then func_800EFB64 /
 * func_800EFBB8 (result 0 when the gate returns nonzero),
 * all with (code, arg1, arg2, arg3); default result 0.
 * Post: when D_8020FE80.unk54 != 0, a charged result of 1
 * (outside unk58 == 1 with D_8020C104 == 0) spends
 * D_8020AD64->unk1A4 against unk2DF: insufficient with
 * D_8020AD60->unk6 & 2 sets unk6 = (unk6 | 4) & 0xFD,
 * clears D_8020AD5C->unk188 and returns 0; sufficient
 * sets D_8020AD60->unk24 |= 0x10 when unk15C & 2, else
 * unk1A4 -= unk2DF; other insufficient returns 0. When
 * unk54 == 0, a charged result of 1 sets unk24 |= 0x10
 * when unk15C & 2, else calls func_800D5ED0(). Returns
 * the dispatch result.
 * Fields by offset.
 */

#ifdef NON_MATCHING
s32 func_800EFE44(u16 arg0, u16 arg1, u16 arg2, u16 arg3) {
    s32 code = arg0;
    s32 charged = 0;
    s32 result;
    u8 have;
    u8 cost;
    u8 flags;

    if (D_8020FE80.unk58 == 1 && D_8020C104 == 0) {
        if ((code & 0xF8) == 0xA8 && D_8020AD5C->unk27C != 0) {
            return 0;
        }
        if ((code & 0xF8) == 0xC8) {
            D_8020AD64->unk7A |= 8;
        }
        code &= 7;
    }
    if ((code & 0xF8) != 0 && D_8020AD64->unk184 == 0) {
        return 0;
    }
    switch ((code & 0xF8) >> 3) {
    case 0:
        charged = 0;
        break;
    case 1:
        charged = 1;
        if (90.0 < (f64)func_800F5500(D_8020AD5C->unk28,
                                      D_8020AD5C->unk170)) {
            return 0;
        }
        if (D_8020AD60->unkC != 0x190) {
            return 0;
        }
        break;
    case 2:
        charged = 1;
        if (90.0 < (f64)func_800F5500(D_8020AD6C->unk28,
                                      D_8020AD6C->unk170)) {
            return 0;
        }
        if (D_8020AD60->unkC != 0x190) {
            return 0;
        }
        break;
    case 3:
        charged = 0;
        if (D_8020AD64->unk30 < 0x15) {
            return 0;
        }
        break;
    case 4:
        charged = 0;
        if (D_8020AD64->unk30 >= 0xC9 || D_8020AD64->unk30 < 6) {
            return 0;
        }
        break;
    case 5:
        charged = 0;
        if (D_8020AD64->unk30 >= 0x33 || D_8020AD64->unk30 < 6) {
            return 0;
        }
        break;
    case 6:
    case 10:
    case 11:
    case 12:
    case 13:
    case 14:
    case 15:
    case 16:
    case 17:
    case 18:
    case 19:
    case 20:
    case 21:
    case 22:
    case 23:
    case 26:
    case 27:
    case 28:
    case 29:
    case 30:
        charged = 1;
        if (D_8020AD60->unkC != 0x190 || D_8020AD5C->unk27C != 0) {
            return 0;
        }
        break;
    case 7:
        charged = 0;
        if (90.0 < (f64)func_800F5500(D_8020AD6C->unk28,
                                      D_8020AD6C->unk170)) {
            return 0;
        }
        if (D_8020AD64->unk30 >= 0x65 || D_8020AD64->unk30 < 2) {
            return 0;
        }
        break;
    case 8:
    case 9:
        charged = 0;
        if (D_8020AD64->unk30 >= 0x33) {
            return 0;
        }
        break;
    case 24:
        charged = 0;
        if (90.0 < (f64)func_800F5500(D_8020AD6C->unk28,
                                      D_8020AD6C->unk170)) {
            return 0;
        }
        if (!(D_8020AD64->unk78 & 7) ||
            D_8020AD74->unk30 >= 0x65) {
            return 0;
        }
        break;
    case 25:
        charged = 0;
        D_8020AD64->unk7A |= 8;
        break;
    case 31:
        if (D_8020FE80.unk58 != 1 || D_8020C104 != 0) {
            charged = 1;
            if (D_8020AD64->unk1A4 < D_8020AD64->unk2DF) {
                return 0;
            }
        }
        if (D_8020AD70->unkA3 & 0x40) {
            *(s32 *)((char *)D_8020AD70 + 0x1F0) |= 1;
        }
        break;
    default:
        return 0;
    }
    switch (code & 7) {
    case 0:
        result = func_800EFB64(code, arg1, arg2, arg3);
        break;
    case 1:
        result = func_800EFBB8((s16)code, arg1, (s16)arg2,
                               (s16)arg3);
        break;
    case 2:
        result = func_800EFC38(code, arg1, arg2, arg3);
        break;
    case 3:
        result = func_800EFD68(code, arg1, arg2, arg3);
        break;
    case 4:
        result = func_800EFDBC(code, arg1, arg2, arg3);
        break;
    case 5:
        if (func_800D6020() != 0) {
            result = 0;
        } else {
            result = func_800EFB64(code, arg1, arg2, arg3);
        }
        break;
    case 6:
        if (func_800D6020() != 0) {
            result = 0;
        } else {
            result = func_800EFBB8((s16)code, arg1, (s16)arg2,
                                   (s16)arg3);
        }
        break;
    default:
        result = 0;
        break;
    }
    if (D_8020FE80.unk54 != 0) {
        if (result == 1 && charged != 0 &&
            (D_8020FE80.unk58 != 1 || D_8020C104 != 0)) {
            flags = D_8020AD60->unk6;
            have = D_8020AD64->unk1A4;
            cost = D_8020AD64->unk2DF;
            if ((flags & 2) && have < cost) {
                D_8020AD60->unk6 = flags | 4;
                D_8020AD60->unk6 &= 0xFD;
                D_8020AD5C->unk188 = 0;
                return 0;
            }
            if (have >= cost) {
                if (D_8020AD64->unk15C & 2) {
                    D_8020AD60->unk24 |= 0x10;
                } else {
                    D_8020AD64->unk1A4 = have - cost;
                }
            } else {
                return 0;
            }
        }
    } else if (result == 1 && charged != 0) {
        if (D_8020AD64->unk15C & 2) {
            D_8020AD60->unk24 |= 0x10;
        } else {
            func_800D5ED0();
        }
    }
    return result;
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f57220/func_800EFE44.s")
#endif
