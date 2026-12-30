/* NON_MATCHING candidate (wave206 w2) -- NOT matched. Piece: src/f57220.c.
 * func_800EF31C, 2120B. Prototype in prototypes.h is
 * unspecified s32(); definition s32(u16 *, s32). Jump
 * tables read from ROM: jtbl_801368AC (8 entries, item
 * kind = table index >> 1) and jtbl_801368CC (5 entries,
 * D_8020AD64->unk2DE). func_800DA7B4/func_800DA9F4 and
 * globals D_801301D0/D4/D8/DC/E0, D_8013060C are absent
 * from prototypes.h/globals.h, local externs.
 *
 * Item/command list processor. Returns 0 unless
 * D_8020AD60->unk4A & 0xC and D_8020AD64->unk4 is not
 * 0x157/0x135/0x16E/0x16F; side = (unk4A & 4) ? 0 : 1.
 * Walks 0x18-byte u16 entries from arg0 (entry[0] == 0xFF
 * ends, entry[6] == 0xFF after a failed entry ends):
 * an entry is tried when (D_8020FED8 == 1 &&
 * D_8020C104 == 0) or (D_8020AD64->unk184 != 0 &&
 * unk1A4 >= entry[3] & 0xF). Trying sets unk2DC = 0xFF,
 * calls func_800DA9F4(entry) for side 0 or
 * func_800DA7B4(entry) for side 1, and matches when
 * unk2DC == entry[0] (not 0xFF) and unk2DD == entry[2].
 * On a match the byte-pair table at D_8013060C (0xFF
 * terminated) is searched for (unk2DC, unk2DD); found at
 * pair index kind, unk2EF = side and the kind switch
 * runs: 0 clears unk54/unk58/unk5C and
 * D_8020AD5C->unk13C/unk138, D_8020C26C = 0xA,
 * func_800F2D08() (side 1) or func_800F2D5C(); 1 sets
 * unk424 = 0x5A and, per unk2E4 6/0xA, unk264/unk2A4 =
 * 0x5A with unk268/unk2A8 = 1; 2 func_800EACC0(unk64
 * record, 0x800, 0xB, -1) and unk268/unk2A8 = 1 per
 * unk2E4; 3/4 unk1A4 += 1/2 capped at unk1A5; 5
 * func_800D69C0(...) side-dependent record fields +
 * gameUpdateStateChecksum(&D_8020FE80), restores unk30,
 * unk32 += unk30 capped at unk170, gamePlaySound(0xBA);
 * 6 unk1A4 = unk1A5, gamePlaySound(0xBA, unk2DD, unk2DC);
 * 7 byte +0x1E6 |= 0x22, byte +0x1EA = 0, unk2F0/unk2F4
 * |= 0x200000, unk264/unk2A4 = -1 with unk268/unk2A8 = 1
 * per unk2E4, gamePlaySound(0xBA, unk2DD, unk2DC). Kinds
 * 1-7 set D_8020C26C = 0xA (kind 0 too). Then
 * func_800EAD8C() when kind >= 2, unk1A4 -= unk2DF when
 * affordable outside (D_8020FED8 == 1 && D_8020C104 == 0),
 * func_800F3414(), gamePlaySound(unk2E8) when nonzero,
 * return 1.
 * Not in the pair table: unk2EF = side, entry is replaced
 * by D_801301D0/D4/D8/DC/E0 per unk2DE 0-4 (case 2
 * returns 0 when unk158 != 0; other values keep entry).
 * When arg1 != 0 only unk2DE == 1 proceeds, and not when
 * (unk35 & 0xC), D_8020AD5C->unk126 != 0, or
 * (unk4, unk8) of D_8020AD5C is (9, 0x95), (0xB, 0x87)
 * or (0xC, 0x9A). func_800EFE44(entry[2], entry[3],
 * entry[4], entry[5]) == 1 then runs func_800EAD8C()
 * when unk2DC is 0x33/0x34, else func_800F2D08() /
 * func_800F2D5C() by unk2EF, gamePlaySound(unk2E8) when
 * nonzero, func_800F3414() when entry[0] is 7 or
 * 0x80-0x83, and returns 1; otherwise the walk continues
 * with the next entry.
 * Fields by offset.
 */

extern void func_800DA7B4(u16 *);
extern void func_800DA9F4(u16 *);
extern u16 *D_801301D0;
extern u16 *D_801301D4;
extern u16 *D_801301D8;
extern u16 *D_801301DC;
extern u16 *D_801301E0;
extern u8 D_8013060C[];

