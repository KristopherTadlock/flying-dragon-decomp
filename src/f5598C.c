#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"
void gameUpdateStateChecksum_func_800EAD8C();
void func_800DAC34_func_800EAD8C(char*,char*,char*,char*,char*,char*);
void func_800F2D08_func_800EAD8C(void);
void func_800F2D5C_func_800EAD8C(void);
void func_800E3234_func_800EB9F8(void);
void func_800EACC0_func_800EB9F8(char*,s32,s32,s32);
void func_800EACC0_func_800EBB54(char*,s32,s32,s32);
s32 gameRandBelow_func_800EBB9C(s32);
void func_800DF2C0_func_800EBBFC(s32,f32);
void func_800FCFC4_func_800EBBFC();
void func_800F5A8C_func_800EBDF4(void);
void func_800FCFC4_func_800EBDF4();
void func_800FCFC4_func_800EBE64();

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped).
   Exception-view casts where the canonical decl differs from the
   local view this function was matched with. */





void func_800EAD8C(void) {
    if (D_8020AD64->unk2EF == 1) {
        func_800DAC34_func_800EAD8C((char *)D_8020AD64 + 0x1F8,
                      ((char*)&D_8020FE80) + D_8020AE9C * 0x58 + D_8020AD5C->unk4 * 8 + 0x40A6,
                      ((char*)&D_8020C150), (char *)D_8020AD64 + 0x25C, ((char*)&D_8020C170), D_8020AD60);
        gameUpdateStateChecksum_func_800EAD8C(((char*)&D_8020FE80));
        if ((D_8020AD60->unkA3 & 0xC0) != 0x40) {
            func_800F2D08_func_800EAD8C();
        }
    } else {
        func_800DAC34_func_800EAD8C((char *)D_8020AD64 + 0x202,
                      ((char*)&D_8020FE80) + D_8020AE9C * 0x58 + D_8020AD5C->unk4 * 8 + 0x4156,
                      ((char*)&D_8020C158), (char *)D_8020AD64 + 0x29C, ((char*)&D_8020C178), D_8020AD60);
        gameUpdateStateChecksum_func_800EAD8C(((char*)&D_8020FE80));
        if ((D_8020AD60->unkA3 & 0xC0) != 0x40) {
            func_800F2D5C_func_800EAD8C();
        }
    }
}

