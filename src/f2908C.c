#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"
s32 func_800B95F0_func_800BF08C(s32, s32);
void func_800C0258_func_800BF1A4(void);
void func_800C027C_func_800BF1A4(void);
s32 gameLoadOverlay_func_800BF1A4();
void gameUpdateStateChecksum_func_800BF1A4();
void func_800BC21C_func_800BF1A4(s32,char*);
s32 func_800BF63C_func_800BF550();
s32 gameLoadOverlay_func_800BF550();
s32 func_800BE210_func_800BF550(s32, s32);
void func_800BE2F8_func_800BF550(s32, s32);
s32 gameLoadOverlay_func_800BF6D4();
void gameUpdateStateChecksum_func_800BF6D4();
s32 gameWaitFrames_func_800BF7A8();
s32 gameLoadSequence_func_800BF7A8(s32);
s32 gameStartLoadedSequence_func_800BF7A8(void);
void gameSetTextArchiveStream_func_800BF7A8(s32, s32, s32, s32, s32);
s32 gameStepTextStream_func_800BF84C(s32, s32, s32, s32, s32, s32);
void func_800C0258_func_800C0130(void);
void func_800C027C_func_800C0130(void);
s32 gameLoadOverlay_func_800C0130();
void func_800CCDF0_func_800C0130(s32, s32);
void func_800F9E58_func_800C0130(void);
void func_800C02A0_func_800C0258(s32, s32);
void func_800C02A0_func_800C027C(s32, s32);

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

/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

void func_800BED18(int arg0) {
    int x;
    x = ((u8*)((char*)(&(((char (*)[11][6])(((char*)(&D_8020FE80)+0x3F58)))[D_8020C038][*D_80209204]))))[0];
    if (x != 0xFF) {
        ((u16*)((char*)(&(((char (*)[100][18])(((char*)(&D_8020FE80)+0x424E)))[D_8020C038][x]))))[0] = 0xFF;
        ((u8*)((char*)(&(((char (*)[11][6])(((char*)(&D_8020FE80)+0x3F58)))[D_8020C038][*D_80209204]))))[0] = 0xFF;
    }
    x = ((u8*)((char*)(&(((char (*)[11][6])(((char*)(&D_8020FE80)+0x3F58)))[D_8020C038][*D_80209204]))))[1];
    if (x != 0xFF) {
        ((u16*)((char*)(&(((char (*)[100][18])(((char*)(&D_8020FE80)+0x424E)))[D_8020C038][x]))))[0] = 0xFF;
        ((u8*)((char*)(&(((char (*)[11][6])(((char*)(&D_8020FE80)+0x3F58)))[D_8020C038][*D_80209204]))))[1] = 0xFF;
    }
    x = ((u8*)((char*)(&(((char (*)[11][6])(((char*)(&D_8020FE80)+0x3F58)))[D_8020C038][*D_80209204]))))[2];
    if (x != 0xFF) {
        ((u16*)((char*)(&(((char (*)[100][18])(((char*)(&D_8020FE80)+0x424E)))[D_8020C038][x]))))[0] = 0xFF;
        ((u8*)((char*)(&(((char (*)[11][6])(((char*)(&D_8020FE80)+0x3F58)))[D_8020C038][*D_80209204]))))[2] = 0xFF;
    }
    x = ((u8*)((char*)(&(((char (*)[11][6])(((char*)(&D_8020FE80)+0x3F58)))[D_8020C038][*D_80209204]))))[3];
    if (x != 0xFF) {
        ((u16*)((char*)(&(((char (*)[100][18])(((char*)(&D_8020FE80)+0x424E)))[D_8020C038][x]))))[0] = 0xFF;
        ((u8*)((char*)(&(((char (*)[11][6])(((char*)(&D_8020FE80)+0x3F58)))[D_8020C038][*D_80209204]))))[3] = 0xFF;
    }
}

/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

