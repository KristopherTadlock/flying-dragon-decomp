/* NON_MATCHING candidate (wave206 w2) -- NOT matched. Piece: src/f5DA00.c.
 * func_800F446C, 2040B. Prototype void(void) in
 * prototypes.h. Jump table read from ROM: jtbl_80136A0C
 * (14 entries, entry kind; kinds 2/9/10/12/13 share a
 * case).
 *
 * Records D_8020AD64->unk4 into the 16-entry s16 ring at
 * D_8020AD70+0x156 (index unk154, advanced & 0xF), then
 * stores in unk17C the largest count of later duplicates
 * of any of the first 15 entries (nonzero matches only).
 * *(s32 *)((char *)D_8020AD64 + 0x414) = 0; when D_8020AD60->unk24 & 0x40,
 * clears that bit and returns.
 * Walks the 0xA-byte s16 entries at D_8020AD68->unk0
 * (entry[0] == 0xFF ends; next entry[0] is at +0xA)
 * for entry[0] == D_8020AD64->unk4 and switches on
 * kind = entry[2] (other kinds / no match advance):
 * 0: func_800ED978(entry[1], D_8020AD64, D_8020AD68,
 * 0xFF), return. 1: same call, unk29 |= 0x80,
 * D_8020AD5C->unk104 = (unk104 | 0x40000) & 0xFFF7FFFF,
 * return. 2/9/10/12/13: when D_8020FED4 == 0 or
 * func_800F8990(entry[4], D_8020AD64, D_8020AD68, 0xFF)
 * != 1: if D_8020FED4 != 0 and (unk2F0 & 0x20 or
 * D_8020AD74->unk2F8 & 4) gamePlaySound(0xC9),
 * func_800ED978(0x140), return; else if D_8020FED4 != 0
 * and D_8020AD74->unk2F0 & 4, gameStartColorOverlay(4,
 * 0, 1, 0xFA, 0xFA, 0xFA), gamePlaySound(0xC9), then
 * func_800ED978(0x140)/func_800DC480() twice, return;
 * else unk150 = 0x96 for kinds 9/13, unk35 |= 0x40,
 * unk80 = (s8)entry[4], unk82 = entry[1], unk84 =
 * entry[3], and kind 12 sets D_8020AD5C->unk104 |=
 * * 0x2000 and returns (other kinds advance to the next
 * * entry). 3: D_8020AD5C->unk190 == 7 clears
 * D_8020AD60->unk7A bit 3 and returns; else when the
 * D_8020AD6C unk150/unk152/unk190 comparison passes and
 * !(D_8020AD74->unk29 & 0x80) and
 * !(D_8020AD6C->unk104 & 0x4000000), clears unk2C0/unk88/
 * unk30 on both sides and unk104 bit 0x20000000, sets
 * unk38 = (u8)entry[4], func_800F9300(...),
 * func_800ED978(entry[1]), func_800DC480(),
 * func_800ED978(entry[3]), unk25 &= 0xDF,
 * func_800DC480(), return. 4: unk50 |= 0x20, return.
 * 5: when (D_8020AD70->unk44 & 0x60) == 0x60, the same
 * both-sides clear as kind 3, unk38 of both records =
 * entry byte +9, func_800DC480(), func_800F9300(),
 * func_800ED978(entry[1]), func_800DC480(),
 * func_800ED978(entry[3]), func_800DC480(),
 * unk25 &= 0xDF, return; else advance. 6: when
 * 0x1F <= D_8020AD5C->unk190 < 0x29, the kind-0 call and
 * return; else advance. 7: D_8020AD74->unk4 not 0x43/
 * 0x49 sets its unk42 = 0x23 and returns; else kind-1
 * behavior. 8: D_8020AD5C->unk190 >= 0x23 does the
 * kind-0 call and returns; else advance. 11:
 * gameStartColorOverlay(4, 0, 1, 0xFF, 0x14, 0x14),
 * func_800ED978(entry[1]), return.
 * Tail (list exhausted): when D_8020FED4 == 0 and
 * D_8020AD64->unk78 & 2, walks the s16 list at
 * D_8020AD68->unk100 (0xFF ends); each entry equal to
 * unk4 sets D_8020AD60->unk76 |= 0x40 when unk88 != 0,
 * else unk42 |= unk5E and clears unk5E when
 * func_800EE5F4() != 1.
 * Fields by offset.
 */

