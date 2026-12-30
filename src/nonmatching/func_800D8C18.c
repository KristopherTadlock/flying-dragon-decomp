/* NON_MATCHING candidate (wave208 w2) -- NOT matched. Piece: src/f436B0.c.
 * func_800D8C18, 3460B. Prototype void(s32, s32) in
 * prototypes.h. D_8020B780 fields unk1E0/unk1E4/unk1EE/
 * unk1F8/unk1FB/unk1FC/unk1FF/unk202 absent from structs.h,
 * offset casts; tables inside D_8020FE80 accessed by byte
 * offset. func_800D80A8 prototype is unspecified in
 * prototypes.h; called with (fighter, 0x20, 0x1C, character).
 *
 * Builds fighter arg0's move/equipment data from player
 * arg1's tables in D_8020FE80. idx is (D_8020FFDC or
 * D_8020FFE8 by arg0) - 9. unk1E0 counts set bits in the
 * seven words at D_8020FE80 + 0x5C98 + arg1 * 0x1C. The
 * character byte (D_8020C268/D_8020C269 by arg1) goes to
 * unk3FC; D_8012FCC0[character]'s low byte goes to unk1A5
 * and caps unk1A4 from above. func_800D80A8(fighter, 0x20,
 * 0x1C, character) runs, then four equipment slots are read
 * from selector bytes at D_8020FE80 + 0x3F8E + arg1 * 0x42 +
 * idx * 6: each selector (0xFF = empty) indexes an entry at
 * +0x424E + arg1 * 0x708 + selector * 0x12 whose u16 id
 * (0xFF = empty) and byte +2 are stored in the slot;
 * func_800CB6A0(id, buf) fills a stack buffer whose bytes
 * 1..3 feed func_800D80E8 (and, in slots 2/3 interleaved,
 * func_800D8680), the slot's second byte is
 * func_800C6204 of the s16 at +0x2E5E + arg1 * 0x898 +
 * idx * 0xC8 + id * 2, func_800D899C(fighter, buf[1..3],
 * unk209) runs and buf[0x17] is stored last; empty slots
 * zero that last byte (slots 2/3 also zero/set -1 their
 * func_800D8680/func_800D80E8 target bytes). A zero byte at
 * +0x1F2 with -1 at +0x1F4 resets the latter to 0. Five
 * move pairs at +0x4012 + arg1 * 0x6E + idx * 0xA (stride 2)
 * fill 0x10-stride slots from +0x20C via func_800D8AB0 and
 * func_800D8BB4, and eight pairs (four at +0x40EE, four at
 * +0x419E, base + arg1 * 0x58 + idx * 8) fill slots from
 * +0x25C via func_800D8BB4 and func_800D8B28; 0xFF pairs
 * mark their slot empty. func_800D86FC and func_800D894C
 * finish the fighter; unless the byte at D_8020AF4B +
 * arg0 * 0x2FC has exactly the 0x40 pattern in its top two
 * bits, unk1A4 is restored from unk1A5 when D_8020FFE4
 * (arg1 == 0) or D_8020FFF0 (arg1 != 0) is set.
 * Fields by offset.
 */

#ifdef NON_MATCHING
#define SLOT_A_D8C18(selByte, idOff, byteOff)                         \
    do {                                                              \
        u8 sel_ = (selByte);                                          \
        *(u16 *)(fb + (idOff)) = 0xFF;                                \
        if (sel_ != 0xFF) {                                           \
            u8 *entry_ = (u8 *)&D_8020FE80 + 0x424E +                \
                          arg1 * 0x708 + sel_ * 0x12;                 \
            u16 id_ = *(u16 *)entry_;                                 \
            if (id_ != 0xFF) {                                        \
                *(u16 *)(fb + (idOff)) = id_;                         \
                fb[(byteOff) + 2] = entry_[2];                        \
                func_800CB6A0(id_, buf);                              \
                func_800D80E8((Struct_800D80E8S *)fighter,            \
                              (s8 *)(fb + (byteOff)), buf[1]);        \
                func_800D80E8((Struct_800D80E8S *)fighter,            \
                              (s8 *)(fb + (byteOff)), buf[2]);        \
                func_800D80E8((Struct_800D80E8S *)fighter,            \
                              (s8 *)(fb + (byteOff)), buf[3]);        \
                fb[(byteOff) + 1] = func_800C6204(                    \
                    *(s16 *)((u8 *)&D_8020FE80 + 0x2E5E +             \
                             arg1 * 0x898 + idx * 0xC8 + id_ * 2));   \
                func_800D899C((char *)fighter, buf[1], buf[2],        \
                              buf[3], fighter->unk209);               \
                fb[(byteOff) + 3] = buf[0x17];                        \
            } else {                                                  \
                fb[(byteOff) + 3] = 0;                                \
            }                                                         \
        } else {                                                      \
            fb[(byteOff) + 3] = 0;                                    \
        }                                                             \
    } while (0)

