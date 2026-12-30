/* NON_MATCHING candidate (wave207 w2) -- NOT matched. Piece: src/f64440.c.
 * func_800FC52C, 2712B. Prototype s32() unspecified in
 * prototypes.h; definition s32(void), return value unused. Globals D_80130998/
 * D_801310B4/D_80131F7C absent from globals.h, local externs;
 * D_8020AD68 unk4/unk8 byte-pointer views absent from
 * structs.h, as is D_8020AD64 unk428; offset casts. Jump table jtbl_80136BF8 (6
 * entries) read from ROM; D_8020AD5C->unk124 above 5 leaves
 * the slot uninitialized in the asm. ROM f64 constants at
 * D_80136C10/38 = 180.0, D_80136C18/30 = 360.0.
 *
 * Pick and fire the next action for D_8020AD64. The FED8 state
 * (D_8020FED8 == 1, D_8020C104 == 0, D_8020C2E4 != 0) with
 * unk42 != 0x2A first runs func_800DB80C(D_8020AD64,
 * D_8020AD6C, 0) and zeroes unk145/unk54/unk58/unk5C via
 * D_8020AD5C unk13C/unk138. D_8020FED4 != 0 with (unk2F0 & 8
 * or unk2F8 & 0x40), unk30 != 0 and !(unk49 & 0xB):
 * func_800B21DC(D_8020AD5C, 0, 0x10E, 0, 0xFF, 0, 0xFF, 3),
 * byte 0x2EE = 0, return. D_8020FED4 != 0 with
 * D_8020AD60->unk24 & 0x80, unk2F0 & 2 and unk30 != 0:
 * gamePlaySound(0x92), func_800B21DC(D_8020AD5C, 0, 0x10E, 0,
 * 0, 0xBF or 0xFF by byte 0x401 in {1, 2}, 0, 3) when that
 * byte is 1 or 2, unk24 &= 0x7F, byte 0x2EE = 0, return.
 * Slot selection: unk30 == 0 with unk42 == 0x26 or
 * D_8020AD5C->unk124 outside {3, 4}: slot 8 when unk190 is in
 * [unk150, unk152] or unk124 == 2, else 0x12. Else unk14 ==
 * 0xB: slot 8 when D_8020FED4 != 0, D_8020AD74->unk2F0 sign
 * set and unk1AC < D_8020AD74 byte 0x402 + 2, else 0x14. Else
 * unk150 == unk152 or unk190 outside [unk150, unk152] switches
 * on unk124: 0/5 base 0, 1 base 4, each raised by 2 with
 * unk49 &= 0xF4 when unk49 & 0xB, else 0xE/0x10 when
 * D_8020AD74->unk70 != 0, else base + 2 when D_8020FED4 != 0
 * and D_8020AD74->unk2F0 & 0x40000, and slot 8 when unk30 ==
 * 0; 2/3/4 give slot 8/0xA/0xC. Inside the unk190 window slot
 * is 8.
 * Facing byte is D_8020AD74 byte 0x86 when unk7D & 0x7F, else
 * unk26. unk14 in {9, 0x1B, 0x23, 0x31, 0x35} (unk14 != 9 or
 * D_8020AD5C->unk2AC != 0) or unk4 in {0x4A, 0x4B} first adds
 * 180 (wrapped at 360) to unk88 (D_8020AD74 unk7D & 0x7F) or
 * D_8020AD5C->unk28. Slot then increments by the unk25 bit
 * 0x80 (cleared) against (unk26 ^ facing) & 0x80, with facing
 * pre-flipped by 0x80 for the unk14 set above, or for unk4 in
 * {0x4A, 0x4B} outside that set; increment when the xor bit
 * matches unk25 bit 0x80 being set.
 * Byte 0x2EE set with slot < 8 or 0xE <= slot < 0x12 fires
 * func_800ED978(0x158), zeroes the byte and returns. Else the
 * byte is zeroed, unk8A = unk4, unk94 = (s32)D_8020AD5C->
 * unk28, and action is the s32 at (D_8020FED4 ? D_80131F7C :
 * D_801310B4) + unk42 * 0x16 + slot. The 0xFFF-terminated s16
 * quadruples at D_80130998 remap action to entry[1] (with
 * D_8020AD5C->unk28 += 180 wrapped) whenever action matches
 * entry[0] and !(unk26 & 0x80), scanning on.
 * Action in [0x2B, 0x43), {0x51, 0x52, 0x56} or [0x58, 0x5D)
 * with unk14 == 0xB and D_8020AD5C->unk100 > 0 plays sounds
 * instead: gamePlaySound(0x80) clearing unk79 bit 0x10 when
 * set, else the byte at D_8020AD68 unk4 + action when not
 * 0/0xFF; then the byte at unk8 + action likewise. Otherwise
 * func_800ED978(action); unk4 == 0x4F with unk8A == 0x51 adds
 * 180 wrapped to D_8020AD5C->unk28; unk49 |= 0x80; action in
 * {0x138, 0x13A, 0x15D, 0x15E} sets D_8020AD5C->unk104 |=
 * 0x100 and returns; unk104 & 0x800 sets bit 0x200 and
 * unk428 = 0x3C.
 * Fields by offset.
 */

