/* NON_MATCHING candidate (wave206 w2) -- NOT matched. Piece: src/f1F0D0.c.
 * func_800B51BC, 2168B. Prototype void(s32, s32 *) in
 * prototypes.h. func_800B7EE4/func_800B8C20 absent from
 * prototypes.h and D_8012AA64/D_8013F97C/D_8020B4D4 from
 * globals.h, local externs.
 *
 * Pad-driven selection adjust for side arg0. When
 * D_8020FE80.unk58 == 1, D_8020C104 == 0 and
 * arg0 != D_8020C038, *arg1 = 0. The rest runs only
 * when arg0 == D_8020C038: pad = D_8013F97C half for
 * the side, limit = D_8020FE80.unk54 ? 0xF : 0x12,
 * rec = &D_8020AEA8[arg0]; requires rec->unk45 & 0x40,
 * pad & 9, unk58 == 1 and D_8020C104 == 0.
 * D_8020C080 == 2: pad & 8 increments
 * D_8020B780[arg0].unk174 (below 0x1F) and pad & 1
 * decrements it (nonzero), each with gamePlaySound
 * (0x1F) and gameDrawDecimalNumber(0x1A, 0x10, 2, value).
 * Otherwise pad & 8 (next) / pad & 1 (prev) move
 * D_8020C0C0 by +1/-1 with gamePlaySound(0x1F), skipping
 * forbidden indices when D_8020FED4 == 0 (the byte at
 * D_8012AA64 + opponent unk3C * 4, 0x1A when opponent
 * unk3C == 6, 0x18 when unk3C == 0x14; prev checks in
 * reverse order), set D_8020C0F4 = 0x3C and the opponent
 * rec unk1D4 = 0, unk1D8 = 1, then by D_8020C080:
 * 1: index >= limit reads byte at D_8020B4D4 +
 * opponent * 0x170 + index - limit: 0xFF (next only)
 * resets index to 0 and func_800B7DFC(1), else
 * func_800B7EE4(byte, 0, opponent rec); index < limit
 * (next: 0xA becomes 0xB; prev: 0xA becomes 9)
 * func_800B7DFC(index + 1); prev with index < 0 scans
 * the pointer at &D_8020B4A0[opponent]+0x34 for the
 * first 0xFF byte, index = scan + limit,
 * func_800B7EE4(byte at scan + limit, 0, opponent rec).
 * 0: D_8020C0F0 = 0; next resets index to 0 when the
 * byte at pointer &D_8020B4A0[arg0]+0x40 + index is
 * 0xFF, prev scans that table from 0 for 0xFF when
 * index < 0; func_800B8C20(byte at pointer +0x3C +
 * index, 6, 1), func_800B7EE4(byte at pointer +0x40 +
 * index, 1), rec bytes 0x67/0x6D = 0 and bytes
 * 0x2C6..0x2EF = 0xFF.
 * Fields by offset.
 */

extern void func_800B7EE4();
extern void func_800B8C20();
extern u8 D_8012AA64[];
extern u32 D_8013F97C;
extern u8 D_8020B4D4[];

#define B51BC_CLEAR(rec)                                               \
    do {                                                               \
        s32 i;                                                         \
        (rec)->unk67 = 0;                                              \
        (rec)->unk6D = 0;                                              \
        for (i = 0x2C6; i < 0x2F0; i++) {                              \
            ((u8 *)(rec))[i] = 0xFF;                                   \
        }                                                              \
    } while (0)