#define SLOT_B_D8C18(selByte, idOff, bOff, cOff, fOff, lastOff)       \
    do {                                                              \
        u8 sel_ = (selByte);                                          \
        *(u16 *)(fb + (idOff)) = 0xFF;                                \
        if (sel_ != 0xFF) {                                           \
            u8 *entry_ = (u8 *)&D_8020FE80 + 0x424E +                \
                          arg1 * 0x708 + sel_ * 0x12;                 \
            u16 id_ = *(u16 *)entry_;                                 \
            if (id_ != 0xFF) {                                        \
                *(u16 *)(fb + (idOff)) = id_;                         \
                fb[(idOff) + 8] = entry_[2];                          \
                func_800CB6A0(id_, buf);                              \
                func_800D80E8((Struct_800D80E8S *)fighter,            \
                              (s8 *)(fb + (cOff)), buf[1]);           \
                func_800D8680((char *)(fb + (bOff)), buf[1]);         \
                func_800D80E8((Struct_800D80E8S *)fighter,            \
                              (s8 *)(fb + (cOff)), buf[2]);           \
                func_800D8680((char *)(fb + (bOff)), buf[2]);         \
                func_800D80E8((Struct_800D80E8S *)fighter,            \
                              (s8 *)(fb + (cOff)), buf[3]);           \
                func_800D8680((char *)(fb + (bOff)), buf[3]);         \
                fb[fOff] = func_800C6204(                             \
                    *(s16 *)((u8 *)&D_8020FE80 + 0x2E5E +             \
                             arg1 * 0x898 + idx * 0xC8 + id_ * 2));   \
                func_800D899C((char *)fighter, buf[1], buf[2],        \
                              buf[3], fighter->unk209);               \
                fb[lastOff] = buf[0x17];                              \
            } else {                                                  \
                fb[lastOff] = 0;                                      \
                fb[bOff] = 0;                                         \
                fb[cOff] = -1;                                        \
            }                                                         \
        } else {                                                      \
            fb[lastOff] = 0;                                          \
            fb[bOff] = 0;                                             \
            fb[cOff] = -1;                                            \
        }                                                             \
    } while (0)

#define MOVE1_D8C18(srcOff, destOff)                                  \
    do {                                                              \
        u8 *pair_ = (u8 *)&D_8020FE80 + (srcOff) + arg1 * 0x6E +      \
                    idx * 0xA;                                        \
        if (pair_[0] != 0xFF) {                                       \
            fb[destOff] = pair_[0];                                   \
            fb[(destOff) + 1] = pair_[1];                             \
            fb[(destOff) + 3] = func_800D8AB0(pair_[0], pair_[1]);    \
            *(s32 *)(fb + (destOff) + 5) =                            \
                func_800D8BB4(pair_[0], pair_[1]);                    \
            *(s32 *)(fb + (destOff) + 8) = 0;                         \
        } else {                                                      \
            fb[destOff] = 0xFF;                                       \
            *(s32 *)(fb + (destOff) + 5) = 0;                         \
            *(s32 *)(fb + (destOff) + 8) = 0;                         \
        }                                                             \
    } while (0)

