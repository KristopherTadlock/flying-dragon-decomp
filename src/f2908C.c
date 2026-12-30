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

#pragma GLOBAL_ASM("asm/nonmatchings/f2908C/func_800BE48C.s")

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

#pragma GLOBAL_ASM("asm/nonmatchings/f2908C/func_800BF908.s")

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
