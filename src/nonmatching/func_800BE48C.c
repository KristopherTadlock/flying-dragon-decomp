/* NON_MATCHING candidate (wave206 w2) -- NOT matched. Piece: src/f2908C.c.
 * func_800BE48C, 2188B. Prototype s32(void) in
 * prototypes.h. func_800A56E4/func_800A6220 absent from
 * prototypes.h and D_802091F4/F8/FC from globals.h,
 * local externs (3-byte color triples).
 * Caveat: the func_800BF08C argument register is only
 * set explicitly (to *D_80209204, the preceding
 * func_800A6220 first argument) in the two single-entry
 * branches; in the D_802091E8 == 2/3 branches it is
 * whatever the caller left in $a0, and 4 in the == 4
 * branch. It is only consumed when D_8020918C == 2
 * (see func_800BF08C), so *D_80209204 is used throughout.
 *
 * Mode/color setup returning 0/1/2. Color triples:
 * ec = D_802091EC bytes, f0 = D_802091F0 bytes,
 * cur = (*D_80209204, *D_80209208, *D_8020920C).
 * Single-entry form (D_802091D8 == D_802091C8), used
 * when D_8020918C != 2 and again when == 2:
 * n = func_800BE384(); D_802091FC = f0 when
 * D_8020918C == 2 or gameRand() & 1, else
 * func_800BC21C(D_802091D8, buf) bytes;
 * func_800A56E4(cur, ec, D_802091FC, n == 0xFF ? 1 :
 * n * 0x64 - 0x45EB); func_800A6220(cur, func_800BC578,
 * func_800BC630); D_80209178 = 1;
 * D_80209170 = func_800BF08C(*D_80209204), replaced by
 * func_800BB234() & 0xFF when that is not 0xFF;
 * D_80209174 = func_800BF100() (times 0x64, with
 * D_80212CDC[D_8020C038] = 0, in the == 2 form);
 * func_800BD030(), gameUpdateStateChecksum(&D_8020FE80),
 * func_800BF6D4(). The != 2 form then also does
 * D_80209170 = func_800BA130() and, when not 0xFF,
 * D_80209174 = 0 and repeats the BD030/checksum/BF6D4
 * trio. Returns 1.
 * D_8020918C != 2 and not single-entry: returns 2 when
 * D_802091E8 < 2. Mode 2: D_80209178 = 2,
 * D_80209170 = func_800BF08C(*D_80209204),
 * D_80209174 = func_800BF100(), D_802091F4 = ec,
 * D_802091F8 = cur, D_802091FC = f0 or BC21C(D_802091D8)
 * bytes by gameRand() & 1. Mode 3: D_80209178 = 3, same
 * 70/74 setup, D_802091FC = cur, and by gameRand() & 1
 * either D_802091F4 = f0 and D_802091F8 =
 * BC21C(D_802091D4) bytes, or swapped. Mode 4:
 * D_80209178 = 4, D_80209170 = func_800BF08C(4),
 * D_80209174 = func_800BF100(). (Modes are re-read from
 * D_802091E8 between steps.) Mode 5:
 * gameUpdateStateChecksum(&D_8020FE80), return 0.
 * Otherwise, unless D_80209178 == 4,
 * func_800A56E4(D_802091F4, D_802091F8, D_802091FC,
 * D_80209178); then the BD030/checksum/BF6D4 trio,
 * return 1.
 * D_8020918C == 2 and not single-entry: returns 2 when
 * D_802091E8 < 2; else byte at &D_8020FE80 + 0x2E5C +
 * D_8020C038 += D_8020FE80.unk11EC[D_8020C038] / 100
 * capped at 0x63, unk11EC entry = 0, D_80209178 = 2,
 * gameUpdateStateChecksum(&D_8020FE80),
 * func_800A6424(*D_80209210, *D_80209214, *D_80209218,
 * 0, func_800BC77C, func_800BC830, NULL, NULL),
 * gameUpdateStateChecksum(&D_8020FE80), return 0.
 * Fields by offset.
 */

