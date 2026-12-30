/* NON_MATCHING candidate (wave199 w4) -- NOT matched. Piece: src/f436B0.c.
 * func_800DBC28, 956B. Header struct globals cast to char*.
 * func_800DC068's header prototype takes (Struct_D_801343C0*,
 * Gfx*); here it is passed a record pointer and the address
 * of a local {s32; u8} pair, cast accordingly.
 * Per-player record swap/clear. Player idx is D_8020AE9C,
 * other = idx ^ 1. func_800DC068 on the other player's
 * D_8020B780 record (stride 0x45C) + 0x1E4 fills the local
 * pair; zero return exits 0 without touching the outputs.
 * Otherwise each player's key byte is D_8020B780[..]+0x3C
 * minus 9, and a player is "locked" when byte
 * D_8020AEA8[player*0x2FC]+0xA3 has bits 0xC0 == 0x40.
 * If idx is not locked, func_800DBFE4 looks up
 * D_8020FE80 + idx*66 + key*6 + 0x3F8E with arg0; then if
 * other is not locked it looks up the other entry with the
 * local word and swaps the two 18-byte records at
 * D_8020FE80 + player*1800 + lookup*18 + 0x424E, else it
 * clears idx's record via func_800DC16C(record, local byte,
 * 0, D_8020FE80 + idx*12 + 0x11D4, 0). If idx is locked but
 * other is not, it looks up other's entry with the local
 * word and clears other's record with value 0x35. Both
 * locked does nothing. Finally *arg1 = local word,
 * *arg2 = local byte, return 1.
 */

#ifdef NON_MATCHING
s32 func_800DBC28(s32 arg0, s32 *arg1, u8 *arg2) {
    struct {
        s32 word;
        u8 byte;
    } local;
    s32 idx = D_8020AE9C;
    s32 other = idx ^ 1;
    s32 keyIdx;
    s32 keyOther;
    s32 lookupIdx;
    s32 lookupOther;
    char *recIdx;
    char *recOther;
    char tmp[18];
    s32 i;

    if (func_800DC068((Struct_D_801343C0 *)((char *)D_8020B780 +
                                             other * 0x45C + 0x1E4),
                      (Gfx *)&local) == 0) {
        return 0;
    }
    idx = D_8020AE9C;
    other = idx ^ 1;
    keyIdx = (u8)((char *)D_8020B780)[idx * 0x45C + 0x3C] - 9;
    keyOther = (u8)((char *)D_8020B780)[other * 0x45C + 0x3C] - 9;
    if ((((u8)((char *)D_8020AEA8)[idx * 0x2FC + 0xA3]) & 0xC0) != 0x40) {
        lookupIdx = func_800DBFE4(
            (u8 *)((char *)&D_8020FE80 + idx * 66 + keyIdx * 6 + 0x3F8E),
            arg0);
        if ((((u8)((char *)D_8020AEA8)[(D_8020AE9C ^ 1) * 0x2FC + 0xA3]) &
             0xC0) != 0x40) {
            lookupOther = func_800DBFE4(
                (u8 *)((char *)&D_8020FE80 + other * 66 + keyOther * 6 +
                       0x3F8E),
                local.word);
            recOther = (char *)&D_8020FE80 + other * 1800 +
                       lookupOther * 18 + 0x424E;
            recIdx = (char *)&D_8020FE80 + idx * 1800 + lookupIdx * 18 +
                     0x424E;
            for (i = 0; i < 18; i++) {
                tmp[i] = recOther[i];
            }
            for (i = 0; i < 18; i++) {
                recOther[i] = recIdx[i];
            }
            for (i = 0; i < 18; i++) {
                recIdx[i] = tmp[i];
            }
        } else {
            func_800DC16C(
                (u16 *)((char *)&D_8020FE80 + idx * 1800 +
                        lookupIdx * 18 + 0x424E),
                local.byte, 0,
                (u16 *)((char *)&D_8020FE80 + idx * 12 + 0x11D4), 0);
        }
    } else if ((((u8)((char *)D_8020AEA8)[other * 0x2FC + 0xA3]) & 0xC0) !=
               0x40) {
        lookupOther = func_800DBFE4(
            (u8 *)((char *)&D_8020FE80 + other * 66 + keyOther * 6 + 0x3F8E),
            local.word);
        func_800DC16C((u16 *)((char *)&D_8020FE80 + other * 1800 +
                               lookupOther * 18 + 0x424E),
                      0x35, 0,
                      (u16 *)((char *)&D_8020FE80 + other * 12 + 0x11D4), 0);
    }
    *arg1 = local.word;
    *arg2 = local.byte;
    return 1;
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f436B0/func_800DBC28.s")
#endif
