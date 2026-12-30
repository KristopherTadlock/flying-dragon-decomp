#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"
void func_800CD30C_func_800F7304();
void func_800CD30C_func_800F73C0();
void func_800D5F2C_func_800F807C(s32);
void func_800DC480_func_800F807C(void);
void func_800DE5E0_func_800F807C(void);
void func_800DED20_func_800F807C();

/* NON_MATCHING candidate (wave208 w2) -- NOT matched. Piece: src/f6068C.c.
 * func_800F5A8C, 6132B. Prototype void(void) in
 * prototypes.h. func_800F747C is the NON_MATCHING
 * candidate later in this piece (forward-declared).
 * Local externs D_801302D8[], D_80130300[], D_8020AE58.
 * ROM f64 D_80136AE8 = 1.55 read from asm/data; literal
 * used. D_801302D8/D_80130300 are the s32 tables also
 * used by func_800FD0E8. Missing struct fields by offset
 * cast where the compiler requires it.
 *
 * Hit/damage application to D_8020AD74 from D_8020AD64.
 * D_801224A8 wraps at D_8020AEA0 + 1; facing bits copy
 * unk26 bit 7 into D_8020AD70->unk76 bit 4 (inverted for
 * actions 0x31/0x35) and D_8020AD74->unk26 bit 2;
 * D_8020AD6C->unk258 = 0. D_8020AE58/7C/80 latch byte
 * 0x86 of D_8020AD60 and D_8020AD5C unk12C/unk128.
 * D_8020AE74/D_8020AE78 are defense values from the
 * D_8020AD78->unkF4 / D_8020AD68->unkF0 byte tables at
 * character index (+0xC for unk3B 5/7/8, +0x17 for 6,
 * when D_8020FED4), overridden for character 0x11 CPU
 * by unk430 (0xF/0xF/0x14/0x14 and 0xD/0xA/8/0xF).
 * func_800F747C() runs the throw check. Base damage is
 * (D_8020AE78 + D_8020AE7C) * 4/5. A listed hit
 * (unk138 set, unk13C 7/2/4, list byte/state126 in
 * (8/9,1/0xC), (3/4,2), (0xE/0xF,3/0xB)) sets unk49 |= 8,
 * unk42 = 0x1A, unk7A |= 0x80, damage += 30%,
 * func_800CD2A8, overlayKind 1; else func_800F7304 /
 * func_800F73C0 hits set unk49 |= 8 (and unk42), overlay
 * 2, func_800F7280 sets unk49 |= 1, overlay 2; listed
 * and func_800F7304/func_800F73C0 hits play
 * func_800D5F2C(0xC8/0x96 or 0x64/0x32 by D_8020FF90)
 * unless D_8020C050 & 0x80, and clear unk13C/unk138
 * (unk58/unk5C mirrors) unless kind 7 or training mode.
 * Kind 7 with unk7A & 0x80: func_800CD370, sound 0x81,
 * func_800DB350/func_800D673C knockback setup, unk25 |=
 * 0x20, and on a KO (unk30/unk32 zero, D_8020C2C0 clear)
 * palette/fade, sound 0x45, D_8020C2CC/D_8020C2D0/
 * D_8020C2D4/D_8020C2D8, func_800CD438. unk7A bit 7
 * clears; character 0xFF action 0xA7 sets overlay 3.
 * Blocked (unk49 & 4): byte 0x44 = (damage/3 + 5)/4,
 * scaled by D_8020AD70->unk24 bit 5 and capped 0x12/
 * 0xC, doubled when !D_8020FED4; damage recomputed from
 * (damage - D_8020AE74) and unk7B by D_8020AE80
 * (0, /4+/4, /2+/2, *3/4+*3/4, clamped >= 0), blocked =
 * 0. Unblocked: damage -= D_8020AE74 (or 1), blocked =
 * 1. Scaled damage caps 0xC8, +50% when unk78 & 1;
 * hitstop = func_800D60E8(scaled, scaled, damage, 3)
 * into D_8020AD70->unk84 and unk47 (caps 0x3C/0x14 by
 * unk49 & 8 unless action 0x4E/0x4F, sqrt(hitstop*0x2D)
 * cap, !D_8020FED4 reductions and doubling).
 * Unless (unk3F | attacker unk3F) & 0x30: hitstop halves
 * when D_8020FED4, func_800D5F2C(hitstop*3),
 * func_800DACC0, unk2F0/unk2F8 conditions may halve or
 * zero hitstop and set byte 0x2EE, hitstop scales by
 * (34 - D_801302D8[min(unk1AC,10)-1] -
 * D_80130300[health band]) / 34 (min 1),
 * func_800D6210 when D_8020FED4, func_800DAEC4,
 * func_800DB350; KO handling mirrors kind 7 with
 * func_800F330C. D_8020AD70->unk24 bit 1 mirrors
 * D_8020AD5C->unk1C8[action] & 0x400. Blocked path runs
 * func_800D7998/func_800D7B60(1); func_800D7AC0 always;
 * volume = min(unk84 * 1.55 + 100, 0x100) to
 * func_800FDF08 around func_800DC480, then 0x32 and
 * func_800DC480 again. Training mode records unk84/unk12E
 * history at +0xA0/+0xF4 (counts unkF0/unk144 to 0x13,
 * unk9C accumulates). Finally overlayKind 1/2/3 starts a
 * color overlay (green/red/yellow) when D_8020C2CC == 0.
 * Fields by offset.
 */