#ifdef NON_MATCHING
void func_800B51BC(s32 arg0, s32 *arg1) {
    Struct_8020AEA8 *rec;
    Struct_8020AEA8 *opp;
    Struct_8020B4A0 *tab;
    u32 pad;
    s32 limit;
    s32 other;
    s32 idx;
    u8 byte;

    if (D_8020FE80.unk58 == 1 && D_8020C104 == 0 &&
        arg0 != D_8020C038) {
        *arg1 = 0;
    }
    if (arg0 != D_8020C038) {
        return;
    }
    pad = D_8020C038 == 0 ? D_8013F97C : D_8013F97C >> 0x10;
    limit = D_8020FE80.unk54 != 0 ? 0xF : 0x12;
    rec = &D_8020AEA8[arg0];
    if (!(rec->unk45 & 0x40) || !(pad & 9) ||
        D_8020FE80.unk58 != 1 || D_8020C104 != 0) {
        return;
    }
    other = arg0 ^ 1;
    if (D_8020C080 == 2) {
        goto mode2;
    }
    if (pad & 8) {
        gamePlaySound(0x1F);
        D_8020C0C0 += 1;
        if (D_8020FED4 == 0) {
            if (D_8020C0C0 ==
                D_8012AA64[D_8020B780[other].unk3C * 4]) {
                D_8020C0C0 += 1;
            }
            if (D_8020B780[other].unk3C == 6 &&
                D_8020C0C0 == 0x1A) {
                D_8020C0C0 += 1;
            }
            if (D_8020B780[other].unk3C == 0x14 &&
                D_8020C0C0 == 0x18) {
                D_8020C0C0 += 1;
            }
        }
        D_8020C0F4 = 0x3C;
        opp = &D_8020AEA8[other];
        opp->unk1D4 = 0;
        opp->unk1D8 = 1;
        if (D_8020C080 == 1) {
            idx = D_8020C0C0;
            if (idx >= limit) {
                byte = D_8020B4D4[other * 0x170 + idx - limit];
                if (byte == 0xFF) {
                    D_8020C0C0 = 0;
                    func_800B7DFC(1);
                } else {
                    func_800B7EE4(byte, 0, opp);
                }
            } else {
                if (idx == 0xA) {
                    idx = 0xB;
                    D_8020C0C0 = 0xB;
                }
                func_800B7DFC(idx + 1);
            }
        }
        if (D_8020C080 == 0) {
            D_8020C0F0 = 0;
            tab = &D_8020B4A0[arg0];
            idx = D_8020C0C0;
            if ((*(u8 **)((char *)tab + 0x40))[idx] == 0xFF) {
                D_8020C0C0 = 0;
                idx = 0;
            }
            func_800B8C20((*(u8 **)((char *)tab + 0x3C))[idx], 6,
                          1);
            func_800B7EE4((*(u8 **)((char *)tab + 0x40))
                              [D_8020C0C0],
                          1, NULL);
            B51BC_CLEAR(rec);
        }
    }
    if (pad & 1) {
        opp = &D_8020AEA8[other];
        gamePlaySound(0x1F);
        D_8020C0C0 -= 1;
        if (D_8020FED4 == 0) {
            if (D_8020B780[other].unk3C == 6 &&
                D_8020C0C0 == 0x1A) {
                D_8020C0C0 -= 1;
            }
            if (D_8020B780[other].unk3C == 0x14 &&
                D_8020C0C0 == 0x18) {
                D_8020C0C0 -= 1;
            }
            if (D_8020C0C0 ==
                D_8012AA64[D_8020B780[other].unk3C * 4]) {
                D_8020C0C0 -= 1;
            }
        }
        D_8020C0F4 = 0x3C;
        opp->unk1D4 = 0;
        opp->unk1D8 = 1;
        if (D_8020C080 == 1) {
            idx = D_8020C0C0;
            if (idx < 0) {
                tab = &D_8020B4A0[other];
                D_8020C0C0 = 0;
                while ((*(u8 **)((char *)tab + 0x34))
                           [D_8020C0C0 + 1] != 0xFF) {
                    D_8020C0C0 += 1;
                }
                D_8020C0C0 += limit;
                func_800B7EE4((*(u8 **)((char *)tab + 0x34))
                                  [D_8020C0C0],
                              0, opp);
            } else if (idx >= limit) {
                func_800B7EE4(
                    D_8020B4D4[other * 0x170 + idx - limit], 0,
                    opp);
            } else {
                if (idx == 0xA) {
                    idx = 9;
                    D_8020C0C0 = 9;
                }
                func_800B7DFC(idx + 1);
            }
        }
        if (D_8020C080 == 0) {
            D_8020C0F0 = 0;
            tab = &D_8020B4A0[arg0];
            if (D_8020C0C0 < 0) {
                D_8020C0C0 = 0;
                while ((*(u8 **)((char *)tab + 0x40))
                           [D_8020C0C0 + 1] != 0xFF) {
                    D_8020C0C0 += 1;
                }
            }
            func_800B8C20((*(u8 **)((char *)tab + 0x3C))
                              [D_8020C0C0],
                          6, 1);
            func_800B7EE4((*(u8 **)((char *)tab + 0x40))
                              [D_8020C0C0],
                          1, NULL);
            B51BC_CLEAR(rec);
        }
    }
    return;
mode2:
        if ((pad & 8) && D_8020B780[arg0].unk174 < 0x1F) {
            gamePlaySound(0x1F);
            D_8020B780[arg0].unk174 += 1;
            gameDrawDecimalNumber(0x1A, 0x10, 2,
                                  D_8020B780[arg0].unk174);
        }
        if ((pad & 1) && D_8020B780[arg0].unk174 != 0) {
            gamePlaySound(0x1F);
            D_8020B780[arg0].unk174 -= 1;
            gameDrawDecimalNumber(0x1A, 0x10, 2,
                                  D_8020B780[arg0].unk174);
        }
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f1F0D0/func_800B51BC.s")
#endif
#undef B51BC_CLEAR