extern void func_800A56E4(s32, s32, s32, s32, s32, s32, s32,
                          s32, s32, s32);
extern void func_800A6220(s32, s32, s32, void (*)(), void (*)());
extern s32 func_800BA130(void);
extern u8 D_802091F4[];
extern u8 D_802091F8[];
extern u8 D_802091FC[];

#ifdef NON_MATCHING
s32 func_800BE48C(void) {
    char buf[3];
    s32 n;
    s32 mode;

    if (D_8020918C != 2) {
        if (D_802091D8 == D_802091C8) {
            n = func_800BE384();
            if (gameRand() & 1) {
                D_802091FC[0] = D_802091F0[0];
                D_802091FC[1] = D_802091F0[1];
                D_802091FC[2] = D_802091F0[2];
            } else {
                func_800BC21C(D_802091D8, buf);
                D_802091FC[0] = (u8)buf[0];
                D_802091FC[1] = (u8)buf[1];
                D_802091FC[2] = (u8)buf[2];
            }
            if (n != 0xFF) {
                func_800A56E4(*D_80209204, *D_80209208, *D_8020920C,
                              ((u8 *)&D_802091EC)[0],
                              ((u8 *)&D_802091EC)[1],
                              ((u8 *)&D_802091EC)[2], D_802091FC[0],
                              D_802091FC[1], D_802091FC[2],
                              n * 0x64 - 0x45EB);
            } else {
                func_800A56E4(*D_80209204, *D_80209208, *D_8020920C,
                              ((u8 *)&D_802091EC)[0],
                              ((u8 *)&D_802091EC)[1],
                              ((u8 *)&D_802091EC)[2], D_802091FC[0],
                              D_802091FC[1], D_802091FC[2], 1);
            }
            func_800A6220(*D_80209204, *D_80209208, *D_8020920C,
                          func_800BC578, func_800BC630);
            D_80209178 = 1;
            D_80209170 = func_800BF08C(*D_80209204);
            n = func_800BB234();
            if (n != 0xFF) {
                D_80209170 = n & 0xFF;
            }
            D_80209174 = func_800BF100();
            func_800BD030();
            gameUpdateStateChecksum(&D_8020FE80);
            func_800BF6D4();
            D_80209170 = func_800BA130();
            if (D_80209170 != 0xFF) {
                D_80209174 = 0;
                func_800BD030();
                gameUpdateStateChecksum(&D_8020FE80);
                func_800BF6D4();
            }
            return 1;
        }
        mode = D_802091E8;
        if (mode < 2) {
            return 2;
        }
        if (mode == 2) {
            D_80209178 = 2;
            D_80209170 = func_800BF08C(*D_80209204);
            D_80209174 = func_800BF100();
            D_802091F4[0] = ((u8 *)&D_802091EC)[0];
            D_802091F4[1] = ((u8 *)&D_802091EC)[1];
            D_802091F4[2] = ((u8 *)&D_802091EC)[2];
            D_802091F8[0] = (u8)*D_80209204;
            D_802091F8[1] = (u8)*D_80209208;
            D_802091F8[2] = (u8)*D_8020920C;
            if (gameRand() & 1) {
                D_802091FC[0] = D_802091F0[0];
                D_802091FC[1] = D_802091F0[1];
                D_802091FC[2] = D_802091F0[2];
            } else {
                func_800BC21C(D_802091D8, buf);
                D_802091FC[0] = (u8)buf[0];
                D_802091FC[1] = (u8)buf[1];
                D_802091FC[2] = (u8)buf[2];
            }
            mode = D_802091E8;
        }
        if (mode == 3) {
            D_80209178 = 3;
            D_80209170 = func_800BF08C(*D_80209204);
            D_80209174 = func_800BF100();
            D_802091FC[0] = (u8)*D_80209204;
            D_802091FC[1] = (u8)*D_80209208;
            D_802091FC[2] = (u8)*D_8020920C;
            if (gameRand() & 1) {
                D_802091F4[0] = D_802091F0[0];
                D_802091F4[1] = D_802091F0[1];
                D_802091F4[2] = D_802091F0[2];
                func_800BC21C(D_802091D4, buf);
                D_802091F8[0] = (u8)buf[0];
                D_802091F8[1] = (u8)buf[1];
                D_802091F8[2] = (u8)buf[2];
            } else {
                D_802091F8[0] = D_802091F0[0];
                D_802091F8[1] = D_802091F0[1];
                D_802091F8[2] = D_802091F0[2];
                func_800BC21C(D_802091D4, buf);
                D_802091F4[0] = (u8)buf[0];
                D_802091F4[1] = (u8)buf[1];
                D_802091F4[2] = (u8)buf[2];
            }
            mode = D_802091E8;
        }
        if (mode == 4) {
            D_80209178 = 4;
            D_80209170 = func_800BF08C(4);
            mode = D_802091E8;
            D_80209174 = func_800BF100();
        }
        if (mode == 5) {
            goto mode5;
        }
        if (D_80209178 != 4) {
            func_800A56E4(D_802091F4[0], D_802091F4[1],
                          D_802091F4[2], D_802091F8[0],
                          D_802091F8[1], D_802091F8[2],
                          D_802091FC[0], D_802091FC[1],
                          D_802091FC[2], D_80209178);
        }
        func_800BD030();
        gameUpdateStateChecksum(&D_8020FE80);
        func_800BF6D4();
        return 1;
    mode5:
        gameUpdateStateChecksum(&D_8020FE80);
        return 0;
    }
    if (D_802091D8 == D_802091C8) {
        n = func_800BE384();
        D_802091FC[0] = D_802091F0[0];
        D_802091FC[1] = D_802091F0[1];
        D_802091FC[2] = D_802091F0[2];
        if (n != 0xFF) {
            func_800A56E4(*D_80209204, *D_80209208, *D_8020920C,
                          ((u8 *)&D_802091EC)[0],
                          ((u8 *)&D_802091EC)[1],
                          ((u8 *)&D_802091EC)[2], D_802091FC[0],
                          D_802091FC[1], D_802091FC[2],
                          n * 0x64 - 0x45EB);
        } else {
            func_800A56E4(*D_80209204, *D_80209208, *D_8020920C,
                          ((u8 *)&D_802091EC)[0],
                          ((u8 *)&D_802091EC)[1],
                          ((u8 *)&D_802091EC)[2], D_802091FC[0],
                          D_802091FC[1], D_802091FC[2], 1);
        }
        func_800A6220(*D_80209204, *D_80209208, *D_8020920C,
                      func_800BC578, func_800BC630);
        D_80209178 = 1;
        D_80209170 = func_800BF08C(*D_80209204);
        n = func_800BB234();
        if (n != 0xFF) {
            D_80209170 = n & 0xFF;
        }
        D_80209174 = func_800BF100() * 0x64;
        D_80212CDC[D_8020C038] = 0;
        func_800BD030();
        gameUpdateStateChecksum(&D_8020FE80);
        func_800BF6D4();
        return 1;
    }
    if (D_802091E8 < 2) {
        return 2;
    }
    ((u8 *)&D_8020FE80)[0x2E5C + D_8020C038] +=
        D_8020FE80.unk11EC[D_8020C038] / 100;
    D_8020FE80.unk11EC[D_8020C038] = 0;
    if (((u8 *)&D_8020FE80)[0x2E5C + D_8020C038] >= 0x63) {
        ((u8 *)&D_8020FE80)[0x2E5C + D_8020C038] = 0x63;
    }
    D_80209178 = 2;
    gameUpdateStateChecksum(&D_8020FE80);
    func_800A6424(*D_80209210, *D_80209214, *D_80209218, 0,
                  func_800BC77C, (s32 (*)())func_800BC830, NULL,
                  NULL);
    gameUpdateStateChecksum(&D_8020FE80);
    return 0;
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f2908C/func_800BE48C.s")
#endif