extern void func_800F747C(void);
extern s32 D_801302D8[];
extern s32 D_80130300[];
extern s32 D_8020AE58;

#ifdef NON_MATCHING
void func_800F5A8C(void) {
    s32 damage;
    s32 blocked;
    u8 overlayKind;
    s32 idx;
    s32 idx2;
    s32 kind13C;
    s32 scaled;
    s32 hitstop;
    s32 flags2F0;
    s32 comboIdx;
    s32 healthIdx;
    s32 savedAE9C;
    s16 action14;
    u8 facing;
    u8 kind3B;
    s32 mode430;
    s32 total;
    s32 baseDamage;
    s32 character;
    s32 list138;
    s32 listKind;
    u8 listByte;
    u16 state126;
    u8 flags49;
    u8 byte44;
    u8 unk7B;
    s32 diff;
    s32 partA;
    s32 partB;
    s16 action;
    s32 hitstopCap;
    u8 unk47;
    Struct_8020AEA8 *pad70;
    s16 unk84;
    s16 action14b;
    u16 unk124;
    u16 unk152;
    u16 unk150;
    s32 unk190;
    s32 unk1AC;
    s16 health;
    s32 volume;
    u8 countF0;
    u8 count144;
    s32 unk79bit;

    overlayKind = 0;
    if (D_801224A8 == (D_8020AEA0 + 1)) {
        D_801224A8 = 0;
    }
    D_8020AD70->unk76 &= 0xEF;
    D_8020AD70->unk76 |= (s32) (D_8020AD64->unk26 & 0x80) >> 3;
    D_8020AD6C->unk258 = 0.0f;
    action14 = D_8020AD64->unk14;
    facing = D_8020AD64->unk26;
    if ((action14 == 0x31) || (action14 == 0x35)) {
        facing = (facing ^ 0x80) & 0xFF;
    }
    D_8020AD74->unk26 &= 0xFB;
    D_8020AD74->unk26 |= (s32) (facing & 0x80) >> 5;
    D_8020AE58 = ((u8 *)D_8020AD60)[0x86];
    D_8020AE7C = (s32) D_8020AD5C->unk12C;
    D_8020AE80 = (s32) D_8020AD5C->unk128;
    idx = D_8020AD6C->unk4;
    if ((D_8020FED4 != 0) && ((kind3B = D_8020AD74->unk3B, (kind3B == 5)) || (kind3B == 7) || (kind3B == 8))) {
        idx += 0xC;
    }
    if ((D_8020FED4 != 0) && (D_8020AD74->unk3B == 6)) {
        idx += 0x17;
    }
    D_8020AE74 = ((u8 *)D_8020AD78->unkF4)[idx];
    idx2 = D_8020AD5C->unk4;
    if ((D_8020FED4 != 0) && ((kind3B = D_8020AD64->unk3B, (kind3B == 5)) || (kind3B == 7) || (kind3B == 8))) {
        idx2 += 0xC;
    }
    if ((D_8020FED4 != 0) && (D_8020AD64->unk3B == 6)) {
        idx2 += 0x17;
    }
    D_8020AE78 = ((u8 *)D_8020AD68->unkF0)[idx2];
    if ((D_8020AD5C->unk4 == 0x11) && ((D_8020AD60->unkA3 & 0xC0) == 0x40)) {
        mode430 = D_8020AD64->unk430;
        switch (mode430) {                          /* switch 1; irregular */
        case 0:                                     /* switch 1 */
            D_8020AE78 = 0xF;
            break;
        case 1:                                     /* switch 1 */
            D_8020AE78 = 0xF;
            break;
        case 2:                                     /* switch 1 */
            D_8020AE78 = 0x14;
            break;
        case 3:                                     /* switch 1 */
            D_8020AE78 = 0x14;
            break;
        }
    }
    if ((D_8020AD6C->unk4 == 0x11) && ((D_8020AD70->unkA3 & 0xC0) == 0x40)) {
        mode430 = D_8020AD74->unk430;
        switch (mode430) {                        /* switch 2; irregular */
        case 0:                                     /* switch 2 */
            D_8020AE74 = 0xD;
            break;
        case 1:                                     /* switch 2 */
            D_8020AE74 = 0xA;
            break;
        case 2:                                     /* switch 2 */
            D_8020AE74 = 8;
            break;
        case 3:                                     /* switch 2 */
            D_8020AE74 = 0xF;
            break;
        }
    }
    func_800F747C();
    total = D_8020AE78 + D_8020AE7C;
    list138 = (s32)D_8020AD6C->unk138;
    baseDamage = total - (total / 5);
    if ((list138 != 0) && ((listKind = D_8020AD6C->unk13C, (listKind == 7)) || (listKind == 2) || (listKind == 4)) && ((((listByte = *(u8 *)list138, (listByte == 8)) || (listByte == 9)) && ((state126 = D_8020AD5C->unk126, (state126 == 1)) || (state126 == 0xC))) || (((listByte == 3) || (listByte == 4)) && (D_8020AD5C->unk126 == 2)) || (((listByte == 0xE) || (listByte == 0xF)) && ((state126 = D_8020AD5C->unk126, (state126 == 3)) || (state126 == 0xB))))) {
        D_8020AD74->unk49 |= 8;
        D_8020AD74->unk42 = 0x1A;
        D_8020AD74->unk7A |= 0x80;
        damage = baseDamage + ((s32) (baseDamage * 3) / 10);
        func_800CD2A8(D_8020AE9C);
        if (!(D_8020AD74->unk49 & 4)) {
            if (D_8020C2CC == 0) {
                overlayKind = 1;
            }
            if ((D_8020AD6C->unk13C != 7) && ((D_8020FED8 != 1) || (D_8020C104 != 0) || (D_8020C2E4 == 0))) {
                D_8020AD6C->unk13C = 0;
                D_8020AD74->unk58 = (s8) D_8020AD6C->unk13C;
                D_8020AD6C->unk138 = 0;
                D_8020AD74->unk5C = D_8020AD6C->unk138;
            }
        }
        if (!(D_8020C050 & 0x80)) {
            if (D_8020FF90 != 0) {
                func_800D5F2C(0xC8);
            } else {
                func_800D5F2C(0x96);
            }
        }
        kind13C = D_8020AD6C->unk13C;
    } else {
        damage = baseDamage;
        if (func_800F7304() != 0) {
            if (!(D_8020C050 & 0x80)) {
                if (D_8020FF90 != 0) {
                    func_800D5F2C(0x64);
                } else {
                    func_800D5F2C(0x32);
                }
            }
            D_8020AD74->unk49 |= 8;
            D_8020AD74->unk42 = 0x1A;
            if (!(D_8020AD74->unk49 & 4) && (D_8020C2CC == 0)) {
                overlayKind = 2;
            }
            if ((D_8020AD6C->unk13C != 7) && ((D_8020FED8 != 1) || (D_8020C104 != 0) || (D_8020C2E4 == 0))) {
                D_8020AD6C->unk13C = 0;
                D_8020AD74->unk58 = (s8) D_8020AD6C->unk13C;
                D_8020AD6C->unk138 = 0;
                D_8020AD74->unk5C = D_8020AD6C->unk138;
            }
        } else {
            if (func_800F73C0() != 0) {
                if (!(D_8020C050 & 0x80)) {
                    if (D_8020FF90 != 0) {
                        func_800D5F2C(0x64);
                    } else {
                        func_800D5F2C(0x32);
                    }
                }
                D_8020AD74->unk49 |= 8;
                if (!(D_8020AD74->unk49 & 4) && (D_8020C2CC == 0)) {
                    overlayKind = 2;
                }
                if ((D_8020AD6C->unk13C != 7) && ((D_8020FED8 != 1) || (D_8020C104 != 0) || (D_8020C2E4 == 0))) {
                    D_8020AD6C->unk13C = 0;
                    D_8020AD74->unk58 = (s8) D_8020AD6C->unk13C;
                    D_8020AD6C->unk138 = 0;
                    D_8020AD74->unk5C = D_8020AD6C->unk138;
                }
            } else {
                if (func_800F7280() != 0) {
                    D_8020AD74->unk49 |= 1;
                    if (!(D_8020AD74->unk49 & 4) && (D_8020C2CC == 0)) {
                        overlayKind = 2;
                    }
                }
            }
        }
        kind13C = D_8020AD6C->unk13C;
    }
    if (kind13C == 7) {
        if (D_8020AD74->unk7A & 0x80) {
            if (!(D_8020C050 & 0x80)) {
                func_800CD370(D_8020AE9C);
                character = D_8020AD5C->unk4;
                if (((character == 0xFF) && (D_8020AD64->unk4 == 0x92)) || ((character == 0xFF) && (D_8020AD64->unk4 == 0x93))) {
                    goto clearList;
                }
                gamePlaySound(0x81);
                if ((D_8020FED8 != 1) || (D_8020C104 != 0)) {
                    func_800DB350((char *)D_8020AD74, D_8020AD74->unk30, (char *)D_8020AD64, (char *)D_8020AD70);
                    func_800D673C((Struct_800D673CA *) D_8020AD74, (Struct_800D673CB *) D_8020AD6C);
                    if (D_8020AD64->unk30 == 0) {
                        func_800D673C((Struct_800D673CA *) D_8020AD64, (Struct_800D673CB *) D_8020AD5C);
                    }
                    D_8020AD74->unk25 |= 0x20;
                }
                if ((D_8020C2CC == 0) && (D_8020AD74->unk30 == 0) && (D_8020AD74->unk32 == 0)) {
                    if (D_8020FED4 != 0) {
                        gameLoadPaletteCycleLayer(5, 0x1E);
                        D_8020AD6C->unk138 = 0;
                        D_8020AD5C->unk138 = D_8020AD6C->unk138;
                    } else {
                        gameStartFadeToColor(5, 0x1E, 0xF);
                    }
                    D_8020C2C0 = 1;
                    savedAE9C = D_8020AE9C;
                    D_8020AE9C = D_8020AEA0;
                    gamePlaySound(0x45);
                    D_8020AE9C = savedAE9C;
                    D_8020C2CC = 1;
                    D_8020C2D0 = 0x1E;
                    D_8020C2D4 = D_8020AE9C;
                    D_8020C2D8 = 0xF;
                    func_800CD438(D_8020AE9C);
                }
                if ((D_8020FED8 != 1) || (D_8020C104 != 0) || (D_8020C2E4 == 0)) {
                    D_8020AD6C->unk13C = 0;
                    D_8020AD74->unk58 = (s8) D_8020AD6C->unk13C;
                    D_8020AD6C->unk138 = 0;
                    D_8020AD74->unk5C = D_8020AD6C->unk138;
                }
            }
        } else {
clearList:;
            if ((D_8020FED8 != 1) || (D_8020C104 != 0) || (D_8020C2E4 == 0)) {
                D_8020AD6C->unk13C = 0;
                D_8020AD74->unk58 = (s8) D_8020AD6C->unk13C;
                D_8020AD6C->unk138 = 0;
                D_8020AD74->unk5C = D_8020AD6C->unk138;
            }
        }
    }
    D_8020AD74->unk7A &= 0x7F;
    if ((D_8020AD5C->unk4 == 0xFF) && (D_8020AD64->unk4 == 0xA7) && !(D_8020AD74->unk49 & 4) && (D_8020C2CC == 0)) {
        overlayKind = 3;
    }
    flags49 = D_8020AD74->unk49;
    if (flags49 & 4) {
        D_8020AD74->unk49 = flags49 & 0xF4;
        ((u8 *)D_8020AD74)[0x44] = (u8) ((s32) ((damage / 3) + 5) / 4);
        if (D_8020AD70->unk24 & 0x20) {
            byte44 = ((u8 *)D_8020AD74)[0x44];
            ((u8 *)D_8020AD74)[0x44] = byte44 + ((s32) byte44 >> 1);
            if ((s32) ((u8 *)D_8020AD74)[0x44] >= 0x13) {
                ((u8 *)D_8020AD74)[0x44] = 0x12;
            }
        } else {
            if ((s32) ((u8 *)D_8020AD74)[0x44] >= 0xD) {
                ((u8 *)D_8020AD74)[0x44] = 0xC;
            }
        }
        if (D_8020FED4 == 0) {
            ((u8 *)D_8020AD74)[0x44] *= 2;
        }
        unk7B = D_8020AD74->unk7B;
        switch (D_8020AE80) {                       /* switch 3; irregular */
        case 0:                                     /* switch 3 */
            damage = 0;
            break;
        case 1:                                     /* switch 3 */
            diff = damage - D_8020AE74;
            partA = diff >> 2;
            if (partA < 0) {
                partA = 0;
            }
            partB = (s32) (diff - unk7B) >> 2;
            partB = partB;
            if (partB < 0) {
                partB = 0;
            }
            damage = partB + partA;
            break;
        case 2:                                     /* switch 3 */
            diff = damage - D_8020AE74;
            partA = diff >> 1;
            if (partA < 0) {
                partA = 0;
            }
            partB = (s32) (diff - unk7B) >> 1;
            partB = partB;
            if (partB < 0) {
                partB = 0;
            }
            damage = partB + partA;
            break;
        case 3:                                     /* switch 3 */
            diff = damage - D_8020AE74;
            partA = (diff >> 2) * 3;
            if (partA < 0) {
                partA = 0;
            }
            partB = ((s32) (diff - unk7B) >> 2) * 3;
            if (partB < 0) {
                partB = 0;
            }
            damage = partB + partA;
            break;
        }
        if (damage < 0) {
            damage = 0;
        }
        scaled = damage;
        blocked = 0;
    } else {
        if (D_8020AD74->unk14 != 2) {

        }
        if (D_8020AE74 < damage) {
            damage -= D_8020AE74;
        } else {
            damage = 1;
        }
        blocked = 1;
        scaled = damage;
    }
    if (scaled >= 0xC9) {
        scaled = 0xC8;
    }
    if (D_8020AD64->unk78 & 1) {
        scaled += scaled >> 1;
    }
    hitstop = func_800D60E8(scaled, scaled, damage, 3);
    D_8020AD70->unk84 = hitstop;
    action = D_8020AD74->unk4;
    if ((action == 0x4E) || (action == 0x4F)) {
        D_8020AD74->unk47 = (u8) hitstop;
    } else if (D_8020AD74->unk49 & 8) {
        D_8020AD74->unk47 = (u8) hitstop;
        if ((hitstop & 0xFF) >= 0x1F) {
            D_8020AD74->unk47 = 0x3C;
        }
    } else {
        D_8020AD74->unk47 = (u8) hitstop;
        if ((hitstop & 0xFF) >= 0x15) {
            D_8020AD74->unk47 = 0x14;
        }
    }
    hitstopCap = (s32) sqrtf((f32) (hitstop * 0x2D));
    D_8020AD74 = D_8020AD74;
    if ((s32) D_8020AD74->unk47 >= hitstopCap) {
        D_8020AD74->unk47 = (u8) hitstopCap;
    }
    if (D_8020FED4 == 0) {
        unk47 = D_8020AD74->unk47;
        if (D_8020AD74->unk180 != 0) {
            if ((s32) unk47 >= 4) {
                D_8020AD74->unk47 = unk47 - 2;
            } else {
                D_8020AD74->unk47 = 1;
            }
        } else if ((s32) unk47 >= 8) {
            D_8020AD74->unk47 = unk47 - 6;
        } else {
            D_8020AD74->unk47 = 1;
        }
    }
    if (D_8020FED4 == 0) {
        D_8020AD74->unk47 *= 2;
    }
    if (!((D_8020AD74->unk3F | D_8020AD64->unk3F) & 0x30)) {
        if (!(D_8020C050 & 0x80)) {
            pad70 = D_8020AD70;
            unk84 = pad70->unk84;
            if (unk84 != 0) {
                if (D_8020FED4 != 0) {
                    pad70->unk84 = (s16) (s32) ((f64) unk84 * 0.5);
                    if (D_8020AD70->unk84 == 0) {
                        D_8020AD70->unk84 = 1;
                    }
                }
                if (!(D_8020AD64->unk79 & 8)) {
                    func_800D5F2C(pad70->unk84 * 3);
                    pad70 = D_8020AD70;
                }
                func_800DACC0((char *)D_8020AD74, (char *)pad70);
                flags2F0 = D_8020AD74->unk2F0;
                if (flags2F0 & 1) {
                    D_8020AD70->unk84 = 0;
                    flags2F0 = D_8020AD74->unk2F0;
                }
                if ((((flags2F0 & 0x300) && (D_8020AD74->unk4 != 0x158) && (action14b = D_8020AD74->unk14, (action14b != 0xA)) && (action14b != 0xB)) || ((D_8020AD74->unk2F8 & 2) && (D_8020AD6C->unk126 == 0))) && (D_8020AD74->unk30 != 0) && (D_8020AD74->unk14 != 0xB)) {
                    unk124 = D_8020AD5C->unk124;
                    if ((unk124 != 2) && (unk124 != 3) && (unk124 != 4) && ((unk152 = D_8020AD6C->unk152, unk150 = D_8020AD6C->unk150, (unk152 == unk150)) || (unk190 = D_8020AD6C->unk190, ((unk190 < (s32) unk150) != 0)) || ((s32) unk152 < unk190))) {
                        if (flags2F0 & 0x100) {
                            D_8020AD70->unk84 = (s16) ((s16) D_8020AD70->unk84 >> 1);
                        } else {
                            D_8020AD70->unk84 = 0;
                        }
                        ((u8 *)D_8020AD74)[0x2EE] = 1;
                    }
                }
                unk1AC = D_8020AD74->unk1AC;
                health = D_8020AD74->unk30;
                if (unk1AC >= 0xB) {
                    comboIdx = 0xA;
                } else {
                    comboIdx = unk1AC;
                }
                if (comboIdx == 0) {
                    comboIdx += 1;
                }
                if (health >= 0x33) {
                    healthIdx = 0;
                } else if (health >= 0x1F) {
                    healthIdx = 1;
                } else if (health >= 0x15) {
                    healthIdx = 2;
                } else if (health >= 0x10) {
                    healthIdx = 3;
                } else if (health >= 0xB) {
                    healthIdx = 4;
                } else {
                    healthIdx = 6;
                    if (health >= 6) {
                        healthIdx = 5;
                    }
                }
                D_8020AD70->unk84 = (s16) (s32) ((f32) D_8020AD70->unk84 * (f32) ((34.0 - (f64) ((f32)D_801302D8[comboIdx - 1] + (f32)D_80130300[healthIdx])) / 34.0));
                pad70 = D_8020AD70;
                unk84 = pad70->unk84;
                if (unk84 == 0) {
                    pad70->unk84 = unk84 + 1;
                }
                if (D_8020FED4 != 0) {
                    func_800D6210(&pad70->unk84, (s8)((u8 *)D_8020AD64)[0x1E7], (s8)((u8 *)D_8020AD74)[0x1F1], 0);
                }
                func_800DAEC4((char *)D_8020AD74, (char *)pad70);
                func_800DB350((char *)D_8020AD74, D_8020AD70->unk84, (char *)D_8020AD64, (char *)D_8020AD70);
            }
        }
        if (D_8020AD74->unk30 == 0) {
            func_800D673C((Struct_800D673CA *) D_8020AD74, (Struct_800D673CB *) D_8020AD6C);
        }
        if (D_8020AD64->unk30 == 0) {
            func_800D673C((Struct_800D673CA *) D_8020AD64, (Struct_800D673CB *) D_8020AD5C);
        }
        D_8020AD74 = D_8020AD74;
        if ((D_8020AD74->unk30 == 0) && (D_8020AD74->unk32 == 0) && (D_8020C2C0 == 0)) {
            D_8020C2C0 = 1;
            savedAE9C = D_8020AE9C;
            D_8020AE9C = D_8020AEA0;
            gamePlaySound(0x45);
            D_8020AE9C = savedAE9C;
            unk79bit = D_8020AD64->unk79 & 8;
            if (unk79bit != 0) {
                character = D_8020AD5C->unk4;
                if (((character != 0xFF) || (D_8020AD64->unk4 != 0x92)) && (D_8020C2CC == 0)) {
                    if (D_8020FED4 != 0) {
                        gameLoadPaletteCycleLayer(5);
                        D_8020AD6C->unk138 = 0;
                        D_8020AD5C->unk138 = D_8020AD6C->unk138;
                    } else {
                        gameStartFadeToColor(5, 0x1E, character);
                    }
                    D_8020C2CC = 1;
                    D_8020C2D0 = 0x1E;
                    D_8020C2D4 = D_8020AE9C;
                    D_8020C2D8 = D_8020AD5C->unk4;
                    func_800CD438(D_8020AE9C);
                    goto afterFade;
                }
            } else if ((D_8020AD74->unk30 == 0) && (unk79bit == 0)) {
                func_800F330C(D_8020AE9C);
afterFade:;
            }
            if ((D_8020FED8 == 1) && (D_8020C104 == 0)) {
                if (D_8020C2E4 == 0) {
                    goto clearList2;
                }
            } else {
clearList2:;
                D_8020AD6C->unk13C = 0;
                D_8020AD74->unk58 = (s8) D_8020AD6C->unk13C;
                D_8020AD6C->unk138 = 0;
                D_8020AD74->unk5C = D_8020AD6C->unk138;
            }
            D_8020AD74->unk49 &= 0xFB;
        }
    }
    D_8020AD70->unk24 &= 0xFD;
    if (D_8020AD5C->unk1C8[D_8020AD64->unk4] & 0x400) {
        D_8020AD70->unk24 |= 2;
    }
    if (blocked != 0) {
        func_800D7998();
        func_800D7B60(1);
    }
    func_800D7AC0();
    volume = (s32) (((f64) D_8020AD70->unk84 * 1.55) + 100.0);
    if (volume >= 0x101) {
        volume = 0x100;
    }
    func_800FDF08(volume);
    func_800DC480();
    func_800FDF08(0x32);
    func_800DC480();
    if ((D_8020FED8 == 1) && (D_8020C104 == 0) && !(D_8020AD74->unk49 & 4)) {
        D_8020AD74->unk9C += D_8020AD70->unk84;
        *(s32 *)((char *)D_8020AD74 + 0xA0 + D_8020AD74->unkF0 * 4) = D_8020AD70->unk84;
        countF0 = D_8020AD74->unkF0;
        if ((s32) countF0 < 0x13) {
            D_8020AD74->unkF0 = countF0 + 1;
        }
        *(s32 *)((char *)D_8020AD74 + 0xF4 + D_8020AD74->unk144 * 4) = D_8020AD5C->unk12E;
        count144 = D_8020AD74->unk144;
        if ((s32) count144 < 0x13) {
            D_8020AD74->unk144 = count144 + 1;
        }
    }
    if ((D_8020C2CC == 0) && (overlayKind != 0)) {
        switch (overlayKind) {                             /* switch 4; irregular */
        case 1:                                     /* switch 4 */
            gameStartColorOverlay(5, 0, 1, 0x14, 0xA0, 0xFF);
            return;
        case 2:                                     /* switch 4 */
            gameStartColorOverlay(5, 0, 1, 0xFF, 0x3C, 0x6C);
            return;
        case 3:                                     /* switch 4 */
            gameStartColorOverlay(5, 0, 1, 0xD2, 0xD2, 0x32);
            break;
        }
    }
}

