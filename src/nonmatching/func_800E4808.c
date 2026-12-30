/* NON_MATCHING candidate (wave202 w2) -- NOT matched. Piece: src/f4C228.c.
 * func_800E4808, 1416B. Prototype void(void) in
 * prototypes.h matches; s32 D_8020FEF4 absent from
 * globals.h, local extern. Unless D_8020C050 & 0x80,
 * func_800D5F2C(D_8020FF90 ? 4 : 2). Byte
 * D_8020AD60+0xA3 & 0x40: f32 +0x20 = (f32)((f64)f32
 * +0x20 / 6.0), f32 +0x18 += f32 +0x20, and when s32
 * D_8020AD5C+0x104 >> 30 is nonzero, s32
 * D_8020AD64+0x410 = D_8020FED4 ? 0x14 : 0x28. Byte
 * D_8020AD64+0x29 &= 0x77, s32 D_8020AD5C+0x104 &=
 * ~0x40000. s16 D_8020AD64+0x30 == 0 sets byte +0x25
 * bit 0x20 and returns. With byte D_8020AD64+0x44
 * nonzero: s16 D_8020AD5C+0x188 = s16 D_8020AD64+4 |
 * 0x8000, byte +0x44--, and unless D_8020FED4 == 0,
 * D_8020FEF4 != 0, s16 D_8020AD60+0xC == 0x190, byte
 * +0xA3 lacks 0x40 and one of func_800EEE94(ptr
 * D_8020AD68+0x7C), func_800F06C0(ptr +0x8C),
 * func_800EEE94(ptr +0x80) returns 1 (which returns
 * at once): byte D_8020AD60+0x44 & 0x20 clear and s16
 * D_8020AD64+4 == 0xBD calls func_800ED978(0xAB) and
 * sets byte +0x4D = 2; bit set and 0xB9 <= s16 +4 <
 * 0xBD calls func_800ED978(0xAA), byte +0x4D = 4, s32
 * +0x64 = 0; then func_800F1520() and, unless it
 * returned 1, func_800DFBE8() run with results unused.
 * With byte +0x44 == 0: func_800D2574(); when byte
 * D_8020AD60+0x45 lacks 0x40 and s32 D_8020AD64+0x164
 * == 0, s16 +4 in 0xB9..0xBD calls func_800ED978(0x18
 * + s16 +4 - 0xB9). Otherwise mode = byte +0x4D:
 * mode 4/5 presets action 0x1C/0x1B and new mode 4/5,
 * other modes action 0; unless mode is not 4/5 and s32
 * +0x164 == 0, facing is updated: dir = (byte
 * D_8020AD60+0x76 & 0x10) * 8 must match the inverse
 * of byte +0x26 bit 0x80 or it returns after byte +0x25
 * &= 0xE7, else byte +0x26 bit 0x80 becomes dir ^ 0x80
 * and mode is reloaded. s16 +0x14 == 0x16 presets
 * action 0x1C, new mode 4. pick = mode 0/2 ? 1 : mode
 * 1 ? 0xC : mode 3 ? 2 : mode 4 ? 3 : mode 5 ? 0xB :
 * dir (or an uninitialized stack word on the s32
 * +0x164 == 0 path). pick 1/3/0xB selects action 0x19,
 * new mode 2; pick 2 action 0x1A, new mode 3; pick
 * 7/0xC action 0x18, new mode 1; pick 0 the same as
 * pick 1 except mode 4/5 makes no call; pick
 * 4/5/6/8/9/0xA makes no call; larger pick calls with
 * the preset action/new mode (uninitialized stack
 * words when nothing preset them). A call is
 * func_800ED978(action), storing new mode to byte
 * +0x4D when it returns 1. Byte +0x25 &= 0xE7 ends
 * the byte +0x44 == 0 path.
 */

#ifdef NON_MATCHING
extern s32 D_8020FEF4;

