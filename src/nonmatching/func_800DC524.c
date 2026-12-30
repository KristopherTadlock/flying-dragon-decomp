/* NON_MATCHING candidate (wave208 w2) -- NOT matched. Piece: src/f436B0.c.
 * func_800DC524, 4168B. Prototype void(s32) in
 * prototypes.h. Callees func_800CA5F8/func_800D5A20/
 * func_800D7224/func_800DD60C/func_800DD878/func_800DDE38/
 * func_800DE684/func_800DEEFC/func_800DF0FC/func_800EBEC0/
 * func_800F2390 and globals D_8013F974/D_8020C266/
 * D_8020C267 absent from shared headers, local externs
 * (several callees are NON_MATCHING candidates later in
 * this piece). func_800F2390 is also called with no
 * arguments in the D_8020C050 branch (leftover registers).
 *
 * Per-player frame update for player arg0. With
 * D_8020FED8 == 1, D_8020C104 == 0 and
 * !(D_8020AD60->unkA3 & 0x40), func_800D7224() runs;
 * func_800DC350(arg0, arg0 ^ 1) selects the player globals.
 * Everything else is skipped when D_8020AD5C->unk2B8 != 0.
 * Input: D_8020C050 != 0 zeroes unk42/44/46/40 and calls
 * func_800F2390(); otherwise the pad word comes from
 * func_800DD56C(func_800CE32C()) for a CPU player
 * (D_8020AEA8[D_8020AE9C ? 1 : 0].unkA3 & 0x40, or
 * D_8020C104 != 0) or func_800DF0FC(player, s16 at
 * D_8020AE88/D_8020AE8C) plus func_800DF26C(player,
 * D_8013F974 half) for a human. Bits 0x280 together clear
 * 0x80. unk48/unk4A/unk46/unk44/unk42 are updated as
 * previous/pressed/held masks and func_800F2390(held,
 * pressed, raw) runs. When D_8020C050 == 0,
 * func_800DA328() runs and timers tick: unk42C gates
 * unk30 healing toward unk32 by 6; unk424/148/150/154/158/
 * 68 and bytes 8/9 of D_8020AD60 decrement; unk414 counts
 * up to 0x270F; unk428 expiry clears D_8020AD5C->unk104
 * bit 0x200; unk2F0 bit 0x80000 runs the unk418 regen
 * timer (unk30 + 1 toward unk170, period 0x28 - unk3FC*2);
 * bit 0x100000 runs the unk41C drain timer (unk30 - 1,
 * func_800D673C at 0, period 0xF, paused at unk14
 * 0xA/0xB); bits 0x10000000/unk2F8 0x40 run unk420
 * (func_800D5F2C(1), period 0x1E); byte 0x74 of
 * D_8020AD60 expiry clears D_8020AD70->unk7A bit 8 when
 * D_8020AD6C->unk104 & 0x04000000. Then func_800D5A20,
 * func_800DD60C, func_800DD878, func_800CA5F8,
 * func_800DE684, func_800DDE38 and func_800DEEFC run.
 * unk14 in 0/0x16/0x12/0xC clears the unkA0/unkF4 logs
 * (20 entries) and unk144/F0/9C/98 unless unk25 & 0x20,
 * and zeroes D_801224A8. unk35 bit 0x40 (cleared) with
 * !(unk25 & 0x20) is a throw/tech reset: unk2C0/unk88/
 * unk30 zeroed for both players, unk104 bit 0x20000000
 * cleared, unk38 = unk80, func_800F9300, func_800ED978
 * (unk82, unk104 & 0x2000), func_800DC480, func_800ED978
 * (D_8020AD74->unk84), unk25 &= ~0x20, func_800DC480, and
 * unk424 nonzero sets D_8020C266/D_8020C267 by
 * D_8020AE9C, zeroes unk424 and calls func_800DC1D0.
 * unk3F & 0x20 clears unk25 bit 0x20 and calls
 * func_800F4F24; otherwise the buffered-input / list-check
 * logic runs (unk5E latch from unk42 & 0x390, unk88/unk2C0
 * countdown, func_800EED7C/func_800EEE4C list checks on
 * D_8020AD68 unk108/10C/110/160/164/168 gated by
 * D_8020FE80 unk54/unk74 and unk2F0/byte 0x445,
 * func_800EE5F4), ending in func_800DEDE8, a position
 * snap for characters 0xFF/3/6/7, and func_800FC374 /
 * func_800EF31C / func_800EBEC0 + func_800EC148 /
 * func_800DEFF4 selection by unk49 bit 0x80; unk25 bit
 * 0x40 is cleared at the end.
 * Fields by offset.
 */