/* NON_MATCHING candidate (wave207 w2) -- NOT matched. Piece: src/f5598C.c.
 * func_800EAEF8, 2816B. Prototype void(void) in prototypes.h.
 * Callees func_800D5DBC/func_800DB9F8/func_800E06B8 and globals
 * D_80130620/D_80130638 absent from shared headers, local
 * externs. Jump table jtbl_8013669C (26 entries) read from ROM.
 *
 * Timed event dispatch. threshold = D_80130638[D_8020AD5C->
 * unk4]; when D_80130620[unk4] == D_8020AD5C->unk190, switch
 * on D_8020AD64->unk2DC with sub-case unk2DD (0/1 unless
 * noted), then unk190 is reloaded:
 * 1: D_8020AD74 unk25 |= 0x20, unk42 = 0x2A,
 *    D_8020AD6C->unk104 &= ~0x800, func_800EACC0(D_8020AD74,
 *    0x1000000/0x2000000, 0x18/0x19, 0), D_8020C26C = 0xA.
 * 2: same with unk42 = 0x2B, 0x4000000/0x8000000, 0x1A/0x1B.
 * 3/0: func_800EACC0(D_8020AD74, 0x80, 7, 0x96),
 *    D_8020AD6C->unk2B9 = 0x96, gameStopSequence(), byte
 *    0x383 of D_8020AD74 = 1, D_8020C26C = 0xA.
 * 3/1: D_8020C26B = 1, func_800DB9F8(unk4 - 9, unk190,
 *    D_8020AD5C, 0x96) unless the FED8 state,
 *    gameFadeOutBlocking(0x1E).
 * 4/0: func_800EACC0(D_8020AD64, 1, 0, 0xF), unk400 = 1.
 * 5: func_800EACC0(D_8020AD64, 1, 0, 0x96/0x12C), unk400 =
 *    2/3.
 * 6: func_800EACC0(D_8020AD64, 2, 1, 0x1C2/0x384), byte
 *    0x401 = 1/2.
 * 7: func_800EACC0(D_8020AD64, 4/8, 2/3, 0x1C2/0x384).
 * 11: func_800D5DBC(2/7, 0x12C, D_8020AD5C).
 * 13: transfer 0xA/0x14 of unk30 from D_8020AD74 to
 *    D_8020AD64 (D_8020AD74 unk30 floored at 1, D_8020AD64
 *    unk30 capped at unk170), D_8020AD74 unk25 |= 0x20,
 *    unk42 = 0xD, D_8020AD6C->unk104 &= ~0x800.
 * 15/16: func_800EACC0(D_8020AD64, 0x40000000, 0x1E,
 *    unk2DD * 0xC + 0x2D/0x5A), unk268 = 1 when unk2EF == 1
 *    else unk2A8 = 1, func_800EAD8C(), D_8020C26C = 0xA.
 * 17: as 16 plus func_800EACC0(D_8020AD64, 0x80000000, 0x1F,
 *    unk2DD * 0xC + 0x5A) and byte 0x402 = unk3FC / 3 + 3.
 * 19: func_800EACC0(D_8020AD64, 0x200/1, 9/0, 0x384/0x12C),
 *    D_8020C26C = 0xA.
 * 20: func_800EACC0(D_8020AD74, 0x10/0x40, 4/6, 0x384).
 * 21-26: func_800D69C0(D_8020AD64, unk1FC/unk206,
 *    unk1FF/unk209, &byte 0x1F8/byte 0x202, &D_8020FE80 +
 *    D_8020AE9C * 0x58 + unk4 * 8 + 0x40A6/0x4156,
 *    D_8020C150/D_8020C158, &unk25C/&unk29C,
 *    D_8020C170/D_8020C178, D_8020AD60) by unk2EF == 1,
 *    gameUpdateStateChecksum(&D_8020FE80), unk30 restored,
 *    unk32 += saved unk30 capped at unk170, func_800EAD8C().
 * Finally, unk190 >= threshold with func_800E06B8(),
 * func_800EE5F4(), func_800DF81C(), func_800DFBE8(),
 * func_800E696C(), func_800E04EC() and func_800E0354() all
 * != 1 calls func_800E043C().
 * Fields by offset.
 */

extern void func_800D5DBC();
extern void func_800DB9F8();
extern s32 func_800E06B8();
extern u8 D_80130620[];
extern u8 D_80130638[];

