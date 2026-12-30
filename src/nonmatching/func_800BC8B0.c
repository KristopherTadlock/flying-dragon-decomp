/* NON_MATCHING candidate (wave205 w2) -- NOT matched. Piece: src/f25E34.c.
 * func_800BC8B0, 1920B. No prototype in prototypes.h;
 * definition s32(void) (no caller in src). Globals
 * D_80209194/98/9C/A0/A4/A8/B8/BC/C0/C4 and D_80215DD0
 * are absent from globals.h, local externs;
 * func_800C62F4/func_800B9D54/func_800C6330/
 * func_800A6600 have no prototypes, local externs.
 * rec = (char *)&D_8020FE80 + D_8020C038 * 0x58 +
 * D_80209168 * 8. D_802091AC = 3, D_802091B8/BC/C0/C4
 * = 0; func_800C62F4(), func_800BD520(),
 * func_800BD878(); D_80209194/98/9C/A0/A4/A8 = bytes
 * rec+0x2D3A..+0x2D3F (in 3B, 3F, 3C, 3D, 3E, 3A
 * order); func_800BDB40(); D_80209190 =
 * func_800BDAB8(); func_800B9D54(); D_8020918C =
 * func_800BD90C(), reset to 0 when it is 1 or 2 and
 * func_800BD980(D_8020918C) != 1; D_802091AC = 0 when
 * the (possibly reset) value is 2, D_8020916C =
 * D_802091AC; func_800BDB18(value) (further arguments
 * set up in the asm; prototype is s32(s32));
 * func_800BD9B8(D_8020918C); result = func_800BDB84();
 * D_80215DD0[D_8020C038] += D_8020C060; func_800BD388(),
 * func_800C6330(), func_800BF550(), func_800BC86C(),
 * func_800BF6D4(). Switch on D_8020918C, with ctr =
 * (char *)&D_8020FE80 + D_8020C038 * 0xB + *D_80209204:
 * case 0: when D_80209178 == 1, func_800A6424(bytes
 * D_802091EC+0/+1/+2, 0, func_800BC344, func_800BC3C4,
 * NULL, NULL) and byte rec+0x2D38 |= 1 when that byte
 * lacked bit 1, then byte rec+0x2D38 |= 2; byte
 * ctr+0x2E27 increments capped at 0x64, wrapping to 0
 * at 0x64. Case 1: when D_80209178 == 1, n =
 * func_800BB768(); func_800A6424 on the 0xC-byte table
 * entry at (char *)&D_8012C3C4 + n * 0xC (three s32s)
 * with (0, func_800BC400, func_800BC4B0, NULL, NULL)
 * when n < 8 and n != 5, or n == 8 and
 * func_800BAEC4(0x6E) != 0; with (1, func_800BC400,
 * func_800BC4B0, func_800BC4EC, func_800BC53C) when
 * n == 5; byte rec+0x2D38 |= 8 when n == 0, |= 4 when
 * n == 5 or n >= 6; byte ctr+0x2E3D increments/wraps
 * like case 0; byte rec+0x2D38 &= 0xFD. Case 2:
 * func_800A6600() when D_80209178 == 1 and D_8020C294
 * != 0; byte rec+0x2D38 &= 0xFB. Finally bytes
 * rec+0x2D3A..+0x2D3F are restored from
 * D_80209194/98/9C/A0/A4/A8, gameUpdateStateChecksum
 * (&D_8020FE80), and result is returned.
 * Fields by offset.
 */

extern s32 D_80209194;
extern s32 D_80209198;
extern s32 D_8020919C;
extern s32 D_802091A0;
extern s32 D_802091A4;
extern s32 D_802091A8;
extern s32 D_802091B8;
extern s32 D_802091BC;
extern s32 D_802091C0;
extern s32 D_802091C4;
extern s32 D_80215DD0[];
extern void func_800C62F4(void);
extern void func_800B9D54(void);
extern void func_800C6330(void);
extern void func_800A6600(void);
extern void func_800BD520(void);

