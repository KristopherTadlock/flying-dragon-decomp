/* NON_MATCHING candidate (wave206 w2) -- NOT matched. Piece: src/f2908C.c.
 * func_800BF908, 2088B. No prototype in prototypes.h;
 * definition s32(void) (caller in src/fBCB0.c declares
 * s32(void)). func_800A6220/func_800A6600/func_800A7708/
 * func_800BC8B0 absent from prototypes.h and
 * D_80209110/D_8020AD4C/D_8020B924/D_8020BD80/D_8020C06C/
 * D_8020C0CC/D_8020C123/D_8020C126/D_8020C13E from
 * globals.h, local externs.
 *
 * Two-sided selection/setup loop. When
 * D_8020FE80.unk54 != 0 returns func_800BC8B0().
 * Otherwise zeroes D_8020C068, func_800A985C(), both
 * records' unk174 = D_8012C3A0[D_8020FE80.unkF0],
 * D_8020916C = 3, D_8020C278 = 1, D_8020917C =
 * D_802091C8 = D_8020C0CC = D_80209164 = D_8020C060 =
 * D_8020C064 = 0, zeroes s32s D_80209110..D_80209160,
 * D_8020C120.unk0 = -1, D_8020C123 = 0xFF and bytes
 * +0/+3/+6/+9 of each 0xC-byte record D_8020C126..
 * D_8020C132 = 0xFF, D_8020FE80.unk178 = 1.
 * Side setup by D_8020C038: side 0 sets unk168 = 0xF,
 * func_800C0130(0), D_80209168 = unk15C, both unk1A4 =
 * 1; side 1 sets unk15C = 0xF, func_800C0130(2),
 * D_80209168 = unk168, D_8020BD80 = D_8020B924 = 1.
 * When D_8020C07C != 0, unk174 = the 0xF field and
 * func_800C027C() (side 0) / func_800C0258() (side 1),
 * then the common tail. Side 1 with D_8020C07C == 0
 * goes straight to the side-1 loop.
 * Each side loop (side 0 fields unk15C/unk160/unk164,
 * side 1 unk168/unk16C/unk170; the other side's triple
 * is the mirror): at D_802091C8 == 9,
 * func_800A6220(triple chosen by D_8020C038,
 * func_800BF7A8, func_800BF84C), func_800A6600(),
 * gameUpdateStateChecksum(&D_8020FE80), D_8020C038 =
 * side, func_800CD058(side), func_800CA96C(9), return 1.
 * Else D_802091DC = func_800C0220(D_802091C8, 0) becomes
 * the side's first field (mirror second/third zeroed,
 * mirror second ^= 1 when the first fields collide),
 * D_802091E0/E4 save mirror second/third, unk174 =
 * D_802091DC, unk178 = D_802091C8 + 1, D_8020AD4C = 0
 * (side 0) / *D_8020AD48 = 0 (side 1),
 * func_800C027C()/func_800C0258(), D_8020C07C = 0,
 * D_8020C274 = 2/1, D_8020BC18/D_8020B7BC = first field,
 * checksum, gameLoadOverlay(1, D_802091C8 == 1 ? 0x1E :
 * 0x6E), then func_800A7708(): 0 records the mirror
 * triple at D_8020C120 + 3 * D_802091C8, increments
 * unk174 (capped below 0x1F) and unk1A4 of the side
 * record and D_802091C8, loops; 1 decrements unk174
 * when D_8012C3A0[unkF0] - 4 < unk174 and unk174 > 0,
 * func_800CA96C(D_802091C8), checksum, return 0; 2
 * func_800C0130(2/1), unk174 = first field,
 * func_800C027C()/func_800C0258(), common tail; other
 * values go to the common tail directly (side 0) or
 * via the side-1 loop head (side 1 entry from setup).
 * Common tail: checksum, D_8020C07C = D_8020C274 = 0,
 * func_800A7708(); D_8020C288 == 0 restores side-1
 * triple from D_802091DC/E0/E4, D_8020C068.unk0++,
 * unk4 = 0, D_8020C038 = 0, re-enters side-0 loop
 * mid-way; else restores side-0 triple,
 * D_8020C068.unk4++, unk0 = 0, D_8020C038 = 1, re-enters
 * side-1 loop mid-way. The setup entry to the tail
 * instead only bumps the counters (D_8020C06C++ for
 * side 1) and enters the corresponding loop head.
 * Fields by offset; labels mirror the asm flow.
 */

extern void func_800A6220(s32, s32, s32, void (*)(), void (*)());
extern void func_800A6600(void);
extern s32 func_800A7708(void);
extern s32 func_800BC8B0(void);
extern s32 D_80209110[];
extern s32 D_8020AD4C;
extern s8 D_8020B924;
extern s8 D_8020BD80;
extern s32 D_8020C06C;
extern s32 D_8020C0CC;
extern u8 D_8020C123;
extern u8 D_8020C126[];