extern s32 D_8013F974;
extern s8 D_8020C266;
extern s8 D_8020C267;
extern void func_800CA5F8(void);
extern void func_800D5A20(void);
extern void func_800D7224(void);
extern void func_800DD60C(void);
extern void func_800DD878(void);
extern void func_800DDE38(void);
extern void func_800DE684(void);
extern void func_800DEEFC(void);
extern s32 func_800DF0FC(s32, s32);
extern void func_800EBEC0(void);
extern void func_800F2390();

#ifdef NON_MATCHING
#define DEC_DC524(field)                                              \
    do {                                                              \
        if ((field) != 0) {                                           \
            (field) -= 1;                                             \
        }                                                             \
    } while (0)

void func_800DC524(s32 arg0) {
    s32 pad;
    s32 prev;
    s32 pressed;
    s32 i;
    s32 flag15C;
    s32 latch;

    if (D_8020FED8 == 1 && D_8020C104 == 0 &&
        !(D_8020AD60->unkA3 & 0x40)) {
        func_800D7224();
    }
    func_800DC350(arg0, arg0 ^ 1);
    if (D_8020AD5C->unk2B8 != 0) {
        return;
    }
    if (D_8020C050 != 0) {
        D_8020AD60->unk42 = 0;
        D_8020AD60->unk44 = 0;
        D_8020AD60->unk46 = 0;
        D_8020AD60->unk40 = 0;
        func_800F2390();
    } else {
        if (D_8020AE9C == 0) {
            if ((D_8020AEA8[0].unkA3 & 0x40) ||
                D_8020C104 != 0) {
                pad = func_800DD56C(func_800CE32C());
            } else {
                pad = func_800DF0FC(0, *(s16 *)&D_8020AE88);
                func_800DF26C(0, D_8013F974);
            }
        } else if ((D_8020AEA8[1].unkA3 & 0x40) ||
                   D_8020C104 != 0) {
            pad = func_800DD56C(func_800CE32C());
        } else {
            pad = func_800DF0FC(1, *(s16 *)&D_8020AE8C);
            func_800DF26C(1, (s32)((u32)D_8013F974 >> 0x10));
        }
        if ((pad & 0x280) == 0x280) {
            pad &= 0xFF7F;
        }
        (*(s16 *)((char *)D_8020AD60 + 0x48)) = D_8020AD60->unk44;
        prev = D_8020AD60->unk44;
        pressed = (prev ^ pad) & pad;
        D_8020AD60->unk4A = prev & (prev ^ pad);
        D_8020AD60->unk44 = pad;
        D_8020AD60->unk46 = pressed;
        func_800F2390((s16)pad, (s16)pressed, (s16)pad);
        D_8020AD60->unk42 = D_8020AD60->unk46;
        D_8020AD60->unk46 = 0;
    }
    if (D_8020C050 == 0) {
        func_800DA328();
        DEC_DC524((*(s32 *)((char *)D_8020AD64 + 0x42C)));
        if ((*(s32 *)((char *)D_8020AD64 + 0x42C)) == 0 && D_8020AD64->unk32 != 0) {
            if (D_8020AD64->unk30 < D_8020AD64->unk32) {
                D_8020AD64->unk30 += 6;
            }
            if (D_8020AD64->unk30 >= D_8020AD64->unk32) {
                D_8020AD64->unk30 = D_8020AD64->unk32;
                D_8020AD64->unk32 = 0;
            }
        }
        DEC_DC524(D_8020AD64->unk424);
        DEC_DC524(D_8020AD64->unk148);
        DEC_DC524(D_8020AD64->unk150);
        DEC_DC524(D_8020AD64->unk154);
        DEC_DC524(D_8020AD64->unk158);
        DEC_DC524(D_8020AD64->unk68);
        DEC_DC524(((u8 *)D_8020AD60)[8]);
        DEC_DC524(((u8 *)D_8020AD60)[9]);
        if ((*(s32 *)((char *)D_8020AD64 + 0x414)) < 0x270F) {
            (*(s32 *)((char *)D_8020AD64 + 0x414)) += 1;
        }
        if ((*(s32 *)((char *)D_8020AD64 + 0x428)) != 0) {
            (*(s32 *)((char *)D_8020AD64 + 0x428)) -= 1;
            if ((*(s32 *)((char *)D_8020AD64 + 0x428)) == 0) {
                D_8020AD5C->unk104 &= ~0x200;
            }
        }
        if ((D_8020AD64->unk2F0 & 0x80000) &&
            (*(s32 *)((char *)D_8020AD64 + 0x418)) != 0) {
            (*(s32 *)((char *)D_8020AD64 + 0x418)) -= 1;
            if ((*(s32 *)((char *)D_8020AD64 + 0x418)) == 0) {
                if (D_8020AD64->unk30 < D_8020AD64->unk170 &&
                    D_8020AD64->unk30 != 0) {
                    D_8020AD64->unk30 += 1;
                }
                (*(s32 *)((char *)D_8020AD64 + 0x418)) = 0x28 - D_8020AD64->unk3FC * 2;
            }
        }
        if ((D_8020AD64->unk2F0 & 0x100000) &&
            (*(s32 *)((char *)D_8020AD64 + 0x41C)) != 0 && D_8020AD64->unk14 != 0xA &&
            D_8020AD64->unk14 != 0xB) {
            (*(s32 *)((char *)D_8020AD64 + 0x41C)) -= 1;
            if ((*(s32 *)((char *)D_8020AD64 + 0x41C)) == 0) {
                if (D_8020AD64->unk30 != 0) {
                    D_8020AD64->unk30 -= 1;
                }
                if (D_8020AD64->unk30 == 0) {
                    func_800D673C(
                        (Struct_800D673CA *)D_8020AD64,
                        (Struct_800D673CB *)D_8020AD5C);
                }
                (*(s32 *)((char *)D_8020AD64 + 0x41C)) = 0xF;
            }
        }
        if (((D_8020AD64->unk2F0 & 0x10000000) ||
             (D_8020AD64->unk2F8 & 0x40)) &&
            D_8020AD64->unk420 != 0) {
            D_8020AD64->unk420 -= 1;
            if (D_8020AD64->unk420 == 0) {
                func_800D5F2C(1);
                D_8020AD64->unk420 = 0x1E;
            }
        }
        if (((u8 *)D_8020AD60)[0x74] != 0) {
            ((u8 *)D_8020AD60)[0x74] -= 1;
            if (((u8 *)D_8020AD60)[0x74] == 0 &&
                (D_8020AD6C->unk104 & 0x04000000)) {
                D_8020AD70->unk7A &= 0xF7;
            }
        }
    }
    func_800D5A20();
    func_800DD60C();
    func_800DD878();
    func_800CA5F8();
    func_800DE684();
    func_800DDE38();
    func_800DEEFC();
    if (D_8020AD64->unk14 == 0 || D_8020AD64->unk14 == 0x16 ||
        D_8020AD64->unk14 == 0x12 || D_8020AD64->unk14 == 0xC) {
        if (!(D_8020AD64->unk25 & 0x20)) {
            for (i = 0; i < 0x14; i++) {
                *(s32 *)((u8 *)D_8020AD64 + 0xA0 + i * 4) = 0;
                *(s32 *)((u8 *)D_8020AD64 + 0xF4 + i * 4) = 0;
            }
            D_8020AD64->unk144 = 0;
            D_8020AD64->unkF0 = D_8020AD64->unk144;
            D_8020AD64->unk9C = D_8020AD64->unk144;
            D_8020AD64->unk98 = D_8020AD64->unk144;
        }
        D_801224A8 = 0;
    }
    if (!(D_8020AD5C->unk104 & 0x04000000)) {
        D_8020AD60->unk7A &= 0xF7;
    }
    if (D_8020AD64->unk35 & 0x40) {
        D_8020AD64->unk35 &= 0xBF;
        if (!(D_8020AD64->unk25 & 0x20)) {
            D_8020AD5C->unk2C0 = 0;
            D_8020AD60->unk88 = D_8020AD5C->unk2C0;
            D_8020AD60->unk30 = 0;
            D_8020AD6C->unk2C0 = 0;
            D_8020AD70->unk88 = D_8020AD6C->unk2C0;
            D_8020AD70->unk30 = 0;
            D_8020AD5C->unk104 &= 0xDFFFFFFF;
            D_8020AD6C->unk104 &= 0xDFFFFFFF;
            D_8020AD64->unk38 = D_8020AD64->unk80;
            func_800F9300(D_8020AD5C, &D_8020AD5C, D_8020AD64,
                          &D_8020AD64);
            latch = (D_8020AD5C->unk104 & 0x2000) ? 1 : 0;
            func_800ED978((((u8 *)D_8020AD64)[0x82]), latch);
            func_800DC480();
            func_800ED978(D_8020AD74->unk84);
            D_8020AD64->unk25 &= 0xDF;
            func_800DC480();
            if (D_8020AD64->unk424 != 0) {
                if (D_8020AE9C != 0) {
                    D_8020C267 = 1;
                } else {
                    D_8020C266 = 1;
                }
                D_8020AD64->unk424 = 0;
                func_800DC1D0();
            }
            if (latch != 0) {
                D_8020AD5C->unk104 |= 0x2000;
            }
        }
    }
    if (D_8020AD64->unk3F & 0x20) {
        D_8020AD64->unk25 &= 0xDF;
        func_800F4F24();
        return;
    }
    if ((D_8020AD60->unk76 & 0x40) && (*(s16 *)((char *)D_8020AD60 + 0x5E)) == 0) {
        (*(s16 *)((char *)D_8020AD60 + 0x5E)) = D_8020AD60->unk42 & 0x390;
    }
    flag15C = 0;
    if ((D_8020AD64->unk15C & 0xA0) == 0xA0) {
        flag15C = 1;
        goto listCheck;
    }
    if (D_8020AD60->unk88 != 0) {
        if (D_8020AD5C->unk2C0 < 4 && D_8020AD5C->unk8 != -1) {
            D_8020AD5C->unk104 |= 0x20000000;
        }
        D_8020AD60->unk88 -= 1;
        D_8020AD5C->unk2C0 = D_8020AD60->unk88;
        if (D_8020AD5C->unk2C0 == 0) {
            D_8020AD5C->unk104 &= 0xDFFFFFFF;
        }
    listCheck:
        if (D_8020FE80.unk54 == 0 && D_8020FE80.unk74 != 0 &&
            !(D_8020AD60->unkA3 & 0x40)) {
            if (func_800EED7C((*(u16 **)((char *)D_8020AD68 + 0x16C))) == 1) {
                D_8020AD60->unk88 = 0;
                D_8020AD5C->unk2C0 = D_8020AD60->unk88;
                ((u8 *)D_8020AD5C)[0x2D4] = 1;
                D_8020AD5C->unk104 &= 0xDFFFFFFF;
                D_8020AD60->unk25 |= 1;
                return;
            }
            if (func_800EEE4C((u16 *)D_8020AD68->unk160) == 1 &&
                !(D_8020AD60->unk25 & 1) &&
                func_800EED7C((u16 *)D_8020AD68->unk164) == 1) {
                D_8020AD60->unk88 = 0;
                D_8020AD5C->unk2C0 = D_8020AD60->unk88;
                ((u8 *)D_8020AD5C)[0x2D4] = 1;
                D_8020AD5C->unk104 &= 0xDFFFFFFF;
                D_8020AD60->unk25 |= 1;
                return;
            }
            if (func_800EEE4C((u16 *)D_8020AD68->unk164) == 1 &&
                !(D_8020AD60->unk25 & 2) &&
                (D_8020AD60->unk25 & 4) &&
                func_800EED7C((*(u16 **)((char *)D_8020AD68 + 0x168))) == 1) {
                D_8020AD60->unk88 = 0;
                D_8020AD5C->unk2C0 = D_8020AD60->unk88;
                ((u8 *)D_8020AD5C)[0x2D4] = 1;
                D_8020AD5C->unk104 &= 0xDFFFFFFF;
                D_8020AD60->unk25 |= 2;
                return;
            }
        }
        if ((D_8020FE80.unk74 != 0 &&
             !(D_8020AD60->unkA3 & 0x40)) ||
            (D_8020FE80.unk54 != 0 &&
             ((D_8020AD64->unk2F0 & 0x40030000) ||
              ((u8 *)D_8020AD64)[0x445] != 0))) {
            if (D_8020FE80.unk54 != 0) {
                if (((D_8020AD64->unk2F0 & 0x30000) ||
                     ((u8 *)D_8020AD64)[0x445] != 0) &&
                    func_800EED7C((*(u16 **)((char *)D_8020AD68 + 0x10C))) == 1) {
                    D_8020AD60->unk88 = 0;
                    D_8020AD5C->unk2C0 = D_8020AD60->unk88;
                    ((u8 *)D_8020AD5C)[0x2D4] = 1;
                    D_8020AD5C->unk104 &= 0xDFFFFFFF;
                    return;
                }
                if ((D_8020AD64->unk2F0 & 0x20000) &&
                    func_800EED7C((*(u16 **)((char *)D_8020AD68 + 0x110))) == 1) {
                    D_8020AD60->unk88 = 0;
                    D_8020AD5C->unk2C0 = D_8020AD60->unk88;
                    ((u8 *)D_8020AD5C)[0x2D4] = 1;
                    D_8020AD5C->unk104 &= 0xDFFFFFFF;
                    return;
                }
            }
            if (func_800EED7C((*(u16 **)((char *)D_8020AD68 + 0x108))) == 1) {
                D_8020AD60->unk88 = 0;
                D_8020AD5C->unk2C0 = D_8020AD60->unk88;
                ((u8 *)D_8020AD5C)[0x2D4] = 1;
                D_8020AD5C->unk104 &= 0xDFFFFFFF;
                return;
            }
            if (D_8020AD60->unk76 & 0x40) {
                D_8020AD60->unk42 |= (*(s16 *)((char *)D_8020AD60 + 0x5E));
                (*(s16 *)((char *)D_8020AD60 + 0x5E)) = 0;
                D_8020AD64->unk15C |= 0x40;
                if (func_800EE5F4() == 1) {
                    D_8020AD60->unk76 &= 0xBF;
                }
                D_8020AD64->unk15C &= 0xFFBF;
                if (D_8020AD60->unk76 & 0x40) {
                    goto tail;
                }
                return;
                return;
            }
        }
    }
tail:
    if (flag15C != 0 && D_8020AD60->unk88 != 0) {
        if (D_8020AD5C->unk2C0 < 4 && D_8020AD5C->unk8 != -1) {
            D_8020AD5C->unk104 |= 0x20000000;
        }
        D_8020AD60->unk88 -= 1;
        D_8020AD5C->unk2C0 = D_8020AD60->unk88;
        if (D_8020AD5C->unk2C0 == 0) {
            D_8020AD5C->unk104 &= 0xDFFFFFFF;
        }
    }
    if (D_8020AD64->unk2 != 0) {
        func_800DEDE8();
        if ((D_8020AD5C->unk4 == 0xFF || D_8020AD5C->unk4 == 3 ||
             D_8020AD5C->unk4 == 6 || D_8020AD5C->unk4 == 7) &&
            (u32)D_8020AD5C->unk16C < 0x230 &&
            D_8020AD60->unk27 != 0) {
            D_8020AD5C->unk18 += D_8020AD64->unk194;
            D_8020AD5C->unk20 += D_8020AD64->unk19C;
            D_8020AD64->unk19C = 0.0f;
            D_8020AD64->unk198 = D_8020AD64->unk19C;
            D_8020AD64->unk194 = D_8020AD64->unk19C;
        }
        D_8020AD64->unk49 &= 0x7F;
        if (func_800FC374() == 1) {
            D_8020AD64->unk25 &= 0xBF;
            return;
        }
        if (!(D_8020AD64->unk49 & 0x80)) {
            if (func_800EF31C(D_8020AD68->unk78, 1) == 1) {
                D_8020AD64->unk25 &= 0xBF;
                return;
            }
            func_800EBEC0();
            func_800EC148();
        }
        func_800DEFF4();
    }
    D_8020AD64->unk25 &= 0xBF;
}

#undef DEC_DC524
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f436B0/func_800DC524.s")
#endif