#else
#pragma GLOBAL_ASM("asm/nonmatchings/f6068C/func_800F5A8C.s")
#endif

/* Converted wave173 w1 tranche 3: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */

int func_800F7280(void) {
    if (D_8020AD6C->unk126 != 0) {
        return 1;
    }
    if (D_8020AD74->unk14 == 0xB) {
        return 0;
    }
    if (D_8020AD6C->unk150 == D_8020AD6C->unk152) {
        return 0;
    }
    if (D_8020AD6C->unk150 < D_8020AD6C->unk190 && D_8020AD6C->unk152 + 1 >= D_8020AD6C->unk190) {
        return 1;
    }
    return 0;
}

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */


int func_800F7304(void) {
    unsigned char *p;
    if (D_8020FED4 != 0) {
        return 0;
    }
    if (D_8020AD64->unk160 != 1) {
        return 0;
    }
    if (D_8020AD6C->unk13C != 0) {
        return 0;
    }
    p = D_8020AD6C->unk138;
    if (p == 0) {
        return 0;
    }
    for (; *p != 0; p++) {
        if (D_8020AD6C->unk114 == *p) {
            func_800CD30C_func_800F7304(D_8020AE9C);
            return 1;
        }
    }
    return 0;
}

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */



int func_800F73C0(void) {
    unsigned char *p;
    if (D_8020FED4 != 0) {
        return 0;
    }
    if (D_8020AD64->unk160 != 1) {
        return 0;
    }
    if (D_8020AD6C->unk13C != 1) {
        return 0;
    }
    p = D_8020AD6C->unk138;
    if (p == 0) {
        return 0;
    }
    for (; *p != 0; p++) {
        if (D_8020AD6C->unk114 == *p) {
            func_800CD30C_func_800F73C0(D_8020AE9C, D_8020AD6C);
            return 1;
        }
    }
    return 0;
}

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