void func_800BEED0(u8 arg0) {
    s32 i;
    s32 j;
    if (arg0 < 100) {
        for (i = 0; i < 100; i++) {
            if (((u16*)((char*)(&(((char (*)[100][18])(((char*)(&D_8020FE80)+0x424E)))[D_8020C038][i]))))[0] == arg0) {
                ((u16*)((char*)(&(((char (*)[100][18])(((char*)(&D_8020FE80)+0x424E)))[D_8020C038][i]))))[0] = 0xFF;
                for (j = 0; j < 11; j++) {
                    if (((u8*)((char*)(&(((char (*)[11][6])(((char*)(&D_8020FE80)+0x3F8E)))[D_8020C038][j]))))[0] == i) {
                        ((u8*)((char*)(&(((char (*)[11][6])(((char*)(&D_8020FE80)+0x3F8E)))[D_8020C038][j]))))[0] = 0xFF;
                    }
                    if (((u8*)((char*)(&(((char (*)[11][6])(((char*)(&D_8020FE80)+0x3F8E)))[D_8020C038][j]))))[1] == i) {
                        ((u8*)((char*)(&(((char (*)[11][6])(((char*)(&D_8020FE80)+0x3F8E)))[D_8020C038][j]))))[1] = 0xFF;
                    }
                    if (((u8*)((char*)(&(((char (*)[11][6])(((char*)(&D_8020FE80)+0x3F8E)))[D_8020C038][j]))))[2] == i) {
                        ((u8*)((char*)(&(((char (*)[11][6])(((char*)(&D_8020FE80)+0x3F8E)))[D_8020C038][j]))))[2] = 0xFF;
                    }
                    if (((u8*)((char*)(&(((char (*)[11][6])(((char*)(&D_8020FE80)+0x3F8E)))[D_8020C038][j]))))[3] == i) {
                        ((u8*)((char*)(&(((char (*)[11][6])(((char*)(&D_8020FE80)+0x3F8E)))[D_8020C038][j]))))[3] = 0xFF;
                    }
                }
                return;
            }
        }
    } else {
        for (i = 0; i < 100; i++) {
            if (((u16*)((char*)(&(((char (*)[100][14])(((char*)(&D_8020FE80)+0x505E)))[D_8020C038][i]))))[0] == arg0) {
                ((u16*)((char*)(&(((char (*)[100][14])(((char*)(&D_8020FE80)+0x505E)))[D_8020C038][i]))))[0] = 0xFF;
                break;
            }
        }
    }
}

/* Converted wave173 w1 tranche 3: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */



int func_800BF08C(int a0) {
    int x;
    if (D_80209178 == 0) {
        return 0xFF;
    }
    x = D_80209178 - 1;
    if (D_8020918C == 2) {
        if (func_800BB768(a0, x) >= 9) {
            return func_800B95F0_func_800BF08C(3, x);
        }
    }
    return func_800B95F0_func_800BF08C(D_8020918C, x);
}

/* Converted wave180 w1 tranche 10: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */

int func_800BF100(void) {
    int x;
    int y;
    if (D_8020918C == 2) {
        return (D_80212CDC[D_8020C038]);
    }
    y = D_80209178 - 1;
    x = D_8012CC78[D_8020918C][y];
    x = x - ((D_802091AC - D_8020916C) * 10 * x) / 100;
    if (x < 0) {
        x = 1;
    }
    return x;
}

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */






void func_800BF1A4(void) {
    char sp24[3];
    if (D_802091E8 == 1) {
        func_800BC21C_func_800BF1A4(D_802091D8, &sp24);
    } else {
        func_800BC21C_func_800BF1A4(D_802091C8, &sp24);
    }
    *D_80209210 = D_802091DC = (*((u8*)((char*)(&(sp24)))));
    *D_80209214 = D_802091E0 = (*((u8*)((char*)(&(sp24))+0x1)));
    *D_80209218 = D_802091E4 = (*((u8*)((char*)(&(sp24))+0x2)));
    (D_8020FE80.unk174) = *D_80209210;
    (D_8020FE80.unk178) = D_802091C8 + 1;
    D_8020AD48[D_8020C038 == 0 ? 1 : 0] = 0;
    if (D_8020C038 == 0) {
        func_800C027C_func_800BF1A4();
    } else {
        func_800C0258_func_800BF1A4();
    }
    D_8020C07C = 0;
    if (D_8020C038 == 0) {
        D_8020C274 = 2;
    } else {
        D_8020C274 = 1;
    }
    (D_80209220->unk3C) = *D_80209210;
    gameUpdateStateChecksum_func_800BF1A4(&D_8020FE80);
    D_8020917C = D_802091C8 + 1;
    if (D_802091C8 == D_802091D0) {
        if (D_802091E8 == 1) {
            D_8020917C = 0x52;
        }
        if (D_802091E8 == 0) {
            D_8020917C = 0x51;
            D_802091F0[0] = *D_80209210;
            D_802091F0[1] = *D_80209214;
            D_802091F0[2] = *D_80209218;
        }
    }
    if (D_802091C8 == D_802091D4) {
        D_8020917C = 0x50;
        ((u8*)&D_802091EC)[0] = *D_80209210;
        ((u8*)&D_802091EC)[1] = *D_80209214;
        ((u8*)&D_802091EC)[2] = *D_80209218;
    }
    gameLoadOverlay_func_800BF1A4(1, 0x46);
}

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */

