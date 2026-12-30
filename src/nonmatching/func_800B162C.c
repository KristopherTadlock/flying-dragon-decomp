/* NON_MATCHING candidate (wave207 w2) -- NOT matched. Piece: src/f1A710.c.
 * func_800B162C, 2804B. No prototype in prototypes.h; piece
 * declares void *(Struct_801224C0 *, void *, s32) above.
 * Globals D_801224B4/D_8012A080/D_8012A098/D_8012A09C/
 * D_8012A0FC/D_8013FD18/D_8013FD28/D_8016B510/D_80208F80/
 * 84/88/8C/90/D_80208FA0 absent from globals.h, local externs.
 * D_8013FCC8 unkC and arg0 unk2A8 absent from
 * structs.h, offset casts. Jump table jtbl_80135648 (7 entries) read from ROM. ROM f64
 * constants at D_80135668/70/78/98 = 360.0, D_80135680 = 90.0,
 * D_80135688 = 270.0, D_80135690 = 180.0.
 *
 * Sequence-entry interpreter: arg1 is the entry pointer, arg2
 * the type, returns the advanced pointer. s16 entry fields
 * below are entry[0..5]; angles scale by 360/4096.
 * Type 6 with D_801224A8 == 0 just advances 0xC; type 6
 * otherwise falls into type 0 with arg2 = 0. Types 0/1 (entry
 * advances 0xC; when D_8012A084 != 0 nothing else happens):
 * D_8013FD40 = arg0; mode = D_8013FCE8.unkC; mode 0 copies
 * D_8013FCC8 to D_8013FD28 and D_8013FCB8 to D_8013FD18 and
 * sets unkC = 1; D_80208FA0 != 0 with mode 0 zeroes
 * D_8013FCE8.unk0, sets unk4 = arg0->unk2BC and arg2 = 0.
 * Deltas dAng0/dAng4/dPos0/dPos4/dPos8: when
 * arg0->unk1C8[arg0->unk17C] & 0x40, D_8013FCD8.unkC = 1,
 * D_8013FCE8.unkC = 2, and the s16 table at arg0->unk2A8
 * (count, then {id, count} pairs each followed by count
 * 10-byte s16[5] rows) is searched for arg0->unk8: a match
 * picks row gameRand() % count, giving dAng0 = -row[0] *
 * 360/4096, dAng4 = row[1] * 360/4096, dPos = -row[2]/10,
 * row[3]/10, -row[4]/10; no match picks preset
 * gameRand() % 6 from D_8012A09C (D_8013FA0C == 0) or
 * D_8012A0FC, f32[4] giving dAng0 = -p[0], dAng4 = p[1],
 * dPos = 0, p[2], -p[3]. dAng4 += 360 when negative.
 * Otherwise D_8013FCD8.unkC = 0 and deltas come from the
 * entry: dAng0 = -entry[0] * 360/4096, dAng4 = entry[2] *
 * 360/4096, dPos = -entry[3]/10, entry[4]/10, -entry[5]/10;
 * mode 0 with dAng4 != 0 adds 180, another 180 when
 * |360 - (arg0->unk28 + D_8013FCE8.unk4)| is in (90, 270),
 * then wraps dAng4 into [0, 360] by +-360.
 * Mode 0 applies deltas directly (D_8013FCE8 unk0/unk4,
 * D_8013FCD8 unk0/unk4/unk8) and D_8012A098 = 0; otherwise
 * deltas divide by (f32)D_8012A080 into D_80208F84/80/88/8C/90,
 * D_8012A098 = ((D_8012A080 - 1) * 2) | arg2, and the
 * quotients apply. D_8013FCE8.unk4 wraps into [0, 360).
 * arg2 == 0 copies D_8013FCD8 to D_8013FCB8 and
 * D_8013FCE8 unk0/unk4 to D_8013FCC8.unk0/D_8013FCCC.
 * Types 2/3 (advance 4): when D_8012A084 == 0 and
 * (func_800AFB10(arg0) leaves D_8013FCE8.unkC != 2, or
 * D_8020C050 == 0): D_80208FA0 != 0 sets D_8013FCE8 unk0/unk4
 * (and D_8013FCC8.unk0/D_8013FCCC) from -unk0/unk4 of
 * D_8012A650[D_80209050] and arg2 = 2; arg2 == 2 copies
 * D_8013FCD8 to D_8013FCB8 and D_8013FCE8.unk0 to
 * D_8013FCC8.unk0.
 * Type 4 (advance 0xC): D_8013FD08 unk0/unk4 = entry[0]/[2]
 * * 360/4096, D_8013FCF8 unk0/unk4/unk8 = entry[3]/[4]/[5]
 * / 10.
 * Type 5: D_8012A084 == 0 sets D_801224B4 = 1, advances 4,
 * and when (D_8020FED8 != 1 or D_8020C104 != 0),
 * D_80208FA0 == 0, D_8016B510 != 0 and D_8012A084 == 0 sets
 * D_8016B514 = D_801224B4 ^ 1.
 * Fields by offset.
 */