#ifdef NON_MATCHING
void func_800EAEF8(void) {
    s32 threshold = D_80130638[D_8020AD5C->unk4];
    s32 frame = D_8020AD5C->unk190;
    s32 saved;

    if (D_80130620[D_8020AD5C->unk4] == frame) {
        switch (D_8020AD64->unk2DC) {
        case 1:
            switch (D_8020AD64->unk2DD) {
            case 0:
                D_8020AD74->unk25 |= 0x20;
                D_8020AD74->unk42 = 0x2A;
                D_8020AD6C->unk104 &= ~0x800;
                func_800EACC0((char *)D_8020AD74, 0x01000000, 0x18,
                              0);
                D_8020C26C = 0xA;
                break;
            case 1:
                D_8020AD74->unk25 |= 0x20;
                D_8020AD74->unk42 = 0x2A;
                D_8020AD6C->unk104 &= ~0x800;
                func_800EACC0((char *)D_8020AD74, 0x02000000, 0x19,
                              0);
                D_8020C26C = 0xA;
                break;
            }
            break;
        case 2:
            switch (D_8020AD64->unk2DD) {
            case 0:
                D_8020AD74->unk25 |= 0x20;
                D_8020AD74->unk42 = 0x2B;
                D_8020AD6C->unk104 &= ~0x800;
                func_800EACC0((char *)D_8020AD74, 0x04000000, 0x1A,
                              0);
                D_8020C26C = 0xA;
                break;
            case 1:
                D_8020AD74->unk25 |= 0x20;
                D_8020AD74->unk42 = 0x2B;
                D_8020AD6C->unk104 &= ~0x800;
                func_800EACC0((char *)D_8020AD74, 0x08000000, 0x1B,
                              0);
                D_8020C26C = 0xA;
                break;
            }
            break;
        case 3:
            switch (D_8020AD64->unk2DD) {
            case 0:
                func_800EACC0((char *)D_8020AD74, 0x80, 7, 0x96);
                D_8020AD6C->unk2B9 = 0x96;
                gameStopSequence();
                ((u8 *)D_8020AD74)[0x383] = 1;
                D_8020C26C = 0xA;
                break;
            case 1:
                D_8020C26B = 1;
                if (D_8020FED8 != 1 || D_8020C104 != 0) {
                    func_800DB9F8(D_8020AD5C->unk4 - 9, frame,
                                  D_8020AD5C, 0x96);
                }
                gameFadeOutBlocking(0x1E);
                break;
            }
            break;
        case 4:
            if (D_8020AD64->unk2DD == 0) {
                func_800EACC0((char *)D_8020AD64, 1, 0, 0xF);
                D_8020AD64->unk400 = 1;
            }
            break;
        case 5:
            switch (D_8020AD64->unk2DD) {
            case 0:
                func_800EACC0((char *)D_8020AD64, 1, 0, 0x96);
                D_8020AD64->unk400 = 2;
                break;
            case 1:
                func_800EACC0((char *)D_8020AD64, 1, 0, 0x12C);
                D_8020AD64->unk400 = 3;
                break;
            }
            break;
        case 6:
            switch (D_8020AD64->unk2DD) {
            case 0:
                func_800EACC0((char *)D_8020AD64, 2, 1, 0x1C2);
                ((u8 *)D_8020AD64)[0x401] = 1;
                break;
            case 1:
                func_800EACC0((char *)D_8020AD64, 2, 1, 0x384);
                ((u8 *)D_8020AD64)[0x401] = 2;
                break;
            }
            break;
        case 7:
            switch (D_8020AD64->unk2DD) {
            case 0:
                func_800EACC0((char *)D_8020AD64, 4, 2, 0x1C2);
                break;
            case 1:
                func_800EACC0((char *)D_8020AD64, 8, 3, 0x384);
                break;
            }
            break;
        case 11:
            switch (D_8020AD64->unk2DD) {
            case 0:
                func_800D5DBC(2, 0x12C, D_8020AD5C);
                break;
            case 1:
                func_800D5DBC(7, 0x12C, D_8020AD5C);
                break;
            }
            break;
        case 13:
            switch (D_8020AD64->unk2DD) {
            case 0:
                D_8020AD74->unk30 -= 0xA;
                D_8020AD64->unk30 += 0xA;
                if (D_8020AD74->unk30 <= 0) {
                    D_8020AD74->unk30 = 1;
                }
                if (D_8020AD64->unk170 < D_8020AD64->unk30) {
                    D_8020AD64->unk30 = D_8020AD64->unk170;
                }
                D_8020AD74->unk25 |= 0x20;
                D_8020AD74->unk42 = 0xD;
                D_8020AD6C->unk104 &= ~0x800;
                break;
            case 1:
                D_8020AD74->unk30 -= 0x14;
                D_8020AD64->unk30 += 0x14;
                if (D_8020AD74->unk30 <= 0) {
                    D_8020AD74->unk30 = 1;
                }
                if (D_8020AD64->unk170 < D_8020AD64->unk30) {
                    D_8020AD64->unk30 = D_8020AD64->unk170;
                }
                D_8020AD74->unk25 |= 0x20;
                D_8020AD74->unk42 = 0xD;
                D_8020AD6C->unk104 &= ~0x800;
                break;
            }
            break;
        case 15:
            func_800EACC0((char *)D_8020AD64, 0x40000000, 0x1E,
                          D_8020AD64->unk2DD * 0xC + 0x2D);
            if (D_8020AD64->unk2EF == 1) {
                D_8020AD64->unk268 = 1;
            } else {
                D_8020AD64->unk2A8 = 1;
            }
            func_800EAD8C();
            D_8020C26C = 0xA;
            break;
        case 16:
            func_800EACC0((char *)D_8020AD64, 0x40000000, 0x1E,
                          D_8020AD64->unk2DD * 0xC + 0x5A);
            if (D_8020AD64->unk2EF == 1) {
                D_8020AD64->unk268 = 1;
            } else {
                D_8020AD64->unk2A8 = 1;
            }
            func_800EAD8C();
            D_8020C26C = 0xA;
            break;
        case 17:
            func_800EACC0((char *)D_8020AD64, 0x40000000, 0x1E,
                          D_8020AD64->unk2DD * 0xC + 0x5A);
            func_800EACC0((char *)D_8020AD64, 0x80000000, 0x1F,
                          D_8020AD64->unk2DD * 0xC + 0x5A);
            ((u8 *)D_8020AD64)[0x402] =
                D_8020AD64->unk3FC / 3 + 3;
            if (D_8020AD64->unk2EF == 1) {
                D_8020AD64->unk268 = 1;
            } else {
                D_8020AD64->unk2A8 = 1;
            }
            func_800EAD8C();
            D_8020C26C = 0xA;
            break;
        case 19:
            switch (D_8020AD64->unk2DD) {
            case 0:
                func_800EACC0((char *)D_8020AD64, 0x200, 9, 0x384);
                break;
            case 1:
                func_800EACC0((char *)D_8020AD64, 1, 0, 0x12C);
                break;
            }
            D_8020C26C = 0xA;
            break;
        case 20:
            switch (D_8020AD64->unk2DD) {
            case 0:
                func_800EACC0((char *)D_8020AD74, 0x10, 4, 0x384);
                break;
            case 1:
                func_800EACC0((char *)D_8020AD74, 0x40, 6, 0x384);
                break;
            }
            break;
        case 21:
        case 22:
        case 23:
        case 24:
        case 25:
        case 26:
            saved = D_8020AD64->unk30;
            if (D_8020AD64->unk2EF == 1) {
                func_800D69C0(
                    D_8020AD64, D_8020AD64->unk1FC,
                    D_8020AD64->unk1FF,
                    (char *)D_8020AD64 + 0x1F8,
                    (char *)&D_8020FE80 + D_8020AE9C * 0x58 +
                        D_8020AD5C->unk4 * 8 + 0x40A6,
                    D_8020C150, &D_8020AD64->unk25C, D_8020C170,
                    D_8020AD60);
                gameUpdateStateChecksum(&D_8020FE80);
            } else {
                func_800D69C0(
                    D_8020AD64, D_8020AD64->unk206,
                    D_8020AD64->unk209,
                    (char *)D_8020AD64 + 0x202,
                    (char *)&D_8020FE80 + D_8020AE9C * 0x58 +
                        D_8020AD5C->unk4 * 8 + 0x4156,
                    D_8020C158, &D_8020AD64->unk29C, D_8020C178,
                    D_8020AD60);
                gameUpdateStateChecksum(&D_8020FE80);
            }
            D_8020AD64->unk30 = saved;
            D_8020AD64->unk32 += saved;
            if (D_8020AD64->unk170 < D_8020AD64->unk32) {
                D_8020AD64->unk32 = D_8020AD64->unk170;
            }
            func_800EAD8C();
            break;
        }
        frame = D_8020AD5C->unk190;
    }
    if (frame >= threshold && func_800E06B8() != 1 &&
        func_800EE5F4() != 1 && func_800DF81C() != 1 &&
        func_800DFBE8() != 1 && func_800E696C() != 1 &&
        func_800E04EC() != 1 && func_800E0354() != 1) {
        func_800E043C();
    }
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f5598C/func_800EAEF8.s")
#endif

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */



void func_800EB9F8(void) {
    if (D_8020AD5C->unk190 == 1) {
        switch (D_8020AD64->unk2DC) {
        case 8:
            switch (D_8020AD64->unk2DD) {
            case 0:
                func_800EACC0_func_800EB9F8(D_8020AD74, 0x10, 4, 0x1C2);
                break;
            case 1:
                func_800EACC0_func_800EB9F8(D_8020AD74, 0x10, 4, 0x384);
                break;
            }
            break;
        case 9:
            switch (D_8020AD64->unk2DD) {
            case 0:
                func_800EACC0_func_800EB9F8(D_8020AD74, 0x20, 5, 0x1C2);
                break;
            case 1:
                func_800EACC0_func_800EB9F8(D_8020AD74, 0x20, 5, 0x384);
                break;
            }
            break;
        case 10:
            switch (D_8020AD64->unk2DD) {
            case 0:
                func_800EACC0_func_800EB9F8(D_8020AD74, 0x40, 6, 0x1C2);
                break;
            case 1:
                func_800EACC0_func_800EB9F8(D_8020AD74, 0x40, 6, 0x384);
                break;
            }
            break;
        }
    }
    func_800E3234_func_800EB9F8();
}

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */


void func_800EBB54(void) {
    if ((D_8020AD5C->unk190) + 1 == (D_8020AD5C->unk18C)) {
        func_800EACC0_func_800EBB54((*((s32*)&D_8020AD64)), 0x40000000, 0x1E, 0xD2);
    }
}

/* Converted wave175 w1 tranche 5: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */


void func_800EBB9C(void) {
    if (D_8020AD5C->unk190 + 1 == D_8020AD5C->unk18C) {
        D_8020AD64->unk2 |= 8;
        D_8020AD64->unk14C = gameRandBelow_func_800EBB9C(0x64) + 0x64;
    }
}

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped).
   Exception-view casts where the canonical decl differs from the
   local view this function was matched with. */