u8 func_800BB008_func_800BF3E8(void);
void func_800CCBFC_func_800BF3E8(void);
void func_800BD030_func_800BF3E8(void);
void gameUpdateStateChecksum_func_800BF3E8(char *);
int func_800BF6D4_func_800BF3E8(void);
void func_800CB6A0_func_800BF3E8(s32, void *);
void func_800BF3E8_func_800BF3E8(void) {
    u8 buf[24];
    u8 v;
    u8 saved;
    v = func_800BB008_func_800BF3E8();
    if (v != 0xFF) {
        saved = D_80209170;
        D_80209170 = v;
        D_80209174 = 0;
        func_800CCBFC_func_800BF3E8();
        func_800BD030_func_800BF3E8();
        gameUpdateStateChecksum_func_800BF3E8(&D_8020FE80);
        v = func_800BF6D4_func_800BF3E8();
        D_80209170 = saved;
    }
    if (D_802091C0 != 0) {
        if (D_802091B4 == D_8020916C) {
            func_800CB6A0_func_800BF3E8(D_80209170, buf);
            if (buf[5] == 1) {
                D_80209174 = 0x64;
            } else if (buf[5] == 2) {
                D_80209174 = 0x32;
            } else {
                D_80209174 = 0;
            }
            func_800BD030_func_800BF3E8();
            gameUpdateStateChecksum_func_800BF3E8(&D_8020FE80);
            func_800BF6D4_func_800BF3E8();
        } else {
            func_800CB6A0_func_800BF3E8(D_80209170, buf);
            if (buf[5] == 1) {
                D_80209174 = 0x32;
            } else if (buf[5] == 2) {
                D_80209174 = 0x14;
            } else {
                D_80209174 = 0;
            }
            gameUpdateStateChecksum_func_800BF3E8(&D_8020FE80);
        }
    }
    D_802091C0 = 0;
}

/* Converted wave172 w1 tranche 2: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */





s32 func_800BF550(void) {
    s32 x;
    s32 y;
    if (D_8020C038 != 0) {
        x = D_8020FFE8 - 9;
    } else {
        x = D_8020FFDC - 9;
    }
    y = func_800BF63C_func_800BF550(D_8020C038, x);
    if (y <= 0) return 0;
    if (func_800BE210_func_800BF550(D_8012CCA8[y], x) != 0) return 0;
    D_80209170 = D_8012CCA8[y];
    D_80209174 = 0;
    func_800BE2F8_func_800BF550(D_80209170, x);
    if (D_8020C038 == 0) {
        gameLoadOverlay_func_800BF550(1, 0x4C);
    } else {
        gameLoadOverlay_func_800BF550(1, 0x4D);
    }
    D_80209170 = 0xFF;
    return 1;
}

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped).
   Exception-view casts where the canonical decl differs from the
   local view this function was matched with. */

int func_800BF63C(int arg0, int arg1, unsigned short *arg2) {
    int sum;
    int i;
    arg2 = (unsigned short *)((char *)((u16*)&D_8020FE80) + arg0 * 2200 + arg1 * 200);
    sum = 0;
    for (i = 0; i < 100; i++) {
        sum = arg2[0x2E5E / 2] + sum;
        arg2++;
    }
    for (i = 0; i < 5; i++) {
        if (sum >= D_8012CCB0[i]) {
            break;
        }
    }
    return 4 - i;
}

/* Converted wave182 w1 tranche 12: typed reconstruction; local
   struct layouts moved to proposals/structs-additions.diff,
   externs via shared headers. Local prototypes kept. */