/* Converted wave177 w1 tranche 7: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */





void func_800F807C(unsigned char arg0) {
    D_8020AD74->unk49 |= 4;
    D_8020AE80 = 0;
    D_8020AD74->unk3E = arg0;
    D_8020AD74->unk3F |= 0x20;
    D_8020AD64->unk3F |= 0x10;
    D_8020AD74->unk37 = D_8020AE9C;
    D_8020AD64->unk37 = D_8020AEA0;
    D_8020AD74->unk45 = 0;
    D_8020AD64->unk45 = 0;
    D_8020AD5C->unk2C0 = 0;
    D_8020AD60->unk88 = D_8020AD5C->unk2C0;
    D_8020AD60->unk30 = 0;
    D_8020AD6C->unk2C0 = 0;
    D_8020AD70->unk88 = D_8020AD6C->unk2C0;
    D_8020AD70->unk30 = 0;
    D_8020AD5C->unk104 &= 0xDFFFFFFF;
    D_8020AD6C->unk104 &= 0xDFFFFFFF;
    D_8020AD70->unk2C = 0.0f;
    D_8020AD70->unk18 = D_8020AD70->unk20 = D_8020AD70->unk2C;
    func_800DE5E0_func_800F807C();
    func_800DED20_func_800F807C();
    if (!(D_8020C050 & 0x80)) {
        func_800DC480_func_800F807C();
        if (D_8020FF90 != 0) {
            func_800D5F2C_func_800F807C(0xC8);
        } else {
            func_800D5F2C_func_800F807C(0x96);
        }
        func_800DC480_func_800F807C();
    }
}