#define MOVE2_D8C18(srcOff, destOff)                                  \
    do {                                                              \
        u8 *pair_ = (u8 *)&D_8020FE80 + (srcOff) + arg1 * 0x58 +      \
                    idx * 8;                                          \
        if (pair_[0] != 0xFF) {                                       \
            fb[destOff] = pair_[0];                                   \
            fb[(destOff) + 1] = pair_[1];                             \
            *(s32 *)(fb + (destOff) + 5) =                            \
                func_800D8BB4(pair_[0], pair_[1]);                    \
            *(s32 *)(fb + (destOff) + 8) = 0;                         \
            fb[(destOff) + 3] =                                       \
                func_800D8B28(fighter, pair_[0], pair_[1]);           \
        } else {                                                      \
            fb[destOff] = 0xFF;                                       \
            *(s32 *)(fb + (destOff) + 5) = 0;                         \
            *(s32 *)(fb + (destOff) + 8) = 0;                         \
            *(s32 *)(fb + (destOff) + 0xC) = 0;                       \
        }                                                             \
    } while (0)

void func_800D8C18(s32 arg0, s32 arg1) {
    Struct_8020B780 *fighter;
    u8 *fb;
    u8 *sel;
    u8 buf[0x18];
    s32 idx;
    s32 i;
    s32 bit;
    u32 mask;
    u32 *words;
    u8 character;
    s32 tableVal;
    u8 flags;

    idx = (arg0 == 0 ? D_8020FFDC : D_8020FFE8) - 9;
    fighter = &D_8020B780[arg0];
    fb = (u8 *)fighter;
    *(s32 *)(fb + 0x1E0) = 0;
    words = (u32 *)((u8 *)&D_8020FE80 + 0x5C98 + arg1 * 0x1C);
    for (i = 0; i < 7; i++) {
        mask = 1;
        for (bit = 0; bit < 0x20; bit++) {
            if (words[i] & mask) {
                *(s32 *)(fb + 0x1E0) += 1;
            }
            mask *= 2;
        }
    }
    character = arg1 == 0 ? D_8020C268 : D_8020C269;
    fighter->unk3FC = character;
    tableVal = D_8012FCC0[character];
    fighter->unk1A5 = (u8)tableVal;
    if ((tableVal & 0xFF) < fighter->unk1A4) {
        fighter->unk1A4 = (u8)tableVal;
    }
    func_800D80A8(fighter, 0x20, 0x1C, character);
    sel = (u8 *)&D_8020FE80 + 0x3F8E + arg1 * 0x42 + idx * 6;
    SLOT_A_D8C18(sel[0], 0x1E4, 0x1EA);
    SLOT_A_D8C18(sel[1], 0x1EE, 0x1F4);
    SLOT_B_D8C18(sel[2], 0x1F8, 0x1FB, 0x1FC, 0x1FF, 0x201);
    SLOT_B_D8C18(sel[3], 0x202, 0x205, 0x206, 0x209, 0x20B);
    if ((s8)fb[0x1F2] != 0 && (s8)fb[0x1F4] == -1) {
        fb[0x1F4] = 0;
    }
    MOVE1_D8C18(0x4012, 0x20C);
    MOVE1_D8C18(0x4014, 0x21C);
    MOVE1_D8C18(0x4016, 0x22C);
    MOVE1_D8C18(0x4018, 0x23C);
    MOVE1_D8C18(0x401A, 0x24C);
    MOVE2_D8C18(0x40EE, 0x25C);
    MOVE2_D8C18(0x40F0, 0x26C);
    MOVE2_D8C18(0x40F2, 0x27C);
    MOVE2_D8C18(0x40F4, 0x28C);
    MOVE2_D8C18(0x419E, 0x29C);
    MOVE2_D8C18(0x41A0, 0x2AC);
    MOVE2_D8C18(0x41A2, 0x2BC);
    MOVE2_D8C18(0x41A4, 0x2CC);
    func_800D86FC((char *)fighter);
    func_800D894C((char *)fighter);
    flags = *(&D_8020AF4B + arg0 * 0x2FC);
    if ((flags & 0xC0) != 0x40) {
        if (arg1 == 0) {
            if (D_8020FFE4 != 0) {
                fighter->unk1A4 = fighter->unk1A5;
            }
        } else if (D_8020FFF0 != 0) {
            fighter->unk1A4 = fighter->unk1A5;
        }
    }
}

#undef SLOT_A_D8C18
#undef SLOT_B_D8C18
#undef MOVE1_D8C18
#undef MOVE2_D8C18
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f436B0/func_800D8C18.s")
#endif