#ifdef NON_MATCHING
s32 func_800BC8B0(void) {
    char *rec;
    char *ctr;
    char *entry;
    s32 value;
    s32 result;
    s32 n;

    D_802091AC = 3;
    D_802091B8 = 0;
    D_802091BC = 0;
    D_802091C0 = 0;
    D_802091C4 = 0;
    func_800C62F4();
    func_800BD520();
    func_800BD878();
    rec = (char *)&D_8020FE80 + D_8020C038 * 0x58 +
          D_80209168 * 8;
    D_80209198 = (u8)rec[0x2D3B];
    D_8020919C = (u8)rec[0x2D3F];
    D_802091A0 = (u8)rec[0x2D3C];
    D_802091A4 = (u8)rec[0x2D3D];
    D_802091A8 = (u8)rec[0x2D3E];
    D_80209194 = (u8)rec[0x2D3A];
    func_800BDB40();
    D_80209190 = func_800BDAB8();
    func_800B9D54();
    value = func_800BD90C();
    D_8020918C = value;
    n = func_800BD980(value);
    if ((value == 1 || value == 2) && n != 1) {
        D_8020918C = 0;
        value = 0;
    }
    if (value == 2) {
        D_802091AC = 0;
    }
    D_8020916C = D_802091AC;
    func_800BDB18(value);
    func_800BD9B8(D_8020918C);
    result = func_800BDB84();
    D_80215DD0[D_8020C038] += D_8020C060;
    func_800BD388();
    func_800C6330();
    func_800BF550();
    func_800BC86C();
    func_800BF6D4();
    rec = (char *)&D_8020FE80 + D_8020C038 * 0x58 +
          D_80209168 * 8;
    ctr = (char *)&D_8020FE80 + D_8020C038 * 0xB + *D_80209204;
    switch (D_8020918C) {
    case 0:
        if (D_80209178 == 1) {
            if (!(rec[0x2D38] & 1)) {
                func_800A6424(
                    (u8)((char *)&D_802091EC)[0],
                    (u8)((char *)&D_802091EC)[1],
                    (u8)((char *)&D_802091EC)[2], 0,
                    func_800BC344, (s32 (*)())func_800BC3C4,
                    NULL, NULL);
                rec[0x2D38] = (char)(rec[0x2D38] | 1);
            }
            rec[0x2D38] = (char)(rec[0x2D38] | 2);
        }
        if ((u8)ctr[0x2E27] < 0x64) {
            ctr[0x2E27]++;
        }
        if ((u8)ctr[0x2E27] == 0x64) {
            ctr[0x2E27] = 0;
        }
        break;
    case 1:
        if (D_80209178 == 1) {
            n = func_800BB768();
            entry = (char *)&D_8012C3C4 + n * 0xC;
            if (n == 5) {
                func_800A6424(*(s32 *)entry, *(s32 *)(entry + 4),
                              *(s32 *)(entry + 8), 1,
                              func_800BC400,
                              (s32 (*)())func_800BC4B0,
                              func_800BC4EC,
                              (s32 (*)())func_800BC53C);
            } else {
                s32 fire = n < 8;

                if (n == 8) {
                    fire = func_800BAEC4(0x6E) != 0;
                }
                if (fire && n < 8) {
                    func_800A6424(
                        *(s32 *)entry, *(s32 *)(entry + 4),
                        *(s32 *)(entry + 8), 0, func_800BC400,
                        (s32 (*)())func_800BC4B0, NULL, NULL);
                } else if (fire) {
                    func_800A6424(
                        *(s32 *)entry, *(s32 *)(entry + 4),
                        *(s32 *)(entry + 8), 0, func_800BC400,
                        (s32 (*)())func_800BC4B0, NULL, NULL);
                }
            }
            if (n == 0) {
                rec[0x2D38] = (char)(rec[0x2D38] | 8);
            } else if (n == 5 || n >= 6) {
                rec[0x2D38] = (char)(rec[0x2D38] | 4);
            }
        }
        if ((u8)ctr[0x2E3D] < 0x64) {
            ctr[0x2E3D]++;
        }
        if ((u8)ctr[0x2E3D] == 0x64) {
            ctr[0x2E3D] = 0;
        }
        rec[0x2D38] = (char)(rec[0x2D38] & 0xFD);
        break;
    case 2:
        if (D_80209178 == 1 && D_8020C294 != 0) {
            func_800A6600();
        }
        rec[0x2D38] = (char)(rec[0x2D38] & 0xFB);
        break;
    default:
        break;
    }
    rec[0x2D3F] = (char)D_8020919C;
    rec[0x2D3C] = (char)D_802091A0;
    rec[0x2D3D] = (char)D_802091A4;
    rec[0x2D3E] = (char)D_802091A8;
    rec[0x2D3B] = (char)D_80209198;
    rec[0x2D3A] = (char)D_80209194;
    gameUpdateStateChecksum(&D_8020FE80);
    return result;
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f25E34/func_800BC8B0.s")
#endif
