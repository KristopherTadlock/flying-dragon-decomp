/* NON_MATCHING candidate (wave200 w4) -- NOT matched. Piece: src/f1F0D0.c.
 * func_800B6898, 1092B, no calls. D_8012AB30, D_8012AB50,
 * D_8012AB58, D_8012AB60, D_8012AB68, D_802090F0,
 * D_80209100, D_80209068 and D_8012AB70 are absent from
 * globals.h, local externs; D_8012AB10/D_80209070 are
 * header structs, cast at use sites.
 * Does nothing when D_8016B514 is 0. For player arg0,
 * e = D_8020AEA8 + arg0 * 764 and q = D_8020B780 + arg0 *
 * 1116: the s16 at e+0xA steps one toward the s16 at
 * q+0x30. With scale = D_80209060, player 0 writes into
 * D_80209070: +0x28 = (s16)(target * scale / 200), +0x24
 * = table[0] + scale - that, +8 = (s16)(current * scale
 * / 200), +4 = table[0] + scale - that, where table is
 * D_8012AB30 if D_8013FA0C else D_8012AB10; other players
 * write +0x38 = (s16)(target * scale / 200) and +0x18 =
 * (s16)(current * scale / 200) only. Products are 32-bit
 * and divisions signed, as in the asm.
 * When D_8020AD40 is 0: y = (s16)(s32 at q+0x74 *
 * D_80209064 / 0x12C), or if that s32 is 0, (s16)(s16 at
 * e+0xC * D_80209064 / 0x190). The record is D_802090F0
 * for player 0 (table D_8012AB60/D_8012AB50 by
 * D_8013FA0C) or D_80209100 otherwise (table
 * D_8012AB68/D_8012AB58, and the s16 at D_80209070+0x94
 * = table[0] + D_80209064 - y). Record s16 +8 = y, bytes
 * +0xC/+0xD/+0xE = table[1]/table[2]/table[3]. If the
 * s32 at q+0x74 is nonzero, the byte D_80209068 cycles
 * 1..15,0 and k = D_8012AB70[that byte] is added as
 * +k/+21k/+8k to the record bytes. Finally the first s16
 * of each of 8 records at D_80209070 (stride 0x10), and
 * of 2 more at D_802090F0 when D_8020AD40 is 0, is set
 * to whether the record s16 at +8 is nonzero.
 */

#ifdef NON_MATCHING
extern s16 D_8012AB30[];
extern s16 D_8012AB50[];
extern s16 D_8012AB58[];
extern s16 D_8012AB60[];
extern s16 D_8012AB68[];
extern char D_802090F0[];
extern char D_80209100[];
extern u8 D_80209068;
extern u8 D_8012AB70[];

void func_800B6898(s32 arg0) {
    char *e;
    char *q;
    char *out = (char *)&D_80209070;
    s16 target;
    s16 current;
    s32 i;

    if (D_8016B514 == 0) {
        return;
    }
    e = (char *)D_8020AEA8 + arg0 * 764;
    q = (char *)D_8020B780 + arg0 * 1116;
    target = *(s16 *)(q + 0x30);
    current = *(s16 *)(e + 0xA);
    if ((s16)(target - current) != 0) {
        current += (s16)(target - current) > 0 ? 1 : -1;
        *(s16 *)(e + 0xA) = current;
    }
    if (e == (char *)D_8020AEA8) {
        s16 *table = D_8013FA0C != 0 ? D_8012AB30 : (s16 *)&D_8012AB10;
        s16 x = (s16)(target * D_80209060 / 200);

        *(s16 *)(out + 0x24) = table[0] + D_80209060 - x;
        *(s16 *)(out + 0x28) = x;
        x = (s16)(current * D_80209060 / 200);
        *(s16 *)(out + 4) = table[0] + D_80209060 - x;
        *(s16 *)(out + 8) = x;
    } else {
        *(s16 *)(out + 0x38) = (s16)(target * D_80209060 / 200);
        *(s16 *)(out + 0x18) = (s16)(current * D_80209060 / 200);
    }
    if (D_8020AD40 == 0) {
        s16 y;
        char *record;
        s16 *table;

        if (*(s32 *)(q + 0x74) != 0) {
            y = (s16)(*(s32 *)(q + 0x74) * D_80209064 / 0x12C);
        } else {
            y = (s16)(*(s16 *)(e + 0xC) * D_80209064 / 0x190);
        }
        if (e == (char *)D_8020AEA8) {
            record = D_802090F0;
            table = D_8013FA0C != 0 ? D_8012AB60 : D_8012AB50;
        } else {
            record = D_80209100;
            table = D_8013FA0C != 0 ? D_8012AB68 : D_8012AB58;
            *(s16 *)(out + 0x94) = table[0] + D_80209064 - y;
        }
        *(s16 *)(record + 8) = y;
        record[0xC] = table[1];
        record[0xD] = table[2];
        record[0xE] = table[3];
        if (*(s32 *)(q + 0x74) != 0) {
            s32 k;

            D_80209068++;
            if (D_80209068 >= 0x10) {
                D_80209068 = 0;
            }
            k = D_8012AB70[D_80209068];
            record[0xC] += k;
            record[0xD] += 21 * k;
            record[0xE] += 8 * k;
        }
    }
    for (i = 0; i < 8; i++) {
        char *record = out + i * 0x10;

        *(s16 *)record = *(s16 *)(record + 8) != 0;
    }
    if (D_8020AD40 == 0) {
        for (i = 0; i < 2; i++) {
            char *record = D_802090F0 + i * 0x10;

            *(s16 *)record = *(s16 *)(record + 8) != 0;
        }
    }
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f1F0D0/func_800B6898.s")
#endif
