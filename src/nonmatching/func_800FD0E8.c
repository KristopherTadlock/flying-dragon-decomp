/* NON_MATCHING candidate (wave208 w2) -- NOT matched. Piece: src/f64440.c.
 * func_800FD0E8, 3616B. Prototype void(void *, void **) in
 * prototypes.h; arg1 unused. Globals D_801302D8/D_80130300
 * absent from globals.h, local externs (s32 tables
 * {0,1,2,3,5,7,9,11,14,17} and {0,2,4,6,8,12,16}, read
 * from ROM). D_8020AD6C unk154/unk156 absent from
 * structs.h, offset casts. Jump table jtbl_80136C40
 * (5 entries, kind 1..5) read from ROM. The counter flag
 * and the default damage below are uninitialized on the
 * paths where the asm leaves them so.
 *
 * Hit/damage resolution against D_8020AD74; arg0 is the
 * attack record (u16 +0x18/+0x1E/+0x20, s16 +0x24, s32
 * +0x26). D_801224A8 wraps to 0 at D_8020AEA0 + 1. Base
 * damage is the s8 table at D_8020AD68->unkF0 indexed by
 * D_8020AD5C->unk4 plus arg0+0x24, reduced by (damage / 10)
 * * 4; D_8020AE74 = 0. Facing bits are copied from
 * D_8020AD64->unk26 into D_8020AD70->unk76 (bit 4) and
 * unk26 (bit 2). When unk26 bit 7 differs from bit 2, a
 * counter may trigger: unk190 between unk154 and unk156
 * (unequal, of D_8020AD6C) sets unk19 |= 1 and goes
 * straight to the counter damage; unk164 with
 * !(D_8020AD70->unkA3 & 0x40) and (unk14 == 0 with
 * arg0+0x1E in 1/2/7/9/0xC, or unk14 == 0x16 with
 * arg0+0x1E in 3/0xB) sets D_8020AD70->unk24 |= 0x20 and
 * unk4D = 2/4 by unk14; otherwise unk4 in [0x13,0x1D),
 * [0xAA,0xAC), [0xB5,0xB7), [0xB8,0xBE) or [0x10E,0x125)
 * arms the same kind check. Kind unk4D (nonzero, arg0+0x20
 * != 4) 1..5 fires func_800DC480, func_800ED978(0xB9/0xBA/
 * 0xBB/0xBD/0xBC), unk25 &= 0xE7, func_800DC480 when
 * arg0+0x1E is not 3/0xB (kind 4: when it is), then counter
 * damage: unk49 |= 4 and damage is scaled by arg0+0x20
 * against diff = unk7B - byte 0x7C (0: damage - diff;
 * 1: max(0,damage/4) + max(0,(damage-diff)/4); 2: halves;
 * 3: three-quarter terms; other: unchanged), floored at 0.
 * Facing equal instead sets the counter flag, which later
 * runs func_800D7998() and func_800D7B60(1); kind 0 or
 * arg0+0x20 == 4 clears it. unk3F |= 8; a matching
 * unk13C (0 with D_8020FED4, else 7) is cleared with
 * unk138/unk58/unk5C. Damage caps at 0xC8;
 * D_8020AD70->unk84 = func_800D60E8(damage), byte 0x44 =
 * (unk84 + 4) / 2, unk47 = min(unk84 * 2 + 5,
 * sqrtf(unk84 * 45)), reduced when D_8020FED4 == 0 (by 2
 * or 6 by unk180, floor 1), and unk84 halved (floor 1)
 * when D_8020FED4 != 0. Unless D_8020AD64->unk79 & 8,
 * func_800D5F2C(unk84 * 3); func_800DADF4(D_8020AD74,
 * D_8020AD70); unk2F0 & 3 zeroes unk84; the unk2F0 & 0x300 /
 * unk2F8 & 2 conditions (with unk4/unk14/unk30 and the
 * unk150/152/190 window) halve or zero unk84 and set byte
 * 0x2EE. func_800DAEC4, unk24 |= 0x80, func_800DB350, and
 * func_800D673C for whichever of D_8020AD74/D_8020AD64 has
 * unk30 == 0. A knockout (unk30 == unk32 == 0,
 * D_8020C2C0 == 0) plays sound 0x45 and, by arg0+0x18 /
 * unk79, the palette-cycle/fade sequence with
 * func_800CD438. unk84 is then scaled by
 * (34 - (D_801302D8[min(unk1AC,10) or 1] +
 * D_80130300[unk30 tier])) / 34, floored at 1;
 * D_8020AD64->unk2EC = 0xFF when D_8020FED4 == 0. With
 * D_8020FED8 == 1 and D_8020C104 == 0, unk84 and arg0+0x26
 * are logged into the unkF0/unk144 ring buffers at
 * unkA0/unkF4 (stride 4, cap 0x13) and unk9C accumulates.
 * Fields by offset.
 */