#ifdef NON_MATCHING
s32 func_800EF31C(u16 *arg0, s32 arg1) {
    u16 *entry = arg0;
    s32 side;
    s32 kind;
    s32 i;
    u8 code;
    u8 sub;
    u8 sound;

    if (!(D_8020AD60->unk4A & 0xC)) {
        return 0;
    }
    if (D_8020AD64->unk4 == 0x157 || D_8020AD64->unk4 == 0x135 ||
        D_8020AD64->unk4 == 0x16E || D_8020AD64->unk4 == 0x16F) {
        return 0;
    }
    side = (D_8020AD60->unk4A & 4) ? 0 : 1;
    if (entry[0] == 0xFF) {
        return 0;
    }
    for (;;) {
        if ((D_8020FED8 == 1 && D_8020C104 == 0) ||
            (D_8020AD64->unk184 != 0 &&
             D_8020AD64->unk1A4 >= (entry[3] & 0xF))) {
            D_8020AD64->unk2DC = 0xFF;
            if (side == 1) {
                func_800DA7B4(entry);
            } else {
                func_800DA9F4(entry);
            }
            code = D_8020AD64->unk2DC;
            sub = D_8020AD64->unk2DD;
            if (code != 0xFF && code == entry[0] && sub == entry[2]) {
                for (i = 0; D_8013060C[i] != 0xFF; i += 2) {
                    if (code == D_8013060C[i] &&
                        sub == D_8013060C[i + 1]) {
                        kind = i >> 1;
                        D_8020AD64->unk2EF = (u8)side;
                        switch (kind) {
                        case 0:
                            D_8020AD64->unk54 = 0;
                            D_8020AD5C->unk13C = 0;
                            D_8020AD64->unk58 =
                                (s8)D_8020AD5C->unk13C;
                            D_8020AD5C->unk138 = 0;
                            D_8020AD64->unk5C = D_8020AD5C->unk138;
                            D_8020C26C = 0xA;
                            if (D_8020AD64->unk2EF == 1) {
                                func_800F2D08();
                            } else {
                                func_800F2D5C();
                            }
                            break;
                        case 1:
                            D_8020C26C = 0xA;
                            D_8020AD64->unk424 = 0x5A;
                            if (D_8020AD64->unk2E4 == 6) {
                                D_8020AD64->unk264 = 0x5A;
                                D_8020AD64->unk268 = 1;
                            }
                            if (D_8020AD64->unk2E4 == 0xA) {
                                D_8020AD64->unk2A4 = 0x5A;
                                D_8020AD64->unk2A8 = 1;
                            }
                            break;
                        case 2:
                            func_800EACC0((char *)D_8020AD64, 0x800,
                                          0xB, -1);
                            if (D_8020AD64->unk2E4 == 6) {
                                D_8020AD64->unk268 = 1;
                            }
                            if (D_8020AD64->unk2E4 == 0xA) {
                                D_8020AD64->unk2A8 = 1;
                            }
                            D_8020C26C = 0xA;
                            break;
                        case 3:
                            D_8020AD64->unk1A4 += 1;
                            if (D_8020AD64->unk1A5 <
                                D_8020AD64->unk1A4) {
                                D_8020AD64->unk1A4 =
                                    D_8020AD64->unk1A5;
                            }
                            D_8020C26C = 0xA;
                            break;
                        case 4:
                            D_8020AD64->unk1A4 += 2;
                            if (D_8020AD64->unk1A5 <
                                D_8020AD64->unk1A4) {
                                D_8020AD64->unk1A4 =
                                    D_8020AD64->unk1A5;
                            }
                            D_8020C26C = 0xA;
                            break;
                        case 7:
                            ((u8 *)D_8020AD64)[0x1E6] |= 0x22;
                            ((u8 *)D_8020AD64)[0x1EA] = 0;
                            D_8020AD64->unk2F0 |= 0x200000;
                            D_8020AD64->unk2F4 |= 0x200000;
                            if (D_8020AD64->unk2E4 == 6) {
                                D_8020AD64->unk264 = -1;
                                D_8020AD64->unk268 = 1;
                            }
                            if (D_8020AD64->unk2E4 == 0xA) {
                                D_8020AD64->unk2A4 = -1;
                                D_8020AD64->unk2A8 = 1;
                            }
                            D_8020C26C = 0xA;
                            gamePlaySound(0xBA, sub, code);
                            break;
                        case 5: {
                            s16 saved = D_8020AD64->unk30;

                            if (side == 1) {
                                func_800D69C0(
                                    D_8020AD64,
                                    D_8020AD64->unk1FC,
                                    D_8020AD64->unk1FF,
                                    (char *)D_8020AD64 + 0x1F8,
                                    (char *)&D_8020FE80 +
                                        D_8020AE9C * 0x58 +
                                        D_8020AD5C->unk4 * 8 + 0x40A6,
                                    D_8020C150, &D_8020AD64->unk25C,
                                    D_8020C170, D_8020AD60);
                                gameUpdateStateChecksum(&D_8020FE80);
                            } else {
                                func_800D69C0(
                                    D_8020AD64,
                                    D_8020AD64->unk206,
                                    D_8020AD64->unk209,
                                    (char *)D_8020AD64 + 0x202,
                                    (char *)&D_8020FE80 +
                                        D_8020AE9C * 0x58 +
                                        D_8020AD5C->unk4 * 8 + 0x4156,
                                    D_8020C158, &D_8020AD64->unk29C,
                                    D_8020C178, D_8020AD60);
                                gameUpdateStateChecksum(&D_8020FE80);
                            }
                            D_8020AD64->unk30 = saved;
                            D_8020AD64->unk32 += saved;
                            if (D_8020AD64->unk170 <
                                D_8020AD64->unk32) {
                                D_8020AD64->unk32 =
                                    (s16)D_8020AD64->unk170;
                            }
                            gamePlaySound(0xBA);
                            D_8020C26C = 0xA;
                            break;
                        }
                        case 6:
                            D_8020AD64->unk1A4 = D_8020AD64->unk1A5;
                            gamePlaySound(0xBA, sub, code);
                            D_8020C26C = 0xA;
                            break;
                        default:
                            break;
                        }
                        if (kind >= 2) {
                            func_800EAD8C();
                        }
                        if (D_8020AD64->unk1A4 >=
                                D_8020AD64->unk2DF &&
                            (D_8020FED8 != 1 || D_8020C104 != 0)) {
                            D_8020AD64->unk1A4 -= D_8020AD64->unk2DF;
                        }
                        func_800F3414();
                        sound = D_8020AD64->unk2E8;
                        if (sound != 0) {
                            gamePlaySound(sound);
                        }
                        return 1;
                    }
                }
                D_8020AD64->unk2EF = (u8)side;
                switch (((u8 *)D_8020AD64)[0x2DE]) {
                case 0:
                    entry = D_801301D0;
                    break;
                case 1:
                    entry = D_801301D4;
                    break;
                case 2:
                    if (D_8020AD64->unk158 != 0) {
                        return 0;
                    }
                    entry = D_801301D8;
                    break;
                case 3:
                    entry = D_801301DC;
                    break;
                case 4:
                    entry = D_801301E0;
                    break;
                default:
                    break;
                }
                if (arg1 != 0) {
                    if (((u8 *)D_8020AD64)[0x2DE] != 1) {
                        return 0;
                    }
                    if ((D_8020AD64->unk35 & 0xC) ||
                        D_8020AD5C->unk126 != 0) {
                        return 0;
                    }
                    if ((D_8020AD5C->unk4 == 9 &&
                         D_8020AD5C->unk8 == 0x95) ||
                        (D_8020AD5C->unk4 == 0xB &&
                         D_8020AD5C->unk8 == 0x87) ||
                        (D_8020AD5C->unk4 == 0xC &&
                         D_8020AD5C->unk8 == 0x9A)) {
                        return 0;
                    }
                }
                if (func_800EFE44(entry[2], entry[3], entry[4],
                                  entry[5]) == 1) {
                    if (D_8020AD64->unk2DC == 0x33 ||
                        D_8020AD64->unk2DC == 0x34) {
                        func_800EAD8C();
                    } else if (D_8020AD64->unk2EF == 1) {
                        func_800F2D08();
                    } else {
                        func_800F2D5C();
                    }
                    sound = D_8020AD64->unk2E8;
                    if (sound != 0) {
                        gamePlaySound(sound);
                    }
                    if (entry[0] == 7 || entry[0] == 0x80 ||
                        entry[0] == 0x81 || entry[0] == 0x82 ||
                        entry[0] == 0x83) {
                        func_800F3414();
                    }
                    return 1;
                }
            }
        }
        if (entry[6] == 0xFF) {
            return 0;
        }
        entry += 0xC;
    }
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f57220/func_800EF31C.s")
#endif