#ifdef NON_MATCHING
void func_800F446C(void) {
    s16 *hist = (s16 *)((char *)D_8020AD70 + 0x156);
    s16 *entry;
    s16 *list;
    s32 best;
    s32 count;
    s32 i;
    s32 j;
    s32 limit;

    hist[*(u16 *)((char *)D_8020AD70 + 0x154)] = (s16)D_8020AD64->unk4;
    *(u16 *)((char *)D_8020AD70 + 0x154) =
        (u16)((*(u16 *)((char *)D_8020AD70 + 0x154) + 1) & 0xF);
    best = 0;
    for (i = 0; i < 0xF; i++) {
        count = 0;
        for (j = i + 1; j < 0x10; j++) {
            if (hist[j] == hist[i] && hist[j] != 0) {
                count++;
            }
        }
        if (best < count) {
            best = count;
        }
    }
    *(s32 *)((char *)D_8020AD70 + 0x17C) = best;
    *(s32 *)((char *)D_8020AD64 + 0x414) = 0;
    if (D_8020AD60->unk24 & 0x40) {
        D_8020AD60->unk24 &= 0xFFBF;
        return;
    }
    limit = 0xFF;
    entry = D_8020AD68->unk0;
    while (entry[0] != 0xFF) {
        if (D_8020AD64->unk4 == entry[0]) {
            switch ((u16)entry[2]) {
            case 0:
                func_800ED978(entry[1], D_8020AD64, D_8020AD68,
                              0xFF);
                return;
            case 1:
                func_800ED978(entry[1], D_8020AD64, D_8020AD68,
                              0xFF);
                D_8020AD64->unk29 |= 0x80;
                D_8020AD5C->unk104 |= 0x40000;
                D_8020AD5C->unk104 &= 0xFFF7FFFF;
                return;
            case 2:
            case 9:
            case 10:
            case 12:
            case 13:
                if (D_8020FED4 == 0 ||
                    func_800F8990(entry[4], D_8020AD64,
                                  D_8020AD68, 0xFF) != 1) {
                    if (D_8020FED4 != 0 &&
                        ((D_8020AD64->unk2F0 & 0x20) ||
                         (D_8020AD74->unk2F8 & 4))) {
                        gamePlaySound(0xC9);
                        func_800ED978(0x140);
                        return;
                    }
                    if (D_8020FED4 != 0 &&
                        (D_8020AD74->unk2F0 & 4)) {
                        gameStartColorOverlay(4, 0, 1, 0xFA, 0xFA,
                                              0xFA);
                        gamePlaySound(0xC9);
                        func_800ED978(0x140);
                        func_800DC480();
                        func_800ED978(0x140);
                        func_800DC480();
                        return;
                    }
                    if (entry[2] == 9 || entry[2] == 0xD) {
                        D_8020AD64->unk150 = 0x96;
                    }
                    D_8020AD64->unk35 |= 0x40;
                    D_8020AD64->unk80 = (s8)entry[4];
                    *(s16 *)((char *)D_8020AD64 + 0x82) = entry[1];
                    D_8020AD64->unk84 = entry[3];
                    if (entry[2] == 0xC) {
                        D_8020AD5C->unk104 |= 0x2000;
                        return;
                    }
                }
                goto advance;
            case 3:
                if (D_8020AD5C->unk190 == 7) {
                    D_8020AD60->unk7A &= 0xF7;
                    return;
                }
                if ((D_8020AD6C->unk152 == D_8020AD6C->unk150 ||
                     ((limit = D_8020AD6C->unk190),
                      !(D_8020AD6C->unk150 < limit)) ||
                     D_8020AD6C->unk152 + 1 < limit) &&
                    !(D_8020AD74->unk29 & 0x80) &&
                    !(D_8020AD6C->unk104 & 0x04000000)) {
                    D_8020AD5C->unk2C0 = 0;
                    D_8020AD60->unk88 = D_8020AD5C->unk2C0;
                    D_8020AD60->unk30 = 0;
                    D_8020AD6C->unk2C0 = 0;
                    D_8020AD70->unk88 = D_8020AD6C->unk2C0;
                    D_8020AD70->unk30 = 0;
                    D_8020AD5C->unk104 &= 0xDFFFFFFF;
                    D_8020AD6C->unk104 &= 0xDFFFFFFF;
                    D_8020AD64->unk38 = (u8)entry[4];
                    func_800F9300(D_8020AD5C, &D_8020AD6C,
                                  0xDFFFFFFF, limit);
                    func_800ED978(entry[1]);
                    func_800DC480();
                    func_800ED978(entry[3]);
                    D_8020AD64->unk25 &= 0xDF;
                    func_800DC480();
                    return;
                }
                goto advance;
            case 4:
                D_8020AD64->unk50 |= 0x20;
                return;
            case 5:
                if ((D_8020AD70->unk44 & 0x60) == 0x60) {
                    D_8020AD5C->unk2C0 = 0;
                    D_8020AD60->unk88 = D_8020AD5C->unk2C0;
                    D_8020AD60->unk30 = 0;
                    D_8020AD6C->unk2C0 = 0;
                    D_8020AD70->unk88 = D_8020AD6C->unk2C0;
                    D_8020AD70->unk30 = 0;
                    D_8020AD5C->unk104 &= 0xDFFFFFFF;
                    D_8020AD6C->unk104 &= 0xDFFFFFFF;
                    D_8020AD74->unk38 = ((u8 *)entry)[9];
                    D_8020AD64->unk38 = ((u8 *)entry)[9];
                    func_800DC480();
                    func_800F9300();
                    func_800ED978(entry[1]);
                    func_800DC480();
                    func_800ED978(entry[3]);
                    func_800DC480();
                    D_8020AD64->unk25 &= 0xDF;
                    return;
                }
                goto advance;
            case 6:
                if (D_8020AD5C->unk190 >= 0x1F &&
                    D_8020AD5C->unk190 < 0x29) {
                    func_800ED978(entry[1], D_8020AD64,
                                  D_8020AD68, 0xFF);
                    return;
                }
                goto advance;
            case 7:
                if (D_8020AD74->unk4 != 0x43 &&
                    D_8020AD74->unk4 != 0x49) {
                    D_8020AD74->unk42 = 0x23;
                    return;
                }
                func_800ED978(entry[1], D_8020AD64, D_8020AD68,
                              0xFF);
                D_8020AD64->unk29 |= 0x80;
                D_8020AD5C->unk104 |= 0x40000;
                D_8020AD5C->unk104 &= 0xFFF7FFFF;
                return;
            case 8:
                if (D_8020AD5C->unk190 >= 0x23) {
                    func_800ED978(entry[1], D_8020AD64,
                                  D_8020AD68, 0xFF);
                    return;
                }
                goto advance;
            case 11:
                gameStartColorOverlay(4, 0, 1, 0xFF, 0x14, 0x14);
                func_800ED978(entry[1]);
                return;
            default:
                goto advance;
            }
        }
    advance:
        entry = (s16 *)((char *)entry + 0xA);
    }
tail:
    if (D_8020FED4 == 0 && (D_8020AD64->unk78 & 2)) {
        list = D_8020AD68->unk100;
        while (list[0] != 0xFF) {
            if (D_8020AD64->unk4 == list[0]) {
                if (D_8020AD60->unk88 != 0) {
                    D_8020AD60->unk76 |= 0x40;
                } else {
                    D_8020AD60->unk42 |= *(s16 *)((char *)D_8020AD60 + 0x5E);
                    if (func_800EE5F4() != 1) {
                        *(s16 *)((char *)D_8020AD60 + 0x5E) = 0;
                    }
                }
            }
            list++;
        }
    }
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f5DA00/func_800F446C.s")
#endif
