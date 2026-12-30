/* NON_MATCHING candidate (wave207 w2) -- NOT matched. Piece: src/f57220.c.
 * func_800ED978, 2372B. Prototype s32() unspecified in
 * prototypes.h; K&R definition s32(arg0) (a prototyped definition
 * breaks an existing no-arg call in this piece). func_800EE2BC and globals
 * D_8020C300/D_8020FEF4 absent from shared headers, local
 * externs; D_8020AD68 fields unk70/108/10C/110/124/168/EC absent
 * from structs.h (unkEC is s32 there), as are unk8C/unk22/unk1E
 * and D_8020AD60 unk94; offset casts. Jump table
 * jtbl_80136840 (12 entries) read from ROM.
 *
 * Request action arg0 for D_8020AD64; returns 1 when queued or
 * committed, 0 when rejected. The D_8020AD68 s16 lists below are
 * 0xFF-terminated pairs scanned by first element.
 * unk15C & 1: queue only -- when D_8020AD5C->unk188 & 0x3FFF is
 * 0 or 4, unk188 = arg0 | 0x8000, D_8020AD60->unk6 |= 2,
 * return 1; else return 0.
 * unk15C & 2 (and not & 0x80, else return 0) with unk188 &
 * 0x3FFF in {0, 4}: acceptance is tested unless D_8020FED4 != 0
 * and unk2F0 & 0x40000000 (then accepted outright). With
 * D_8020FED4 != 0: arg0 in the unk10C list (when unk2F0 &
 * 0x30000 or byte 0x445 != 0) or in the unk110 list (when
 * unk2F0 & 0x20000) accepts. Otherwise, when arg0 != unk4,
 * D_8020FED4 == 0, D_8020FEF4 != 0 and !(D_8020AD60->unkA3 &
 * 0x40): arg0 in unk16C but unk4 not in unk16C accepts; arg0 in
 * unk164 with unk4 in unk160 sets D_8020AD60->unk25 |= 1 and
 * accepts; arg0 in unk168 with unk4 in unk164 sets unk25 |= 2
 * and accepts. Failing those, arg0 in the unk108 list accepts.
 * Rejected: unk15C &= ~0x80, unk15E = 0, return 0. Accepted:
 * when unk15C & 0x20 and (D_8020AD60->unk4C & 0x80 or
 * D_8020AD60->unk60 & 0x80), func_800DE5E0() and
 * func_800DED20() run and unk15C is reloaded; if unk15C & 0x20
 * is then clear, unk15C |= 0x80, unk15E = arg0, return 1.
 * Commit (also reached directly when unk15C has neither bit, or
 * unk188 & 0x3FFF is not 0/4): unk15C = 0; unk4 in {5, 8, 9}
 * remaps arg0 through func_800ED7B4; unk4 in {0x105, 0x130}
 * zeroes unk8C; unk4 in [0x10E, 0x120) with arg0 in [0x13,
 * 0x18) returns 0. action = func_800ED7BC(arg0); unk49 &= 0xCF,
 * D_8020AD60->unk94 = 0, a set unk79 bit 0x10 is cleared with
 * gamePlaySound(0x80), nonzero action clears unk3F bit 0x80;
 * D_8020AD60->unk7A &= 0xF7, unk7A &= 0xBF, unk4A &= 0xFB,
 * D_8020AD60 unk24/unk25/unk6 and D_8020C300 are zeroed,
 * unk40B = unk40C = 1, byte 0x2A = D_8020AD68->unk118[action]
 * & 1, unk14 = the s16 at D_8020AD68 unk124 + action, unk4 =
 * action, unk16 = unk22 = 0, unk29 &= 0xEF (unk1E = 0 when its
 * bit 0x80 is clear), D_8020AD5C->unk8 = -1 and its unk104 is
 * masked by 0xF00FFFFF (bit 0x4000000 set) or 0xF8CFFFFF.
 * D_8020AD5C->unk100: minus 20 when D_8020FED4 != 0, action ==
 * 0x72 and D_8020AD5C->unk4 != 0x11; else 0 when the byte at
 * D_8020AD68 unkEC + action lacks bit 0x10; then, when
 * D_8020FED4 == 0 and the previous unk4 was 0x134, -20 for
 * action 0x134 else 0. When unk58 is not 7/2/4, not (D_8020FED8
 * == 1, D_8020C104 == 0, D_8020C2E4 != 0) and action >= 0xC0:
 * unk54, D_8020AD5C unk13C/unk138 and unk58/unk5C are zeroed.
 * Unless that FED8 condition holds, or D_8020AD60->unkA3 & 0x40
 * with D_8020AD74 byte 0x145 set (cleared), action in [0x60,
 * 0xC0) with (u32)D_8020AD5C->unk16C < 0xFA and
 * D_8020AD6C->unk126 == 0 and func_800F2DB0(D_8020AD60) != 0
 * dispatches on the byte at D_8020AD68 unk70 + action - 0x60:
 * 1 -> func_800EE2BC(0), 2/12 -> func_800EE2BC(1), 3/11 ->
 * func_800EE2BC(2). Finally bit 0x40 of the unkEC byte sets
 * unk79 |= 8, action outside {0x138..0x13B, 0x15D, 0x15E} clears
 * D_8020AD5C->unk104 bit 0x100, func_800D7B60(0), return 1.
 * Fields by offset.
 */