int func_800BF6D4(void) {
    int v = (*((Struct_800BF6D4Big*)&D_8020FE80)).elems[D_8020C038].v;
    int i;
    if (v & 0x80000000) {
        return 0;
    }
    for (i = 0; i < 6; i++) {
        if ((*((Struct_800BF6D4Big*)&D_8020FE80)).elems[D_8020C038].arr[i] != -1) {
            break;
        }
    }
    if ((i != 6) || (v != 0xFF)) {
        return 0;
    }
    (*((Struct_800BF6D4Big*)&D_8020FE80)).elems[D_8020C038].v = v | 0x80000000;
    gameUpdateStateChecksum_func_800BF6D4(&(*((Struct_800BF6D4Big*)&D_8020FE80)));
    gameLoadOverlay_func_800BF6D4(1, 0x5A);
    D_80209170 = 0xFF;
    return 1;
}

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped).
   Exception-view casts where the canonical decl differs from the
   local view this function was matched with. */





void func_800BF7A8(void) {
    int v;
    if (D_8020C038 == 0) {
        v = D_8020FFDC;
    } else {
        v = D_8020FFE8;
    }
    if (v == 0x14) {
        gameLoadSequence_func_800BF7A8(0x13);
    } else {
        gameLoadSequence_func_800BF7A8(D_8012CCC4[v]);
    }
    gameWaitFrames_func_800BF7A8(1);
    gameStartLoadedSequence_func_800BF7A8();
    gameSetTextArchiveStream_func_800BF7A8(((char*)&gameTextLayer0), 4, 4, 0xC014, 0xD);
    D_80209184 = 0;
    D_80209188 = 0x168;
}

/* Converted wave176 w1 tranche 6: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */


int func_800BF84C(void) {
    int r = 0;
    if (D_80209184 == 0) {
        r = gameStepTextStream_func_800BF84C(&gameTextLayer0, 4, 4, 2, 0xD, 0);
    }
    if (r != 0) {
        D_80209184 = 1;
    }
    if (gamePadHeld & 0x10001000) {
        return 1;
    }
    if (D_80209184 != 0) {
        if (--D_80209188 == 0) {
            return 1;
        }
    }
    return 0;
}

/* NON_MATCHING candidate (wave206 w2) -- NOT matched. Piece: src/f2908C.c.
 * func_800BF908, 2088B. No prototype in prototypes.h;
 * definition s32(void) (caller in src/fBCB0.c declares
 * s32(void)). func_800A6220/func_800A6600/func_800A7708/
 * func_800BC8B0 absent from prototypes.h and
 * D_80209110/D_8020AD4C/D_8020B924/D_8020BD80/D_8020C06C/
 * D_8020C0CC/D_8020C123/D_8020C126/D_8020C13E from
 * globals.h, local externs.
 *
 * Two-sided selection/setup loop. When
 * D_8020FE80.unk54 != 0 returns func_800BC8B0().
 * Otherwise zeroes D_8020C068, func_800A985C(), both
 * records' unk174 = D_8012C3A0[D_8020FE80.unkF0],
 * D_8020916C = 3, D_8020C278 = 1, D_8020917C =
 * D_802091C8 = D_8020C0CC = D_80209164 = D_8020C060 =
 * D_8020C064 = 0, zeroes s32s D_80209110..D_80209160,
 * D_8020C120.unk0 = -1, D_8020C123 = 0xFF and bytes
 * +0/+3/+6/+9 of each 0xC-byte record D_8020C126..
 * D_8020C132 = 0xFF, D_8020FE80.unk178 = 1.
 * Side setup by D_8020C038: side 0 sets unk168 = 0xF,
 * func_800C0130(0), D_80209168 = unk15C, both unk1A4 =
 * 1; side 1 sets unk15C = 0xF, func_800C0130(2),
 * D_80209168 = unk168, D_8020BD80 = D_8020B924 = 1.
 * When D_8020C07C != 0, unk174 = the 0xF field and
 * func_800C027C() (side 0) / func_800C0258() (side 1),
 * then the common tail. Side 1 with D_8020C07C == 0
 * goes straight to the side-1 loop.
 * Each side loop (side 0 fields unk15C/unk160/unk164,
 * side 1 unk168/unk16C/unk170; the other side's triple
 * is the mirror): at D_802091C8 == 9,
 * func_800A6220(triple chosen by D_8020C038,
 * func_800BF7A8, func_800BF84C), func_800A6600(),
 * gameUpdateStateChecksum(&D_8020FE80), D_8020C038 =
 * side, func_800CD058(side), func_800CA96C(9), return 1.
 * Else D_802091DC = func_800C0220(D_802091C8, 0) becomes
 * the side's first field (mirror second/third zeroed,
 * mirror second ^= 1 when the first fields collide),
 * D_802091E0/E4 save mirror second/third, unk174 =
 * D_802091DC, unk178 = D_802091C8 + 1, D_8020AD4C = 0
 * (side 0) / *D_8020AD48 = 0 (side 1),
 * func_800C027C()/func_800C0258(), D_8020C07C = 0,
 * D_8020C274 = 2/1, D_8020BC18/D_8020B7BC = first field,
 * checksum, gameLoadOverlay(1, D_802091C8 == 1 ? 0x1E :
 * 0x6E), then func_800A7708(): 0 records the mirror
 * triple at D_8020C120 + 3 * D_802091C8, increments
 * unk174 (capped below 0x1F) and unk1A4 of the side
 * record and D_802091C8, loops; 1 decrements unk174
 * when D_8012C3A0[unkF0] - 4 < unk174 and unk174 > 0,
 * func_800CA96C(D_802091C8), checksum, return 0; 2
 * func_800C0130(2/1), unk174 = first field,
 * func_800C027C()/func_800C0258(), common tail; other
 * values go to the common tail directly (side 0) or
 * via the side-1 loop head (side 1 entry from setup).
 * Common tail: checksum, D_8020C07C = D_8020C274 = 0,
 * func_800A7708(); D_8020C288 == 0 restores side-1
 * triple from D_802091DC/E0/E4, D_8020C068.unk0++,
 * unk4 = 0, D_8020C038 = 0, re-enters side-0 loop
 * mid-way; else restores side-0 triple,
 * D_8020C068.unk4++, unk0 = 0, D_8020C038 = 1, re-enters
 * side-1 loop mid-way. The setup entry to the tail
 * instead only bumps the counters (D_8020C06C++ for
 * side 1) and enters the corresponding loop head.
 * Fields by offset; labels mirror the asm flow.
 */