extern s32 D_801302D8[];
extern s32 D_80130300[];

#ifdef NON_MATCHING
void func_800FD0E8(void *arg0, void **arg1) {
    s32 damage;
    s32 scaled;
    s32 counterFlag;
    s32 kind;
    s32 diff;
    s32 hit;
    s32 cap;
    s32 tier;
    s32 savedAe9C;
    u16 moveId;
    u16 type1E;
    u16 type20;

    (void)arg1;
    if (D_801224A8 == D_8020AEA0 + 1) {
        D_801224A8 = 0;
    }
    damage = ((s8 *)D_8020AD68->unkF0)[D_8020AD5C->unk4] +
             *(s16 *)((char *)arg0 + 0x24);
    D_8020AE74 = 0;
    damage -= (damage / 10) * 4;
    D_8020AD70->unk76 =
        (D_8020AD70->unk76 & 0xEF) |
        ((D_8020AD64->unk26 & 0x80) >> 3);
    D_8020AD74->unk26 =
        (D_8020AD74->unk26 & 0xFB) |
        ((D_8020AD64->unk26 & 0x80) >> 5);
    if (((D_8020AD74->unk26 << 5) ^ D_8020AD74->unk26) & 0x80) {
        if ((*(u16 *)((char *)D_8020AD6C + 0x156)) !=
                (*(u16 *)((char *)D_8020AD6C + 0x154)) &&
            D_8020AD6C->unk190 >=
                (s32)(*(u16 *)((char *)D_8020AD6C + 0x154)) &&
            (s32)(*(u16 *)((char *)D_8020AD6C + 0x156)) >=
                D_8020AD6C->unk190) {
            D_8020AD74->unk19 |= 1;
            goto counterDamage;
        }
        type1E = *(u16 *)((char *)arg0 + 0x1E);
        if (D_8020AD74->unk164 != 0 &&
            !(D_8020AD70->unkA3 & 0x40) &&
            ((D_8020AD74->unk14 == 0 &&
              (type1E == 1 || type1E == 2 || type1E == 7 ||
               type1E == 9 || type1E == 0xC)) ||
             (D_8020AD74->unk14 == 0x16 &&
              (type1E == 3 || type1E == 0xB)))) {
            D_8020AD70->unk24 |= 0x20;
            if (D_8020AD74->unk14 == 0) {
                D_8020AD74->unk4D = 2;
            }
            if (D_8020AD74->unk14 == 0x16) {
                D_8020AD74->unk4D = 4;
            }
            goto kindCheck;
        }
        scaled = D_8020AD74->unk4;
        if ((scaled >= 0x13 && scaled < 0x1D) ||
            (scaled >= 0xAA && scaled < 0xAC) ||
            (scaled >= 0xB5 && scaled < 0xB7) ||
            (scaled >= 0xB8 && scaled < 0xBE) ||
            (scaled >= 0x10E && scaled < 0x125)) {
        kindCheck:
            kind = D_8020AD74->unk4D;
            type20 = *(u16 *)((char *)arg0 + 0x20);
            if (kind != 0 && type20 != 4) {
                type1E = *(u16 *)((char *)arg0 + 0x1E);
                switch (kind) {
                case 1:
                    if (type1E != 3 && type1E != 0xB) {
                        func_800DC480();
                        func_800ED978(0xB9);
                        D_8020AD64->unk25 &= 0xE7;
                        func_800DC480();
                        goto counterDamage;
                    }
                    break;
                case 2:
                    if (type1E != 3 && type1E != 0xB) {
                        func_800DC480();
                        func_800ED978(0xBA);
                        D_8020AD64->unk25 &= 0xE7;
                        func_800DC480();
                        goto counterDamage;
                    }
                    break;
                case 3:
                    if (type1E != 3 && type1E != 0xB) {
                        func_800DC480();
                        func_800ED978(0xBB);
                        D_8020AD64->unk25 &= 0xE7;
                        func_800DC480();
                        goto counterDamage;
                    }
                    break;
                case 4:
                    if (type1E == 3 || type1E == 0xB) {
                        func_800DC480();
                        func_800ED978(0xBD);
                        D_8020AD64->unk25 &= 0xE7;
                        func_800DC480();
                        goto counterDamage;
                    }
                    break;
                case 5:
                    if (type1E != 3 && type1E != 0xB) {
                        func_800DC480();
                        func_800ED978(0xBC);
                        D_8020AD64->unk25 &= 0xE7;
                        func_800DC480();
                        goto counterDamage;
                    }
                    break;
                default:
                counterDamage:
                    D_8020AD74->unk49 |= 4;
                    diff = D_8020AD74->unk7B -
                           ((u8 *)D_8020AD74)[0x7C];
                    type20 = *(u16 *)((char *)arg0 + 0x20);
                    switch (type20) {
                    case 0:
                        scaled = (damage - D_8020AE74) - diff;
                        break;
                    case 1: {
                        s32 a = (damage - D_8020AE74) >> 2;
                        s32 b = (damage - D_8020AE74 - diff) >> 2;

                        if (a < 0) {
                            a = 0;
                        }
                        if (b < 0) {
                            b = 0;
                        }
                        scaled = b + a;
                        break;
                    }
                    case 2: {
                        s32 a = (damage - D_8020AE74) >> 1;
                        s32 b = (damage - D_8020AE74 - diff) >> 1;

                        if (a < 0) {
                            a = 0;
                        }
                        if (b < 0) {
                            b = 0;
                        }
                        scaled = b + a;
                        break;
                    }
                    case 3: {
                        s32 a = ((damage - D_8020AE74) >> 2) * 3;
                        s32 b =
                            ((damage - D_8020AE74 - diff) >> 2) * 3;

                        if (a < 0) {
                            a = 0;
                        }
                        if (b < 0) {
                            b = 0;
                        }
                        scaled = b + a;
                        break;
                    }
                    }
                    if (scaled < 0) {
                        scaled = 0;
                    }
                    damage = scaled;
                    counterFlag = 0;
                    break;
                }
            } else {
                counterFlag = 0;
            }
        }
    } else {
        counterFlag = 1;
    }
    D_8020AD74->unk3F |= 8;
    if ((D_8020FED4 != 0 ? 0 : 7) == D_8020AD6C->unk13C) {
        D_8020AD6C->unk13C = 0;
        D_8020AD74->unk58 = (s8)D_8020AD6C->unk13C;
        D_8020AD6C->unk138 = 0;
        D_8020AD74->unk5C = D_8020AD6C->unk138;
    }
    if (damage >= 0xC9) {
        damage = 0xC8;
    }
    hit = func_800D60E8(damage);
    D_8020AD70->unk84 = hit;
    ((u8 *)D_8020AD74)[0x44] = (hit + 4) / 2;
    D_8020AD74->unk47 = hit * 2 + 5;
    cap = (s32)sqrtf((f32)(hit * 0x2D));
    if (D_8020AD74->unk47 >= cap) {
        D_8020AD74->unk47 = cap;
    }
    if (D_8020FED4 == 0) {
        if (D_8020AD74->unk180 != 0) {
            D_8020AD74->unk47 =
                D_8020AD74->unk47 >= 4 ? D_8020AD74->unk47 - 2 : 1;
        } else {
            D_8020AD74->unk47 =
                D_8020AD74->unk47 >= 8 ? D_8020AD74->unk47 - 6 : 1;
        }
    }
    if (D_8020FED4 != 0) {
        D_8020AD70->unk84 =
            (s16)(s32)((f64)(f32)D_8020AD70->unk84 * 0.5);
        if (D_8020AD70->unk84 == 0) {
            D_8020AD70->unk84 = 1;
        }
    }
    if (!(D_8020AD64->unk79 & 8)) {
        func_800D5F2C(D_8020AD70->unk84 * 3);
    }
    func_800DADF4((char *)D_8020AD74, (char *)D_8020AD70);
    if (D_8020AD74->unk2F0 & 3) {
        D_8020AD70->unk84 = 0;
    }
    if ((((D_8020AD74->unk2F0 & 0x300) &&
          D_8020AD74->unk4 != 0x158 &&
          D_8020AD74->unk14 != 0xA && D_8020AD74->unk14 != 0xB) ||
         ((D_8020AD74->unk2F8 & 2) &&
          D_8020AD6C->unk126 == 0)) &&
        D_8020AD74->unk30 != 0 && D_8020AD74->unk14 != 0xB) {
        if (D_8020AD5C->unk124 != 2 && D_8020AD5C->unk124 != 3 &&
            D_8020AD5C->unk124 != 4 &&
            (D_8020AD6C->unk152 == D_8020AD6C->unk150 ||
             D_8020AD6C->unk190 < (s32)D_8020AD6C->unk150 ||
             (s32)D_8020AD6C->unk152 < D_8020AD6C->unk190)) {
            if (D_8020AD74->unk2F0 & 0x100) {
                D_8020AD70->unk84 >>= 1;
            } else {
                D_8020AD70->unk84 = 0;
            }
            ((u8 *)D_8020AD74)[0x2EE] = 1;
        }
    }
    func_800DAEC4((char *)D_8020AD74, (char *)D_8020AD70);
    D_8020AD70->unk24 |= 0x80;
    func_800DB350((char *)D_8020AD74, D_8020AD70->unk84,
                  (char *)D_8020AD64, (char *)D_8020AD70);
    if (D_8020AD74->unk30 == 0) {
        func_800D673C((Struct_800D673CA *)D_8020AD74,
                      (Struct_800D673CB *)D_8020AD6C);
    }
    if (D_8020AD64->unk30 == 0) {
        func_800D673C((Struct_800D673CA *)D_8020AD64,
                      (Struct_800D673CB *)D_8020AD5C);
    }
    if (D_8020AD74->unk30 == 0 && D_8020AD74->unk32 == 0 &&
        D_8020C2C0 == 0) {
        D_8020C2C0 = 1;
        savedAe9C = D_8020AE9C;
        D_8020AE9C = D_8020AEA0;
        gamePlaySound(0x45, &D_8020C2C0, &D_8020AD74);
        D_8020AE9C = savedAe9C;
        moveId = *(u16 *)((char *)arg0 + 0x18);
        if ((D_8020AD64->unk79 & 8) ||
            (moveId >= 0xC && moveId < 0x10) || moveId == 0x11 ||
            moveId == 0x12 || moveId == 0x17 || moveId == 0x22) {
            if (D_8020FED4 != 0) {
                gameLoadPaletteCycleLayer(5);
                D_8020AD6C->unk138 = 0;
                D_8020AD5C->unk138 = D_8020AD6C->unk138;
            } else {
                gameStartFadeToColor(5, 0x1E, D_8020AD5C->unk4);
            }
            D_8020C2CC = 1;
            D_8020C2D0 = 0x1E;
            D_8020C2D4 = D_8020AE9C;
            D_8020C2D8 = D_8020AD5C->unk4;
            func_800CD438(D_8020AE9C);
        }
        D_8020AD6C->unk13C = 0;
        D_8020AD74->unk58 = (s8)D_8020AD6C->unk13C;
        D_8020AD6C->unk138 = 0;
        D_8020AD74->unk5C = D_8020AD6C->unk138;
        D_8020AD74->unk49 &= 0xFB;
    }
    cap = D_8020AD74->unk1AC;
    if (cap >= 0xB) {
        cap = 0xA;
    }
    if (cap == 0) {
        cap += 1;
    }
    if (D_8020AD74->unk30 >= 0x33) {
        tier = 0;
    } else if (D_8020AD74->unk30 >= 0x1F) {
        tier = 1;
    } else if (D_8020AD74->unk30 >= 0x15) {
        tier = 2;
    } else if (D_8020AD74->unk30 >= 0x10) {
        tier = 3;
    } else if (D_8020AD74->unk30 >= 0xB) {
        tier = 4;
    } else {
        tier = D_8020AD74->unk30 >= 6 ? 5 : 6;
    }
    D_8020AD70->unk84 = (s16)(s32)(
        (f32)D_8020AD70->unk84 *
        (f32)((34.0 - (f64)((f32)D_801302D8[cap - 1] +
                            (f32)D_80130300[tier])) /
              34.0));
    if (D_8020AD70->unk84 == 0) {
        D_8020AD70->unk84 = 1;
    }
    if (D_8020FED4 == 0) {
        D_8020AD64->unk2EC = 0xFF;
    }
    if (counterFlag != 0) {
        func_800D7998();
        func_800D7B60(1);
    }
    if (D_8020FED8 == 1 && D_8020C104 == 0) {
        D_8020AD74->unk9C += D_8020AD70->unk84;
        *(s32 *)((u8 *)D_8020AD74 + 0xA0 +
                 D_8020AD74->unkF0 * 4) = D_8020AD70->unk84;
        if (D_8020AD74->unkF0 < 0x13) {
            D_8020AD74->unkF0 += 1;
        }
        *(s32 *)((u8 *)D_8020AD74 + 0xF4 +
                 D_8020AD74->unk144 * 4) =
            *(s32 *)((char *)arg0 + 0x26);
        if (D_8020AD74->unk144 < 0x13) {
            D_8020AD74->unk144 += 1;
        }
    }
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f64440/func_800FD0E8.s")
#endif