extern void func_800EE2BC();
extern s32 D_8020C300;
extern s32 D_8020FEF4;

#define LIST68(off) (*(s16 **)((char *)D_8020AD68 + (off)))
#define CONTAINS68(off, value, found)                                  \
    do {                                                               \
        s16 *list = LIST68(off);                                       \
        (found) = 0;                                                   \
        while (*list != 0xFF) {                                        \
            if (*list == (value)) {                                    \
                (found) = 1;                                           \
                break;                                                 \
            }                                                          \
            list += 2;                                                 \
        }                                                              \
    } while (0)

#ifdef NON_MATCHING
s32 func_800ED978(arg0)
s32 arg0;
{
    s32 flags;
    s32 cur;
    s32 action;
    s32 found;
    s32 found2;
    u8 *tableByte;

    flags = D_8020AD64->unk15C;
    if (flags & 1) {
        cur = D_8020AD5C->unk188 & 0x3FFF;
        if (cur == 0 || cur == 4) {
            D_8020AD5C->unk188 = arg0 | 0x8000;
            D_8020AD60->unk6 |= 2;
            return 1;
        }
        return 0;
    }
    if (flags & 2) {
        s32 accepted = 0;

        if (flags & 0x80) {
            return 0;
        }
        cur = D_8020AD5C->unk188 & 0x3FFF;
        if (cur != 0 && cur != 4) {
            goto commit;
        }
        if (D_8020FED4 != 0 && (D_8020AD64->unk2F0 & 0x40000000)) {
            accepted = 1;
        } else {
            if (D_8020FED4 != 0) {
                if ((D_8020AD64->unk2F0 & 0x30000) ||
                    ((u8 *)D_8020AD64)[0x445] != 0) {
                    CONTAINS68(0x10C, arg0, found);
                    accepted = found;
                }
                if (!accepted && (D_8020AD64->unk2F0 & 0x20000)) {
                    CONTAINS68(0x110, arg0, found);
                    accepted = found;
                }
            }
            if (!accepted) {
                cur = D_8020AD64->unk4;
                if (arg0 != cur && D_8020FED4 == 0 &&
                    D_8020FEF4 != 0 &&
                    !(D_8020AD60->unkA3 & 0x40)) {
                    CONTAINS68(0x16C, arg0, found);
                    if (found) {
                        CONTAINS68(0x16C, cur, found2);
                        accepted = !found2;
                    }
                    if (!accepted) {
                        CONTAINS68(0x164, arg0, found);
                        if (found) {
                            CONTAINS68(0x160, cur, found2);
                            if (found2) {
                                D_8020AD60->unk25 |= 1;
                                accepted = 1;
                            }
                        }
                    }
                    if (!accepted) {
                        CONTAINS68(0x168, arg0, found);
                        if (found) {
                            CONTAINS68(0x164, cur, found2);
                            if (found2) {
                                D_8020AD60->unk25 |= 2;
                                accepted = 1;
                            }
                        }
                    }
                }
            }
            if (!accepted) {
                CONTAINS68(0x108, arg0, found);
                accepted = found;
            }
        }
        if (!accepted) {
            D_8020AD64->unk15C = flags & 0xFF7F;
            D_8020AD64->unk15E = 0;
            return 0;
        }
        if ((flags & 0x20) &&
            ((D_8020AD60->unk4C & 0x80) ||
             (D_8020AD60->unk60 & 0x80))) {
            func_800DE5E0();
            func_800DED20();
            flags = D_8020AD64->unk15C;
        }
        if (!(flags & 0x20)) {
            D_8020AD64->unk15C = flags | 0x80;
            D_8020AD64->unk15E = arg0;
            return 1;
        }
    }
commit:
    D_8020AD64->unk15C = 0;
    cur = D_8020AD64->unk4;
    if (cur == 5 || cur == 8 || cur == 9) {
        arg0 = func_800ED7B4(arg0);
        cur = D_8020AD64->unk4;
    }
    if (cur == 0x105 || cur == 0x130) {
        *(s16 *)((char *)D_8020AD64 + 0x8C) = 0;
        cur = D_8020AD64->unk4;
    }
    if (cur >= 0x10E && cur < 0x120 && arg0 >= 0x13 &&
        arg0 < 0x18) {
        return 0;
    }
    action = func_800ED7BC(arg0);
    D_8020AD64->unk49 &= 0xCF;
    *(s16 *)((char *)D_8020AD60 + 0x94) = 0;
    if (D_8020AD64->unk79 & 0x10) {
        D_8020AD64->unk79 &= 0xEF;
        gamePlaySound(0x80);
    }
    if (action != 0) {
        D_8020AD64->unk3F &= 0x7F;
    }
    D_8020AD60->unk7A &= 0xF7;
    D_8020AD64->unk7A &= 0xBF;
    D_8020AD64->unk4A &= 0xFB;
    D_8020AD60->unk24 = 0;
    D_8020AD60->unk25 = 0;
    D_8020AD60->unk6 = 0;
    D_8020C300 = 0;
    D_8020AD64->unk40B = 1;
    D_8020AD64->unk40C = 1;
    ((u8 *)D_8020AD64)[0x2A] = D_8020AD68->unk118[action] & 1;
    cur = D_8020AD64->unk4;
    D_8020AD64->unk4 = action;
    D_8020AD64->unk14 = *(LIST68(0x124) + action);
    D_8020AD64->unk16 = 0;
    *(s16 *)((char *)D_8020AD64 + 0x22) = 0;
    D_8020AD64->unk29 &= 0xEF;
    if (!(D_8020AD64->unk29 & 0x80)) {
        *(s16 *)((char *)D_8020AD64 + 0x1E) = 0;
    }
    D_8020AD5C->unk8 = -1;
    if (D_8020AD5C->unk104 & 0x04000000) {
        D_8020AD5C->unk104 &= 0xF00FFFFF;
    } else {
        D_8020AD5C->unk104 &= 0xF8CFFFFF;
    }
    if (D_8020FED4 != 0 && action == 0x72 &&
        D_8020AD5C->unk4 != 0x11) {
        D_8020AD5C->unk100 =
            (f32)((f64)D_8020AD5C->unk100 - 20.0);
    } else if (!((*(u8 **)((char *)D_8020AD68 + 0xEC))[action] &
                  0x10)) {
        D_8020AD5C->unk100 = 0.0f;
    }
    if (D_8020FED4 == 0 && cur == 0x134) {
        D_8020AD5C->unk100 = action == 0x134 ? -20.0f : 0.0f;
    }
    if (D_8020AD64->unk58 != 7 && D_8020AD64->unk58 != 2 &&
        D_8020AD64->unk58 != 4 &&
        (D_8020FED8 != 1 || D_8020C104 != 0 || D_8020C2E4 == 0) &&
        action >= 0xC0) {
        D_8020AD64->unk54 = 0;
        D_8020AD5C->unk13C = 0;
        D_8020AD64->unk58 = D_8020AD5C->unk13C;
        D_8020AD5C->unk138 = 0;
        D_8020AD64->unk5C = D_8020AD5C->unk138;
    }
    if (D_8020FED8 == 1 && D_8020C104 == 0 && D_8020C2E4 != 0) {
        /* fall through to the unkEC byte test */
    } else if ((D_8020AD60->unkA3 & 0x40) &&
               ((u8 *)D_8020AD74)[0x145] != 0) {
        ((u8 *)D_8020AD74)[0x145] = 0;
    } else if (action >= 0x60 && action < 0xC0 &&
               (u32)D_8020AD5C->unk16C < 0xFA &&
               D_8020AD6C->unk126 == 0 &&
               func_800F2DB0((Struct_800F2DB0S *)D_8020AD60) != 0) {
        switch ((*(u8 **)((char *)D_8020AD68 + 0x70))[action -
                                                       0x60]) {
        case 1:
            func_800EE2BC(0);
            break;
        case 2:
        case 12:
            func_800EE2BC(1);
            break;
        case 3:
        case 11:
            func_800EE2BC(2);
            break;
        }
    }
    tableByte = *(u8 **)((char *)D_8020AD68 + 0xEC) + action;
    if (*tableByte & 0x40) {
        D_8020AD64->unk79 |= 8;
    }
    if (action != 0x138 && action != 0x139 && action != 0x13A &&
        action != 0x13B && action != 0x15D && action != 0x15E) {
        D_8020AD5C->unk104 &= ~0x100;
    }
    func_800D7B60(0);
    return 1;
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f57220/func_800ED978.s")
#endif
#undef CONTAINS68
#undef LIST68