extern s16 D_80130998[];
extern s32 D_801310B4[];
extern s32 D_80131F7C[];

#ifdef NON_MATCHING
s32 func_800FC52C(void) {
    s32 slot;
    s32 action;
    s32 i;
    u8 facing;
    u8 sound;

    if (D_8020FED8 == 1 && D_8020C104 == 0 && D_8020C2E4 != 0 &&
        D_8020AD64->unk42 != 0x2A) {
        func_800DB80C((Struct_801224C0 *)D_8020AD64, D_8020AD6C, 0);
        D_8020AD64->unk145 = 0;
        D_8020AD64->unk54 = 0;
        D_8020AD5C->unk13C = 0;
        D_8020AD64->unk58 = D_8020AD5C->unk13C;
        D_8020AD5C->unk138 = 0;
        D_8020AD64->unk5C = D_8020AD5C->unk138;
    }
    if (D_8020FED4 != 0 &&
        ((D_8020AD64->unk2F0 & 8) || (D_8020AD64->unk2F8 & 0x40)) &&
        D_8020AD64->unk30 != 0 && !(D_8020AD64->unk49 & 0xB)) {
        func_800B21DC((char *)D_8020AD5C, 0, 0x10E, 0, 0xFF, 0,
                      0xFF, 3);
        ((u8 *)D_8020AD64)[0x2EE] = 0;
        return 0;
    }
    if (D_8020FED4 != 0 && (D_8020AD60->unk24 & 0x80) &&
        (D_8020AD64->unk2F0 & 2) && D_8020AD64->unk30 != 0) {
        gamePlaySound(0x92);
        switch (((u8 *)D_8020AD64)[0x401]) {
        case 1:
            func_800B21DC((char *)D_8020AD5C, 0, 0x10E, 0, 0, 0xBF,
                          0, 3);
            break;
        case 2:
            func_800B21DC((char *)D_8020AD5C, 0, 0x10E, 0, 0, 0xFF,
                          0, 3);
            break;
        }
        D_8020AD60->unk24 &= 0x7F;
        ((u8 *)D_8020AD64)[0x2EE] = 0;
        return 0;
    }
    facing = (D_8020AD74->unk7D & 0x7F)
                 ? ((u8 *)D_8020AD74)[0x86]
                 : D_8020AD74->unk26;
    if (D_8020AD64->unk30 == 0 &&
        (D_8020AD64->unk42 == 0x26 ||
         (D_8020AD5C->unk124 != 3 && D_8020AD5C->unk124 != 4))) {
        slot = ((D_8020AD5C->unk190 >= D_8020AD5C->unk150 &&
                 D_8020AD5C->unk152 >= D_8020AD5C->unk190) ||
                D_8020AD5C->unk124 == 2)
                   ? 8
                   : 0x12;
    } else if (D_8020AD64->unk14 == 0xB) {
        slot = (D_8020FED4 != 0 &&
                (D_8020AD74->unk2F0 & 0x80000000) &&
                D_8020AD64->unk1AC <
                    ((u8 *)D_8020AD74)[0x402] + 2)
                   ? 8
                   : 0x14;
    } else if (D_8020AD5C->unk150 == D_8020AD5C->unk152 ||
               D_8020AD5C->unk190 < D_8020AD5C->unk150 ||
               D_8020AD5C->unk152 < D_8020AD5C->unk190) {
        switch (D_8020AD5C->unk124) {
        case 0:
        case 5:
            slot = 0;
            if (D_8020AD64->unk49 & 0xB) {
                D_8020AD64->unk49 &= 0xF4;
                slot = 2;
            } else if (D_8020AD74->unk70 != 0) {
                slot = 0xE;
            } else if (D_8020FED4 != 0 &&
                       (D_8020AD74->unk2F0 & 0x40000)) {
                slot = 2;
            }
            if (D_8020AD64->unk30 == 0) {
                slot = 8;
            }
            break;
        case 1:
            slot = 4;
            if (D_8020AD64->unk49 & 0xB) {
                D_8020AD64->unk49 &= 0xF4;
                slot = 6;
            } else if (D_8020AD74->unk70 != 0) {
                slot = 0x10;
            } else if (D_8020FED4 != 0 &&
                       (D_8020AD74->unk2F0 & 0x40000)) {
                slot = 6;
            }
            if (D_8020AD64->unk30 == 0) {
                slot = 8;
            }
            break;
        case 2:
            slot = 8;
            break;
        case 3:
            slot = 0xA;
            break;
        case 4:
            slot = 0xC;
            break;
        }
    } else {
        slot = 8;
    }
    if (((D_8020AD64->unk14 == 9 || D_8020AD64->unk14 == 0x1B ||
          D_8020AD64->unk14 == 0x23 || D_8020AD64->unk14 == 0x31 ||
          D_8020AD64->unk14 == 0x35 || D_8020AD64->unk4 == 0x4A ||
          D_8020AD64->unk4 == 0x4B)) &&
        (D_8020AD64->unk14 != 9 || D_8020AD5C->unk2AC != 0)) {
        if (D_8020AD74->unk7D & 0x7F) {
            D_8020AD64->unk88 =
                (s16)(s32)((f32)D_8020AD64->unk88 + 180.0f);
            if ((f32)D_8020AD64->unk88 >= 360.0f) {
                D_8020AD64->unk88 =
                    (s16)(s32)((f32)D_8020AD64->unk88 - 360.0f);
            }
        } else {
            D_8020AD5C->unk28 += 180.0f;
            if (D_8020AD5C->unk28 >= 360.0f) {
                D_8020AD5C->unk28 -= 360.0f;
            }
        }
    }
    {
        s32 special = D_8020AD64->unk14 == 9 ||
                      D_8020AD64->unk14 == 0x1B ||
                      D_8020AD64->unk14 == 0x23 ||
                      D_8020AD64->unk14 == 0x31 ||
                      D_8020AD64->unk14 == 0x35;
        s32 flipped = D_8020AD64->unk25 & 0x80;

        if (special && (D_8020AD64->unk14 != 9 ||
                        D_8020AD5C->unk2AC != 0)) {
            facing ^= 0x80;
        } else if (!special &&
                   (D_8020AD64->unk4 == 0x4A ||
                    D_8020AD64->unk4 == 0x4B)) {
            facing ^= 0x80;
        }
        D_8020AD64->unk25 &= 0x7F;
        if (((D_8020AD64->unk26 ^ facing) & 0x80) ==
            (flipped ? 0x80 : 0)) {
            slot += 1;
        }
    }
    if (((u8 *)D_8020AD64)[0x2EE] != 0 &&
        (slot < 8 || (slot >= 0xE && slot < 0x12))) {
        func_800ED978(0x158);
        ((u8 *)D_8020AD64)[0x2EE] = 0;
        return 0;
    }
    ((u8 *)D_8020AD64)[0x2EE] = 0;
    D_8020AD64->unk8A = D_8020AD64->unk4;
    D_8020AD64->unk94 = (s32)D_8020AD5C->unk28;
    action = (D_8020FED4 != 0 ? D_80131F7C : D_801310B4)
                 [D_8020AD64->unk42 * 0x16 + slot];
    for (i = 0; D_80130998[i] != 0xFFF; i += 4) {
        if (action == D_80130998[i] &&
            !(D_8020AD64->unk26 & 0x80)) {
            action = D_80130998[i + 1];
            D_8020AD5C->unk28 =
                (f32)((f64)D_8020AD5C->unk28 + 180.0);
            if (360.0 <= (f64)D_8020AD5C->unk28) {
                D_8020AD5C->unk28 =
                    (f32)((f64)D_8020AD5C->unk28 - 360.0);
            }
        }
    }
    if (((action >= 0x2B && action < 0x43) || action == 0x51 ||
         action == 0x52 || action == 0x56 ||
         (action >= 0x58 && action < 0x5D)) &&
        D_8020AD64->unk14 == 0xB && D_8020AD5C->unk100 > 0.0f) {
        if (D_8020AD64->unk79 & 0x10) {
            D_8020AD64->unk79 &= 0xEF;
            gamePlaySound(0x80);
        } else {
            sound = (*(u8 **)((char *)D_8020AD68 + 4))[action];
            if (sound != 0 && sound != 0xFF) {
                gamePlaySound(sound);
            }
        }
        sound = (*(u8 **)((char *)D_8020AD68 + 8))[action];
        if (sound != 0 && sound != 0xFF) {
            gamePlaySound(sound);
        }
        return 0;
    }
    func_800ED978(action);
    if (D_8020AD64->unk4 == 0x4F && D_8020AD64->unk8A == 0x51) {
        D_8020AD5C->unk28 = (f32)((f64)D_8020AD5C->unk28 + 180.0);
        if (360.0 <= (f64)D_8020AD5C->unk28) {
            D_8020AD5C->unk28 =
                (f32)((f64)D_8020AD5C->unk28 - 360.0);
        }
    }
    D_8020AD64->unk49 |= 0x80;
    if (action == 0x138 || action == 0x13A || action == 0x15D ||
        action == 0x15E) {
        D_8020AD5C->unk104 |= 0x100;
        return 0;
    }
    if (D_8020AD5C->unk104 & 0x800) {
        D_8020AD5C->unk104 |= 0x200;
        *(s32 *)((char *)D_8020AD64 + 0x428) = 0x3C;
    return 0;
    }
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f64440/func_800FC52C.s")
#endif