void func_800EBBFC(void) {
    s32 v;
    if (D_8020AD5C->unk126 != 0) {
        func_800FCFC4_func_800EBBFC();
    }
    v = D_8020AD5C->unk190;
    if (v < 0xD) {
        func_800DF2C0_func_800EBBFC(D_8020AD60->unk44 & 0xC0, 30.0f);
        v = D_8020AD5C->unk190;
    }
    if (v + 1 == (u32)D_8020AD5C->unk18C) {
        D_8020AD64->unk2 &= 0xF7;
    }
}

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted).
   Exception-view casts where the canonical decl differs from the
   local view this function was matched with. */

void func_800FCFC4_func_800EBC94(void);
int func_800E696C_func_800EBC94(void);
void func_800DF2C0_func_800EBC94(int, float, Struct_8020AEA8 **);
void func_800EBC94_func_800EBC94(void) {
    s16 x;
    int y;
    if ((*((Struct_801224C0 * volatile*)&D_8020AD5C))->unk126 != 0) {
        func_800FCFC4_func_800EBC94();
    }
    D_8020AD60->unk20 /= 6.0;
    D_8020AD60->unk18 += D_8020AD60->unk20;
    if (((*((u32*)&((*((Struct_801224C0 * volatile*)&D_8020AD5C))->unk104))) >> 30) != 0) {
        if (D_8020FED4 != 0) {
            D_8020AD64->unk410 = 0x14;
        } else {
            D_8020AD64->unk410 = 0x28;
        }
    }
    if (D_8020FED4 == 0 || ((x = D_8020AD64->unk4) != 0x13C && x != 0x13D) ||
        (*((Struct_801224C0 * volatile*)&D_8020AD5C))->unk190 < 0x2F || func_800E696C_func_800EBC94() != 1) {
        y = (*((Struct_801224C0 * volatile*)&D_8020AD5C))->unk190;
        if (y >= 0x20 && y < 0x2F) {
            func_800DF2C0_func_800EBC94(D_8020AD60->unk44 & 0xC0, 10.0f, &D_8020AD60);
        }
    }
}

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */



void func_800EBDF4(void) {
    if ((D_8020AD5C->unk126) != 0) {
        func_800FCFC4_func_800EBDF4();
    }
    if ((D_8020AD5C->unk190) == 0x14) {
        (D_8020AD74->unk25) |= 0x20;
        (D_8020AD74->unk42) = 0x11;
        func_800F5A8C_func_800EBDF4();
    }
}

/* Converted wave173 w1 tranche 3: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */


void func_800EBE64(void) {
    if (D_8020AD5C->unk126) {
        func_800FCFC4_func_800EBE64();
    }
    if (D_8020AD5C->unk190 == D_8020AD5C->unk18C) {
        D_8020AD64->unk158 = 30;
    }
}

/* NON_MATCHING candidate (wave194 w4) -- NOT matched. Piece: src/f5598C.c.
 * Best known diff: none recorded.
 * No prototype in prototypes.h. D_8020FE80 header struct and
 * D_8020AD60/AD64/AD68 header struct pointers cast to
 * char*.
 * Trigger check against AD64 s16+4. With flag = state+0x54
 * sampled once: when flag is set and AD64+0x2F0 bit 30 is
 * set, triggers at once. Else, when flag is set and
 * (AD64+0x2F0 & 0x30000 or AD64 byte+0x445), scans the
 * -1-terminated s16 list at *(AD68+0x100). When flag is
 * clear and state+0x74 is set without AD60 byte+0xA3 bit
 * 0x40, scans the lists at *(AD68+0x160) and *(AD68+0x164).
 * Then, when state+0x74 is set without that bit, or flag is
 * set with (AD64+0x2F0 & 0x30000 or AD64 byte+0x445), scans
 * the list at *(AD68+0x104). A scan hit sets AD64 byte+0x15C
 * bit 1, calls func_800EE5F4, clears the bit and returns.
 * No hit zeroes AD64 byte+0x15C and AD64 s16+0x15E.
 */