typedef struct AngleView800B162C {
    f32 unk0;
    f32 unk4;
    f32 unk8;
    s32 unkC;
} AngleView800B162C;
extern s32 D_801224B4;
extern s32 D_8012A080;
extern s32 D_8012A098;
extern f32 D_8012A09C[][4];
extern f32 D_8012A0FC[][4];
extern AngleView800B162C D_8013FD18;
extern AngleView800B162C D_8013FD28;
extern s32 D_8016B510;
extern f32 D_80208F80;
extern f32 D_80208F84;
extern f32 D_80208F88;
extern f32 D_80208F8C;
extern f32 D_80208F90;
extern s32 D_80208FA0;

#ifdef NON_MATCHING
void *func_800B162C(Struct_801224C0 *arg0, void *arg1, s32 arg2) {
    s16 *entry = arg1;
    s32 mode;
    f32 dAng0;
    f32 dAng4;
    f32 dPos0;
    f32 dPos4;
    f32 dPos8;
    f32 diff;

    switch (arg2) {
    case 6:
        if (D_801224A8 == 0) {
            entry += 6;
            break;
        }
        arg2 = 0;
        /* fall through */
    case 0:
    case 1:
        if (D_8012A084 != 0) {
            entry += 6;
            break;
        }
        D_8013FD40 = arg0;
        mode = D_8013FCE8.unkC;
        if (mode == 0) {
            D_8013FD28.unk0 = D_8013FCC8.unk0;
            D_8013FD28.unk4 = D_8013FCC8.unk4;
            D_8013FD28.unkC = *(s32 *)((char *)&D_8013FCC8 + 0xC);
            D_8013FD28.unk8 = D_8013FCC8.unk8;
            D_8013FD18.unk4 = D_8013FCB8.unk4;
            D_8013FD18.unk0 = D_8013FCB8.unk0;
            D_8013FD18.unk8 = D_8013FCB8.unk8;
            D_8013FD18.unkC = D_8013FCB8.unkC;
            D_8013FCE8.unkC = 1;
        }
        if (D_80208FA0 != 0 && mode == 0) {
            arg2 = 0;
            D_8013FCE8.unk0 = 0.0f;
            D_8013FCE8.unk4 = arg0->unk2BC;
        }
        if (arg0->unk1C8[arg0->unk17C] & 0x40) {
            s16 *table = *(s16 **)((char *)arg0 + 0x2A8);
            s16 *pair = table + 2;
            s16 *rows = table + *table * 2;

            D_8013FCD8.unkC = 1;
            D_8013FCE8.unkC = 2;
            entry += 6;
            while (pair[0] != 0 && pair[0] != arg0->unk8) {
                rows += pair[1] * 5;
                pair += 2;
            }
            if (pair[0] != 0) {
                s16 *row = rows + (gameRand() % pair[1]) * 5;

                dAng0 = (f32)-((f64)row[0] * 360.0 * 0.000244140625);
                dPos0 = (f32)-(row[2] / 10);
                dAng4 = (f32)((f64)row[1] * 360.0 * 0.000244140625);
                dPos4 = (f32)(row[3] / 10);
                dPos8 = (f32)-(row[4] / 10);
            } else {
                f32 *preset = (D_8013FA0C == 0 ? D_8012A09C
                                                : D_8012A0FC)
                                  [gameRand() % 6];

                dAng4 = preset[1];
                dPos8 = -preset[3];
                dPos0 = 0.0f;
                dAng0 = -preset[0];
                dPos4 = preset[2];
            }
            if (dAng4 < 0.0f) {
                dAng4 = (f32)((f64)dAng4 + 360.0);
            }
        } else {
            D_8013FCD8.unkC = 0;
            dAng0 = (f32)-((f64)entry[0] * 360.0 * 0.000244140625);
            dPos0 = (f32)-(entry[3] / 10);
            dAng4 = (f32)((f64)entry[2] * 360.0 * 0.000244140625);
            dPos4 = (f32)(entry[4] / 10);
            dPos8 = (f32)-(entry[5] / 10);
            entry += 6;
            if (mode == 0 && dAng4 != 0.0f) {
                dAng4 += 180.0f;
                diff = (f32)(360.0 -
                             (f64)(arg0->unk28 + D_8013FCE8.unk4));
                if (diff < 0.0f) {
                    diff = -diff;
                }
                if (90.0 < (f64)diff && (f64)diff < 270.0) {
                    dAng4 = (f32)((f64)dAng4 + 180.0);
                }
                if (dAng4 < 0.0f) {
                    dAng4 = (f32)((f64)dAng4 + 360.0);
                }
                if (360.0 < (f64)dAng4) {
                    dAng4 = (f32)((f64)dAng4 - 360.0);
                }
            }
        }
        if (mode == 0) {
            D_8013FCE8.unk4 += dAng4;
            D_8013FCE8.unk0 += dAng0;
            D_8013FCD8.unk0 += dPos0;
            D_8013FCD8.unk4 += dPos4;
            D_8013FCD8.unk8 += dPos8;
            D_8012A098 = 0;
        } else {
            D_80208F84 = dAng0 / (f32)D_8012A080;
            D_80208F80 = dAng4 / (f32)D_8012A080;
            D_80208F8C = dPos4 / (f32)D_8012A080;
            D_80208F90 = dPos8 / (f32)D_8012A080;
            D_80208F88 = dPos0 / (f32)D_8012A080;
            D_8012A098 = ((D_8012A080 - 1) * 2) | arg2;
            D_8013FCE8.unk0 += D_80208F84;
            D_8013FCE8.unk4 += D_80208F80;
            D_8013FCD8.unk0 += D_80208F88;
            D_8013FCD8.unk4 += D_80208F8C;
            D_8013FCD8.unk8 += D_80208F90;
        }
        while (D_8013FCE8.unk4 < 0.0f) {
            D_8013FCE8.unk4 = (f32)((f64)D_8013FCE8.unk4 + 360.0);
        }
        while (360.0 <= (f64)D_8013FCE8.unk4) {
            D_8013FCE8.unk4 = (f32)((f64)D_8013FCE8.unk4 - 360.0);
        }
        if (arg2 == 0) {
            D_8013FCB8.unk0 = D_8013FCD8.unk0;
            D_8013FCB8.unk4 = D_8013FCD8.unk4;
            D_8013FCB8.unk8 = D_8013FCD8.unk8;
            D_8013FCB8.unkC = D_8013FCD8.unkC;
            D_8013FCC8.unk0 = D_8013FCE8.unk0;
            D_8013FCCC = D_8013FCE8.unk4;
        }
        break;
    case 2:
    case 3:
        if (D_8012A084 == 0) {
            func_800AFB10(arg0);
            if (D_8013FCE8.unkC != 2 || D_8020C050 == 0) {
                if (D_80208FA0 != 0) {
                    arg2 = 2;
                    D_8013FCE8.unk0 =
                        -(&D_8012A650)[D_80209050].unk0;
                    D_8013FCC8.unk0 = D_8013FCE8.unk0;
                    D_8013FCE8.unk4 =
                        (&D_8012A650)[D_80209050].unk4;
                    D_8013FCCC = D_8013FCE8.unk4;
                }
                if (arg2 == 2) {
                    D_8013FCB8.unk0 = D_8013FCD8.unk0;
                    D_8013FCB8.unk4 = D_8013FCD8.unk4;
                    D_8013FCB8.unk8 = D_8013FCD8.unk8;
                    D_8013FCB8.unkC = D_8013FCD8.unkC;
                    D_8013FCC8.unk0 = D_8013FCE8.unk0;
                }
            }
        }
        entry += 2;
        break;
    case 4:
        D_8013FD08.unk0 =
            (f32)((f64)entry[0] * 360.0 * 0.000244140625);
        D_8013FD08.unk4 =
            (f32)((f64)entry[2] * 360.0 * 0.000244140625);
        D_8013FCF8.unk0 = (f32)(entry[3] / 10);
        D_8013FCF8.unk4 = (f32)(entry[4] / 10);
        D_8013FCF8.unk8 = (f32)(entry[5] / 10);
        entry += 6;
        break;
    case 5:
        if (D_8012A084 == 0) {
            D_801224B4 = 1;
            entry += 2;
            if ((D_8020FED8 != 1 || D_8020C104 != 0) &&
                D_80208FA0 == 0 && D_8016B510 != 0 &&
                D_8012A084 == 0) {
                D_8016B514 = D_801224B4 ^ 1;
            }
        }
        break;
    }
    return entry;
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f1A710/func_800B162C.s")
#endif