#ifdef NON_MATCHING
s32 func_800BF908(void) {
    s32 pick;
    s32 result;
    s32 i;

    if (D_8020FE80.unk54 != 0) {
        return func_800BC8B0();
    }
    D_8020C068.unk4 = 0;
    D_8020C068.unk0 = 0;
    func_800A985C();
    D_8020B780[1].unk174 = D_8012C3A0[D_8020FE80.unkF0];
    D_8020B780[0].unk174 = D_8012C3A0[D_8020FE80.unkF0];
    D_8020916C = 3;
    D_8020C278 = 1;
    D_8020917C = 0;
    D_802091C8 = 0;
    D_8020C0CC = 0;
    D_80209164 = 0;
    D_8020C060 = 0;
    D_8020C064 = 0;
    for (i = 0; &D_80209110[i] < &D_80209164; i++) {
        D_80209110[i] = 0;
    }
    D_8020C120.unk0 = -1;
    D_8020C123 = 0xFF;
    for (i = 0; i < 0x18; i += 0xC) {
        D_8020C126[i] = 0xFF;
        D_8020C126[i + 3] = 0xFF;
        D_8020C126[i + 6] = 0xFF;
        D_8020C126[i + 9] = 0xFF;
    }
    D_8020FE80.unk178 = 1;
    if (D_8020C038 == 0) {
        D_8020FE80.unk168 = 0xF;
        func_800C0130(0);
        D_80209168 = D_8020FE80.unk15C;
        D_8020B780[0].unk1A4 = 1;
        D_8020B780[1].unk1A4 = 1;
        if (D_8020C07C != 0) {
            D_8020FE80.unk174 = D_8020FE80.unk168;
            func_800C027C();
            goto setup_tail;
        }
        goto side0;
    }
    D_8020FE80.unk15C = 0xF;
    func_800C0130(2);
    D_80209168 = D_8020FE80.unk168;
    D_8020BD80 = 1;
    D_8020B924 = 1;
    if (D_8020C07C != 0) {
        D_8020FE80.unk174 = D_8020FE80.unk15C;
        func_800C0258();
        goto setup_tail;
    }
    goto side1;

side0:
    if (D_802091C8 == 9) {
        func_800A6220(D_8020C038 ? D_8020FE80.unk168
                                 : D_8020FE80.unk15C,
                      D_8020C038 ? D_8020FE80.unk16C
                                 : D_8020FE80.unk160,
                      D_8020C038 ? D_8020FE80.unk170
                                 : D_8020FE80.unk164,
                      func_800BF7A8, func_800BF84C);
        func_800A6600();
        gameUpdateStateChecksum(&D_8020FE80);
        D_8020C038 = 0;
        func_800CD058(0);
        func_800CA96C((s8)D_802091C8);
        return 1;
    }
    D_802091DC = func_800C0220(D_802091C8, 0);
    pick = D_802091DC;
    D_8020FE80.unk16C = 0;
    D_8020FE80.unk170 = 0;
    D_8020FE80.unk168 = pick;
    if (pick == D_8020FE80.unk15C) {
        D_8020FE80.unk16C = D_8020FE80.unk160 ^ 1;
    }
    D_802091E0 = D_8020FE80.unk16C;
    D_802091E4 = D_8020FE80.unk170;
side0_mid:
    if (pick == D_8020FE80.unk15C) {
        D_8020FE80.unk16C = D_8020FE80.unk160 ^ 1;
    }
    D_8020FE80.unk174 = pick;
    D_8020FE80.unk178 = D_802091C8 + 1;
    D_8020AD4C = 0;
    func_800C027C();
    D_8020C07C = 0;
    D_8020C274 = 2;
    D_8020BC18 = (u8)D_8020FE80.unk168;
    gameUpdateStateChecksum(&D_8020FE80);
    if (D_802091C8 == 1) {
        gameLoadOverlay(1, 0x1E);
    } else {
        gameLoadOverlay(1, 0x6E);
    }
    result = func_800A7708();
    if (result == 0) {
        ((s8 *)&D_8020C120)[3 * D_802091C8] =
            (s8)D_8020FE80.unk168;
        ((s8 *)&D_8020C120)[3 * D_802091C8 + 1] =
            (s8)D_8020FE80.unk16C;
        ((s8 *)&D_8020C120)[3 * D_802091C8 + 2] =
            (s8)D_8020FE80.unk170;
        if (D_8020B780[0].unk174 < 0x1F) {
            D_8020B780[0].unk174 += 1;
        }
        D_802091C8 += 1;
        D_8020B780[0].unk1A4 += 1;
        goto side0;
    }
    if (result == 1) {
        if (D_8012C3A0[D_8020FE80.unkF0] - 4 <
                D_8020B780[0].unk174 &&
            D_8020B780[0].unk174 > 0) {
            D_8020B780[0].unk174 -= 1;
        }
        func_800CA96C((s8)D_802091C8);
        gameUpdateStateChecksum(&D_8020FE80);
        return 0;
    }
    if (result == 2) {
        func_800C0130(2);
        D_8020FE80.unk174 = D_8020FE80.unk168;
        func_800C027C();
    }
    goto tail;

side1:
    if (D_802091C8 == 9) {
        func_800A6220(D_8020C038 ? D_8020FE80.unk168
                                 : D_8020FE80.unk15C,
                      D_8020C038 ? D_8020FE80.unk16C
                                 : D_8020FE80.unk160,
                      D_8020C038 ? D_8020FE80.unk170
                                 : D_8020FE80.unk164,
                      func_800BF7A8, func_800BF84C);
        func_800A6600();
        gameUpdateStateChecksum(&D_8020FE80);
        D_8020C038 = 1;
        func_800CD058(1);
        func_800CA96C((s8)D_802091C8);
        return 1;
    }
    D_802091DC = func_800C0220(D_802091C8, 0);
    pick = D_802091DC;
    D_8020FE80.unk160 = 0;
    D_8020FE80.unk164 = 0;
    D_8020FE80.unk15C = pick;
    if (D_8020FE80.unk168 == pick) {
        D_8020FE80.unk160 = D_8020FE80.unk16C ^ 1;
    }
    D_802091E0 = D_8020FE80.unk160;
    D_802091E4 = D_8020FE80.unk164;
side1_mid:
    if (D_8020FE80.unk168 == pick) {
        D_8020FE80.unk160 = D_8020FE80.unk16C ^ 1;
    }
    D_8020FE80.unk174 = pick;
    D_8020FE80.unk178 = D_802091C8 + 1;
    D_8020AD48[0] = 0;
    func_800C0258();
    D_8020C07C = 0;
    D_8020C274 = 1;
    D_8020B7BC = (u8)D_8020FE80.unk15C;
    gameUpdateStateChecksum(&D_8020FE80);
    if (D_802091C8 == 1) {
        gameLoadOverlay(1, 0x1E);
    } else {
        gameLoadOverlay(1, 0x6E);
    }
    result = func_800A7708();
    if (result == 0) {
        ((s8 *)&D_8020C120)[3 * D_802091C8] =
            (s8)D_8020FE80.unk15C;
        ((s8 *)&D_8020C120)[3 * D_802091C8 + 1] =
            (s8)D_8020FE80.unk160;
        ((s8 *)&D_8020C120)[3 * D_802091C8 + 2] =
            (s8)D_8020FE80.unk164;
        if (D_8020B780[1].unk174 < 0x1F) {
            D_8020B780[1].unk174 += 1;
        }
        D_802091C8 += 1;
        D_8020B780[1].unk1A4 += 1;
        goto side1;
    }
    if (result == 1) {
        if (D_8012C3A0[D_8020FE80.unkF0] - 4 <
                D_8020B780[1].unk174 &&
            D_8020B780[1].unk174 > 0) {
            D_8020B780[1].unk174 -= 1;
        }
        func_800CA96C((s8)D_802091C8);
        gameUpdateStateChecksum(&D_8020FE80);
        return 0;
    }
    if (result == 2) {
        func_800C0130(1);
        D_8020FE80.unk174 = D_8020FE80.unk15C;
        func_800C0258();
    }
tail:
    gameUpdateStateChecksum(&D_8020FE80);
    D_8020C07C = 0;
    D_8020C274 = 0;
    func_800A7708();
    if (D_8020C288 == 0) {
        D_8020FE80.unk168 = D_802091DC;
        D_8020FE80.unk16C = D_802091E0;
        D_8020C068.unk0 += 1;
        D_8020C068.unk4 = 0;
        D_8020FE80.unk170 = D_802091E4;
        D_8020C038 = 0;
        pick = D_8020FE80.unk168;
        goto side0_mid;
    }
    D_8020FE80.unk15C = D_802091DC;
    D_8020FE80.unk160 = D_802091E0;
    D_8020C068.unk4 += 1;
    D_8020C068.unk0 = 0;
    D_8020FE80.unk164 = D_802091E4;
    D_8020C038 = 1;
    pick = D_8020FE80.unk15C;
    goto side1_mid;

setup_tail:
    gameUpdateStateChecksum(&D_8020FE80);
    D_8020C07C = 0;
    D_8020C274 = 0;
    func_800A7708();
    if (D_8020C288 == 0) {
        D_8020C068.unk4 = 0;
        D_8020C068.unk0 += 1;
        D_8020C038 = 0;
        goto side0;
    }
    D_8020C06C += 1;
    D_8020C068.unk0 = 0;
    D_8020C038 = 1;
    goto side1;
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f2908C/func_800BF908.s")
#endif