#ifdef NON_MATCHING
void func_800EBEC0(void) {
    char *state = (char *)&D_8020FE80;
    char *obj64 = (char *)D_8020AD64;
    s32 flag = *(s32 *)(state + 0x54);
    s16 *list;
    s16 target;

    if (flag != 0 && (*(s32 *)(obj64 + 0x2F0) << 1) < 0) {
        goto trigger;
    }
    if (flag != 0 &&
        ((*(s32 *)(obj64 + 0x2F0) & 0x30000) != 0 ||
         *(u8 *)(obj64 + 0x445) != 0)) {
        list = *(s16 **)((char *)D_8020AD68 + 0x100);
        target = *(s16 *)(obj64 + 4);
        for (; *list != -1; list++) {
            if (*list == target) {
                goto trigger;
            }
        }
    }
    if (flag == 0 && *(s32 *)(state + 0x74) != 0 &&
        (*(u8 *)((char *)D_8020AD60 + 0xA3) & 0x40) == 0) {
        list = *(s16 **)((char *)D_8020AD68 + 0x160);
        target = *(s16 *)(obj64 + 4);
        for (; *list != -1; list++) {
            if (*list == target) {
                goto trigger;
            }
        }
        list = *(s16 **)((char *)D_8020AD68 + 0x164);
        target = *(s16 *)(obj64 + 4);
        for (; *list != -1; list++) {
            if (*list == target) {
                goto trigger;
            }
        }
    }
    if ((*(s32 *)(state + 0x74) != 0 &&
         (*(u8 *)((char *)D_8020AD60 + 0xA3) & 0x40) == 0) ||
        (flag != 0 &&
         ((*(s32 *)(obj64 + 0x2F0) & 0x30000) != 0 ||
          *(u8 *)(obj64 + 0x445) != 0))) {
        list = *(s16 **)((char *)D_8020AD68 + 0x104);
        target = *(s16 *)(obj64 + 4);
        for (; *list != -1; list++) {
            if (*list == target) {
                goto trigger;
            }
        }
    }
    *(u8 *)(obj64 + 0x15C) = 0;
    *(s16 *)((char *)D_8020AD64 + 0x15E) = 0;
    return;

trigger:
    obj64 = (char *)D_8020AD64;
    *(u8 *)(obj64 + 0x15C) |= 2;
    func_800EE5F4();
    obj64 = (char *)D_8020AD64;
    *(u8 *)(obj64 + 0x15C) &= ~2;
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f5598C/func_800EBEC0.s")
#endif