void func_800E4808(void) {
    char *ad5c = (char *)D_8020AD5C;
    char *ad60 = (char *)D_8020AD60;
    char *ad64 = (char *)D_8020AD64;
    char *ad68 = (char *)D_8020AD68;
    s32 action;
    s32 newMode;
    s32 pick;

    if (!(D_8020C050 & 0x80)) {
        if (D_8020FF90 != 0) {
            func_800D5F2C(4);
        } else {
            func_800D5F2C(2);
        }
    }
    if (ad60[0xA3] & 0x40) {
        *(f32 *)(ad60 + 0x20) =
            (f32)((f64)*(f32 *)(ad60 + 0x20) / 6.0);
        *(f32 *)(ad60 + 0x18) += *(f32 *)(ad60 + 0x20);
        if ((u32)*(s32 *)(ad5c + 0x104) >> 30) {
            *(s32 *)(ad64 + 0x410) = D_8020FED4 != 0 ? 0x14 : 0x28;
        }
    }
    ad64[0x29] &= 0x77;
    *(s32 *)(ad5c + 0x104) &= 0xFFFBFFFF;
    if (*(s16 *)(ad64 + 0x30) == 0) {
        ad64[0x25] |= 0x20;
        return;
    }
    if (ad64[0x44] != 0) {
        *(s16 *)(ad5c + 0x188) = *(s16 *)(ad64 + 4) | 0x8000;
        ad64[0x44] -= 1;
        if (D_8020FED4 != 0 || D_8020FEF4 == 0 ||
            *(s16 *)(ad60 + 0xC) != 0x190 || (ad60[0xA3] & 0x40) ||
            (func_800EEE94(*(void **)(ad68 + 0x7C)) != 1 &&
             func_800F06C0(*(void **)(ad68 + 0x8C)) != 1 &&
             func_800EEE94(*(void **)(ad68 + 0x80)) != 1)) {
            if (!(ad60[0x44] & 0x20)) {
                if (*(s16 *)(ad64 + 4) == 0xBD) {
                    func_800ED978(0xAB);
                    ad64[0x4D] = 2;
                }
            } else if (*(s16 *)(ad64 + 4) >= 0xB9 &&
                       *(s16 *)(ad64 + 4) < 0xBD) {
                func_800ED978(0xAA);
                ad64[0x4D] = 4;
                *(s32 *)(ad64 + 0x64) = 0;
            }
            if (func_800F1520() != 1) {
                func_800DFBE8();
            }
        }
        return;
    }
    func_800D2574();
    if (!(ad60[0x45] & 0x40) && *(s32 *)(ad64 + 0x164) == 0) {
        if (*(s16 *)(ad64 + 4) >= 0xB9 && *(s16 *)(ad64 + 4) <= 0xBD) {
            func_800ED978(0x18 + *(s16 *)(ad64 + 4) - 0xB9);
        }
        ad64[0x25] &= 0xE7;
        return;
    }
    {
        u8 mode = (u8)ad64[0x4D];
        s32 facing = (ad64[0x26] & 0x80) ? 0 : 0x80;

        if (mode == 4) {
            action = 0x1C;
            newMode = 4;
        } else if (mode == 5) {
            action = 0x1B;
            newMode = 5;
        } else {
            action = 0;
            if (*(s32 *)(ad64 + 0x164) == 0) {
                goto select;
            }
        }
        pick = (ad60[0x76] & 0x10) * 8;
        if ((pick ^ facing) & 0x80) {
            ad64[0x25] &= 0xE7;
            return;
        }
        ad64[0x26] = (ad64[0x26] & 0x7F) | ((pick & 0x80) ^ 0x80);
        mode = (u8)ad64[0x4D];
    select:
        if (*(s16 *)(ad64 + 0x14) == 0x16) {
            action = 0x1C;
            newMode = 4;
        }
        switch (mode) {
        case 0:
        case 2:
            pick = 1;
            break;
        case 1:
            pick = 0xC;
            break;
        case 3:
            pick = 2;
            break;
        case 4:
            pick = 3;
            break;
        case 5:
            pick = 0xB;
            break;
        default:
            break;
        }
        switch (pick) {
        case 0:
            if (mode == 4 || mode == 5) {
                ad64[0x25] &= 0xE7;
                return;
            }
            action = 0x19;
            newMode = 2;
            break;
        case 1:
        case 3:
        case 0xB:
            if (mode != 4 && mode != 5) {
                action = 0x19;
                newMode = 2;
            }
            break;
        case 2:
            if (mode != 4 && mode != 5) {
                action = 0x1A;
                newMode = 3;
            }
            break;
        case 7:
        case 0xC:
            if (mode != 4 && mode != 5) {
                action = 0x18;
                newMode = 1;
            }
            break;
        case 4:
        case 5:
        case 6:
        case 8:
        case 9:
        case 0xA:
            ad64[0x25] &= 0xE7;
            return;
        default:
            break;
        }
        if (func_800ED978(action) == 1) {
            ad64[0x4D] = (char)newMode;
        }
        ad64[0x25] &= 0xE7;
    }
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f4C228/func_800E4808.s")
#endif