extern void func_800A6220(s32, s32, s32, void (*)(), void (*)());
extern void func_800A6600(void);
extern s32 func_800A7708(void);
extern s32 func_800BC8B0(void);
extern s32 D_80209110[];
extern s32 D_8020AD4C;
extern s8 D_8020B924;
extern s8 D_8020BD80;
extern s32 D_8020C06C;
extern s32 D_8020C0CC;
extern u8 D_8020C123;
extern u8 D_8020C126[];

#ifdef NON_MATCHING
s32 func_800BF908(void) {
    s32 pick;
    s32 result;
    s32 i;

    if (D_8020FE80.unk54 != 0) {
        return func_800BC8B0();
    }
    D_8020C068.unk4 = 0;
    D_8020C068.unk0 = 0;
    func_800A985C();
    D_8020B780[1].unk174 = D_8012C3A0[D_8020FE80.unkF0];
    D_8020B780[0].unk174 = D_8012C3A0[D_8020FE80.unkF0];
    D_8020916C = 3;
    D_8020C278 = 1;
    D_8020917C = 0;
    D_802091C8 = 0;
    D_8020C0CC = 0;
    D_80209164 = 0;
    D_8020C060 = 0;
    D_8020C064 = 0;
    for (i = 0; &D_80209110[i] < &D_80209164; i++) {
        D_80209110[i] = 0;
    }
    D_8020C120.unk0 = -1;
    D_8020C123 = 0xFF;
    for (i = 0; i < 0x18; i += 0xC) {
        D_8020C126[i] = 0xFF;
        D_8020C126[i + 3] = 0xFF;
        D_8020C126[i + 6] = 0xFF;
        D_8020C126[i + 9] = 0xFF;
    }
    D_8020FE80.unk178 = 1;
    if (D_8020C038 == 0) {
        D_8020FE80.unk168 = 0xF;
        func_800C0130(0);
        D_80209168 = D_8020FE80.unk15C;
        D_8020B780[0].unk1A4 = 1;
        D_8020B780[1].unk1A4 = 1;
        if (D_8020C07C != 0) {
            D_8020FE80.unk174 = D_8020FE80.unk168;
            func_800C027C();
            goto setup_tail;
        }
        goto side0;
    }
    D_8020FE80.unk15C = 0xF;
    func_800C0130(2);
    D_80209168 = D_8020FE80.unk168;
    D_8020BD80 = 1;
    D_8020B924 = 1;
    if (D_8020C07C != 0) {
        D_8020FE80.unk174 = D_8020FE80.unk15C;
        func_800C0258();
        goto setup_tail;
    }
    goto side1;

side0:
    if (D_802091C8 == 9) {
        func_800A6220(D_8020C038 ? D_8020FE80.unk168
                                 : D_8020FE80.unk15C,
                      D_8020C038 ? D_8020FE80.unk16C
                                 : D_8020FE80.unk160,
                      D_8020C038 ? D_8020FE80.unk170
                                 : D_8020FE80.unk164,
                      func_800BF7A8, func_800BF84C);
        func_800A6600();
        gameUpdateStateChecksum(&D_8020FE80);
        D_8020C038 = 0;
        func_800CD058(0);
        func_800CA96C((s8)D_802091C8);
        return 1;
    }
    D_802091DC = func_800C0220(D_802091C8, 0);
    pick = D_802091DC;
    D_8020FE80.unk16C = 0;
    D_8020FE80.unk170 = 0;
    D_8020FE80.unk168 = pick;
    if (pick == D_8020FE80.unk15C) {
        D_8020FE80.unk16C = D_8020FE80.unk160 ^ 1;
    }
    D_802091E0 = D_8020FE80.unk16C;
    D_802091E4 = D_8020FE80.unk170;
side0_mid:
    if (pick == D_8020FE80.unk15C) {
        D_8020FE80.unk16C = D_8020FE80.unk160 ^ 1;
    }
    D_8020FE80.unk174 = pick;
    D_8020FE80.unk178 = D_802091C8 + 1;
    D_8020AD4C = 0;
    func_800C027C();
    D_8020C07C = 0;
    D_8020C274 = 2;
    D_8020BC18 = (u8)D_8020FE80.unk168;
    gameUpdateStateChecksum(&D_8020FE80);
    if (D_802091C8 == 1) {
        gameLoadOverlay(1, 0x1E);
    } else {
        gameLoadOverlay(1, 0x6E);
    }
    result = func_800A7708();
    if (result == 0) {
        ((s8 *)&D_8020C120)[3 * D_802091C8] =
            (s8)D_8020FE80.unk168;
        ((s8 *)&D_8020C120)[3 * D_802091C8 + 1] =
            (s8)D_8020FE80.unk16C;
        ((s8 *)&D_8020C120)[3 * D_802091C8 + 2] =
            (s8)D_8020FE80.unk170;
        if (D_8020B780[0].unk174 < 0x1F) {
            D_8020B780[0].unk174 += 1;
        }
        D_802091C8 += 1;
        D_8020B780[0].unk1A4 += 1;
        goto side0;
    }
    if (result == 1) {
        if (D_8012C3A0[D_8020FE80.unkF0] - 4 <
                D_8020B780[0].unk174 &&
            D_8020B780[0].unk174 > 0) {
            D_8020B780[0].unk174 -= 1;
        }
        func_800CA96C((s8)D_802091C8);
        gameUpdateStateChecksum(&D_8020FE80);
        return 0;
    }
    if (result == 2) {
        func_800C0130(2);
        D_8020FE80.unk174 = D_8020FE80.unk168;
        func_800C027C();
    }
    goto tail;

side1:
    if (D_802091C8 == 9) {
        func_800A6220(D_8020C038 ? D_8020FE80.unk168
                                 : D_8020FE80.unk15C,
                      D_8020C038 ? D_8020FE80.unk16C
                                 : D_8020FE80.unk160,
                      D_8020C038 ? D_8020FE80.unk170
                                 : D_8020FE80.unk164,
                      func_800BF7A8, func_800BF84C);
        func_800A6600();
        gameUpdateStateChecksum(&D_8020FE80);
        D_8020C038 = 1;
        func_800CD058(1);
        func_800CA96C((s8)D_802091C8);
        return 1;
    }
    D_802091DC = func_800C0220(D_802091C8, 0);
    pick = D_802091DC;
    D_8020FE80.unk160 = 0;
    D_8020FE80.unk164 = 0;
    D_8020FE80.unk15C = pick;
    if (D_8020FE80.unk168 == pick) {
        D_8020FE80.unk160 = D_8020FE80.unk16C ^ 1;
    }
    D_802091E0 = D_8020FE80.unk160;
    D_802091E4 = D_8020FE80.unk164;
side1_mid:
    if (D_8020FE80.unk168 == pick) {
        D_8020FE80.unk160 = D_8020FE80.unk16C ^ 1;
    }
    D_8020FE80.unk174 = pick;
    D_8020FE80.unk178 = D_802091C8 + 1;
    D_8020AD48[0] = 0;
    func_800C0258();
    D_8020C07C = 0;
    D_8020C274 = 1;
    D_8020B7BC = (u8)D_8020FE80.unk15C;
    gameUpdateStateChecksum(&D_8020FE80);
    if (D_802091C8 == 1) {
        gameLoadOverlay(1, 0x1E);
    } else {
        gameLoadOverlay(1, 0x6E);
    }
    result = func_800A7708();
    if (result == 0) {
        ((s8 *)&D_8020C120)[3 * D_802091C8] =
            (s8)D_8020FE80.unk15C;
        ((s8 *)&D_8020C120)[3 * D_802091C8 + 1] =
            (s8)D_8020FE80.unk160;
        ((s8 *)&D_8020C120)[3 * D_802091C8 + 2] =
            (s8)D_8020FE80.unk164;
        if (D_8020B780[1].unk174 < 0x1F) {
            D_8020B780[1].unk174 += 1;
        }
        D_802091C8 += 1;
        D_8020B780[1].unk1A4 += 1;
        goto side1;
    }
    if (result == 1) {
        if (D_8012C3A0[D_8020FE80.unkF0] - 4 <
                D_8020B780[1].unk174 &&
            D_8020B780[1].unk174 > 0) {
            D_8020B780[1].unk174 -= 1;
        }
        func_800CA96C((s8)D_802091C8);
        gameUpdateStateChecksum(&D_8020FE80);
        return 0;
    }
    if (result == 2) {
        func_800C0130(1);
        D_8020FE80.unk174 = D_8020FE80.unk15C;
        func_800C0258();
    }
tail:
    gameUpdateStateChecksum(&D_8020FE80);
    D_8020C07C = 0;
    D_8020C274 = 0;
    func_800A7708();
    if (D_8020C288 == 0) {
        D_8020FE80.unk168 = D_802091DC;
        D_8020FE80.unk16C = D_802091E0;
        D_8020C068.unk0 += 1;
        D_8020C068.unk4 = 0;
        D_8020FE80.unk170 = D_802091E4;
        D_8020C038 = 0;
        pick = D_8020FE80.unk168;
        goto side0_mid;
    }
    D_8020FE80.unk15C = D_802091DC;
    D_8020FE80.unk160 = D_802091E0;
    D_8020C068.unk4 += 1;
    D_8020C068.unk0 = 0;
    D_8020FE80.unk164 = D_802091E4;
    D_8020C038 = 1;
    pick = D_8020FE80.unk15C;
    goto side1_mid;

setup_tail:
    gameUpdateStateChecksum(&D_8020FE80);
    D_8020C07C = 0;
    D_8020C274 = 0;
    func_800A7708();
    if (D_8020C288 == 0) {
        D_8020C068.unk4 = 0;
        D_8020C068.unk0 += 1;
        D_8020C038 = 0;
        goto side0;
    }
    D_8020C06C += 1;
    D_8020C068.unk0 = 0;
    D_8020C038 = 1;
    goto side1;
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f2908C/func_800BF908.s")
#endif

/* Converted wave177 w1 tranche 7: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */






void func_800C0130(arg0) int arg0; {
    int a1;
    a1 = arg0 ? arg0 : 1;
    func_800F9E58_func_800C0130();
    gameLoadOverlay_func_800C0130(1, a1);
    switch (arg0) {
    case 0:
        func_800C0258_func_800C0130();
        if (D_8020C07C == 0) {
            D_8020FFE8 = 0;
            D_8020FFEC = 1;
        }
        func_800C027C_func_800C0130();
        break;
    case 1:
        func_800C0258_func_800C0130();
        func_800C027C_func_800C0130();
        break;
    case 2:
        func_800C027C_func_800C0130();
        func_800C0258_func_800C0130();
        break;
    }
    func_800CCDF0_func_800C0130(0, D_8020FFDC);
    func_800CCDF0_func_800C0130(1, D_8020FFE8);
}

/* Converted wave180 w1 tranche 10: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */

int func_800C0220(int arg0, int arg1) {
    if (arg0 == 8) {
        return 0x14;
    }
    return (D_80130794[D_80209168 * 8 + arg0]);
}

/* Converted wave179 w1 tranche 9: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */


void func_800C0258(void){ func_800C02A0_func_800C0258(0,0); }

/* Converted wave179 w1 tranche 9: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */


void func_800C027C(void) { func_800C02A0_func_800C027C(1, 1); }

/* NON_MATCHING candidate (wave191 w4) -- NOT matched. Piece: src/f2908C.c.
 * Best known diff: none recorded (not in docs/near-misses.md).
 *
 * Game code, no canonical name; semantics read from the asm.
 * void func_800C02A0(s32 idx, s32 side) -- matches
 * include/prototypes.h. D_8020FE80 is a header struct and
 * D_8020AEA8/D_8020B780 header struct arrays, cast to
 * char* at the use sites; D_8020AD48 is a header s32 array
 * used as-is. No global is redeclared.
 *
 * Copies per-side state into fighter idx. src =
 * D_8020AEA8 + 764*idx, elem = D_8020B780 + 1116*idx,
 * state = &D_8020FE80. The three s32s at state+0x15C/
 * 0x160/0x164 (side 0) or +0x168/0x16C/0x170 (side
 * nonzero) go as bytes to src[0xA4]/[0xA6]/[0xA7]. Into
 * elem: +0x160 from state+4*side+0xC0, +0x164 from
 * +0x88, +0x168 and D_8020AD48[idx] from +0x78, +0x170
 * from state+4*side+0xE8, +0x178/+0x180/+0x184/+0x188/
 * +0x18C from +0x80/+0x84/+0x7C/+0x8C/+0x90, and +0x190
 * from state + 8**(s32 *)(state+0x54) + 4*side + 0xB0.
 * Nine bytes from state+9*side+0x114 go to src+0xA9 and
 * nine from +0x126 to src+0xB2. If *(s32 *)(state+0x54)
 * is nonzero, fifteen bytes from state + 165*side +
 * 15*first + 0x5AC7 (first is the first of the three
 * s32s above) go to elem+0x434. Ends with
 * gameUpdateStateChecksum(state).
 */

#ifdef NON_MATCHING
void func_800C02A0(s32 idx, s32 side) {
    char *state = (char *)&D_8020FE80;
    char *src = (char *)D_8020AEA8 + 764 * idx;
    char *elem = (char *)D_8020B780 + 1116 * idx;
    s32 first;
    s32 i;

    if (side == 0) {
        first = *(s32 *)(state + 0x15C);
        src[0xA4] = first;
        src[0xA6] = *(s32 *)(state + 0x160);
        src[0xA7] = *(s32 *)(state + 0x164);
    } else {
        first = *(s32 *)(state + 0x168);
        src[0xA4] = first;
        src[0xA6] = *(s32 *)(state + 0x16C);
        src[0xA7] = *(s32 *)(state + 0x170);
    }
    *(s32 *)(elem + 0x160) = *(s32 *)(state + 4 * side + 0xC0);
    *(s32 *)(elem + 0x164) = *(s32 *)(state + 0x88);
    *(s32 *)(elem + 0x168) = *(s32 *)(state + 0x78);
    D_8020AD48[idx] = *(s32 *)(state + 0x78);
    *(s32 *)(elem + 0x170) = *(s32 *)(state + 4 * side + 0xE8);
    *(s32 *)(elem + 0x178) = *(s32 *)(state + 0x80);
    *(s32 *)(elem + 0x180) = *(s32 *)(state + 0x84);
    *(s32 *)(elem + 0x184) = *(s32 *)(state + 0x7C);
    *(s32 *)(elem + 0x188) = *(s32 *)(state + 0x8C);
    *(s32 *)(elem + 0x18C) = *(s32 *)(state + 0x90);
    *(s32 *)(elem + 0x190) =
        *(s32 *)(state + 8 * *(s32 *)(state + 0x54) + 4 * side + 0xB0);
    for (i = 0; i < 9; i++) {
        src[0xA9 + i] = state[9 * side + 0x114 + i];
        src[0xB2 + i] = state[9 * side + 0x126 + i];
    }
    if (*(s32 *)(state + 0x54) != 0) {
        char *table = state + 165 * side + 15 * first + 0x5AC7;
        for (i = 0; i < 15; i++) {
            elem[0x434 + i] = table[i];
        }
    }
    gameUpdateStateChecksum((s32)state);
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f2908C/func_800C02A0.s")
#endif

/* Converted wave174 w1 tranche 4: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */

int func_800C0490(int arg0) {
    u8 var;
    if (arg0 == 0) {
        var = D_8020AE88;
    } else {
        var = D_8020AE8C;
    }
    if ((var & 8) && (D_8020C278 == 1)) {
        return 1;
    }
    return 0;
}
