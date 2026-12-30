#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"
void func_800D1ACC_func_800D399C();
void func_800D1ACC_func_800D3B24();
void func_800D1ACC_func_800D3BC0();
void func_800D4948_func_800D4868(char*,char*,char*,s32);
void func_800D59E8_func_800D5224(u8);
void func_800D59E8_func_800D57C4(u8);

/* Converted wave177 w1 tranche 7: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */



void func_800D399C(void) {
 if (D_8020AD5C->unk4 == 12 && D_8020AD64->unk2F0 & 0x40000000) {
  if (func_800CE1A0(0x14)) { D_8020AD64->unk36 = 0x76; goto tail; }
  return;
 } else if (D_8020AD64->unk2F8 & 0x10) {
  if (func_800CE1A0(0x14)) { D_8020AD64->unk36 = 0x72; goto tail; }
  return;
 } else if (D_8020AD64->unk2F8 & 0x20) {
  if (func_800CE1A0(0x14)) { D_8020AD64->unk36 = 0x75; goto tail; }
  return;
 } else if (D_8020AD64->unk430 == 3) {
  if (D_8020AD64->unk2F8 & 0x200) {
   if (func_800CE1A0(0x14)) { D_8020AD64->unk36 = 0x71; goto tail; }
   return;
  } else {
   if (func_800CE1A0(0x14)) { D_8020AD64->unk36 = 0x70; goto tail; }
   return;
  }
 } else return;
tail:
 D_8020AD64->unk28 |= 0xA0;
 D_8020AD60->unk1C8 = 0;
 D_8020AD60->unk2 = 8;
 if (!D_8020FED4) D_8020AD60->unk2 = 0x10;
 func_800D1ACC_func_800D399C();
}

/* Converted wave176 w1 tranche 6: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */




void func_800D3B24(void)
{
    if (func_800CE1A0(D_801304C0[D_8020AD74->unk174]) != 0) {
        D_8020AD64->unk36 = 0x4F;
        D_8020AD64->unk28 |= 0xA0;
        D_8020AD60->unk1C8 = 0;
        D_8020AD60->unk2 = 8;
        if (D_8020FED4 == 0) {
            D_8020AD60->unk2 = 0x10;
        }
        func_800D1ACC_func_800D3B24(&D_8020AD60);
    }
}

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */


void func_800D3BC0(int a) {
    D_8020AD64->unk36 = a;
    D_8020AD64->unk28 |= 0x84;
    D_8020AD60->unk2 = 8;
    if (!D_8020FED4) {
        D_8020AD60->unk2 = 0x10;
    }
    func_800D1ACC_func_800D3BC0();
}

/* NON_MATCHING candidate (wave203 w2) -- NOT matched. Piece: src/f3E59C.c.
 * func_800D3C30, 1592B. No prototype in prototypes.h;
 * definition void(void); tables D_8012FBAC/D_8012F8E8
 * absent from globals.h, local externs. When D_8020FED4
 * is zero, only clears bits 0x84 of Q = D_8020AD64 byte
 * +0x28 (&= 0x7B) and returns. Else builds a flag word
 * at R = D_8020AD60 +0x1F0, starting from its old value
 * & 0x11, setting: 0x2 when s16 S+0x30 < s16 Q+0x30
 * (S = D_8020AD74); 0x4 when (u32) A+0x16C < 0xFA
 * (A = D_8020AD5C); 0x8 when s16 S+0x30 < 0x32; 0x10
 * when S+0x148 != 0 or S byte +0x78 & 4; 0x20 when
 * D_8020C05C < 200; 0x40 when s16 Q+0x30 < s16 S+0x30;
 * 0x80 when the s16 +0x30 values differ by at least 101;
 * 0x100 and 0x400 both when A+0x138 != 0 (same field in
 * asm); 0x200 when s16 Q+0x30 < 0x32; 0x1000 when
 * (u32) A+0x16C >= 0x12D; 0x2000 when (u32) A+0x16C <
 * 0x14; 0x4000 when u16 B+0x126 != 0 (B = D_8020AD6C);
 * 0x8000 when B+4 is 9..14 or 0x11. When func_800F8840()
 * returns zero, D_8012FBAC[D_8020FF74] - D_8020C05C / 60
 * < 10 and s16 Q+0x30 < s16 S+0x30, sets 0x10000. Then
 * 0x20000 when (u32) A+0x16C >= 0x12D and 0x40000 when
 * (u32) A+0x16C < 0x1E. Then scans 16-byte entries at
 * D_8012F8E8 until entry[0] == 0xFF; for each entry it
 * tries four Q byte pairs (+0x25C/+0x26C/+0x29C/+0x2AC)
 * against entry[0]/entry[1], requiring Q byte +0x1A4 >=
 * entry[2] and func_800CDDB4(R+0x180, entry[3], flags)
 * != 0; the first two slots also require Q+0x264 ==
 * Q+0x274 == 0 and R byte +8 == 0, then call
 * func_800D3BC0(0x2D), set R byte +8 = 0x78 and return;
 * the last two require Q+0x2A4 == Q+0x2B4 == 0 and R
 * byte +9 == 0, then call func_800D3BC0(0x2E), set R
 * byte +9 = 0x78 and return. If no entry fires, clears
 * Q byte +0x28 &= 0x7B. Fields by offset.
 */

#ifdef NON_MATCHING
extern s32 D_8012FBAC[];
extern s32 D_8012F8E8[];

#define D3C30_SLOT(off, field1, field2, rbyte, code)                    \
    do {                                                               \
        char *q_ = (char *)D_8020AD64;                                 \
        char *r_ = (char *)D_8020AD60;                                 \
        if ((u8)q_[off] == entry[0] && (u8)q_[(off) + 1] == entry[1] && \
            !((u8)q_[0x1A4] < entry[2]) &&                             \
            func_800CDDB4(*(s32 *)(r_ + 0x180), entry[3],              \
                          *(s32 *)(r_ + 0x1F0)) != 0 &&                \
            *(s32 *)(q_ + field1) == 0 &&                              \
            *(s32 *)(q_ + field2) == 0 && r_[rbyte] == 0) {            \
            func_800D3BC0(code);                                       \
            ((char *)D_8020AD60)[rbyte] = 0x78;                        \
            return;                                                    \
        }                                                              \
    } while (0)

void func_800D3C30(void) {
    char *q = (char *)D_8020AD64;
    char *r;
    char *s;
    char *a;
    char *b;
    s32 *entry;

    if (D_8020FED4 == 0) {
        q[0x28] &= 0x7B;
        return;
    }
    r = (char *)D_8020AD60;
    s = (char *)D_8020AD74;
    a = (char *)D_8020AD5C;
    b = (char *)D_8020AD6C;
    *(s32 *)(r + 0x1F0) &= 0x11;
    if (*(s16 *)(s + 0x30) < *(s16 *)(q + 0x30)) {
        *(s32 *)(r + 0x1F0) |= 0x2;
    }
    if ((u32) * (s32 *)(a + 0x16C) < 0xFA) {
        *(s32 *)(r + 0x1F0) |= 0x4;
    }
    if (*(s16 *)(s + 0x30) < 0x32) {
        *(s32 *)(r + 0x1F0) |= 0x8;
    }
    if (*(s32 *)(s + 0x148) != 0 || (s[0x78] & 4) != 0) {
        *(s32 *)(r + 0x1F0) |= 0x10;
    }
    if (D_8020C05C < 200) {
        *(s32 *)(r + 0x1F0) |= 0x20;
    }
    if (*(s16 *)(q + 0x30) < *(s16 *)(s + 0x30)) {
        *(s32 *)(r + 0x1F0) |= 0x40;
    }
    if (*(s16 *)(q + 0x30) - *(s16 *)(s + 0x30) >= 101 ||
        *(s16 *)(s + 0x30) - *(s16 *)(q + 0x30) >= 101) {
        *(s32 *)(r + 0x1F0) |= 0x80;
    }
    if (*(s32 *)(a + 0x138) != 0) {
        *(s32 *)(r + 0x1F0) |= 0x100;
    }
    if (*(s16 *)(q + 0x30) < 0x32) {
        *(s32 *)(r + 0x1F0) |= 0x200;
    }
    if (*(s32 *)(a + 0x138) != 0) {
        *(s32 *)(r + 0x1F0) |= 0x400;
    }
    if ((u32) * (s32 *)(a + 0x16C) >= 0x12D) {
        *(s32 *)(r + 0x1F0) |= 0x1000;
    }
    if ((u32) * (s32 *)(a + 0x16C) < 0x14) {
        *(s32 *)(r + 0x1F0) |= 0x2000;
    }
    if (*(u16 *)(b + 0x126) != 0) {
        *(s32 *)(r + 0x1F0) |= 0x4000;
    }
    if ((*(s32 *)(b + 4) >= 9 && *(s32 *)(b + 4) <= 14) ||
        *(s32 *)(b + 4) == 0x11) {
        *(s32 *)(r + 0x1F0) |= 0x8000;
    }
    if (func_800F8840() == 0 &&
        D_8012FBAC[D_8020FF74] - D_8020C05C / 60 < 10 &&
        *(s16 *)(q + 0x30) < *(s16 *)(s + 0x30)) {
        *(s32 *)(r + 0x1F0) |= 0x10000;
    }
    if ((u32) * (s32 *)(a + 0x16C) >= 0x12D) {
        *(s32 *)(r + 0x1F0) |= 0x20000;
    }
    if ((u32) * (s32 *)(a + 0x16C) < 0x1E) {
        *(s32 *)(r + 0x1F0) |= 0x40000;
    }
    for (entry = D_8012F8E8; entry[0] != 0xFF; entry += 4) {
        D3C30_SLOT(0x25C, 0x264, 0x274, 8, 0x2D);
        D3C30_SLOT(0x26C, 0x264, 0x274, 8, 0x2D);
        D3C30_SLOT(0x29C, 0x2A4, 0x2B4, 9, 0x2E);
        D3C30_SLOT(0x2AC, 0x2A4, 0x2B4, 9, 0x2E);
    }
    q = (char *)D_8020AD64;
    q[0x28] &= 0x7B;
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f3E59C/func_800D3C30.s")
#endif

/* NON_MATCHING candidate (wave203 w2) -- NOT matched. Piece: src/f3E59C.c.
 * func_800D4268, 1536B. No prototype in prototypes.h;
 * definition void(void); byte tables D_8013045C/D_8013047C/
 * D_8013048C/D_801304E0/D_8013076C absent from globals.h,
 * local externs. AI move selection. Let P = D_8020AD5C, Q =
 * D_8020AD64, R = D_8020AD60, S = D_8020AD74. Many gates
 * exit clearing Q byte +0x28 bits 0xA0 (written &= 0x5F):
 * Q byte +0x2C in {0, 5, 2}; R byte +0xA0 nonzero; s16
 * S+0x14 == 0x17 and func_800CE1A0(10) nonzero; Q+0x2F0
 * bits 0x50; s16 Q+0x14 not in {0, 8} with P+0x18C >=
 * P+0x190+5. When Q byte +0x79 bit 0x20 is set, clears it
 * and jumps to the random pick. When D_8020FED4 is nonzero,
 * calls func_800D399C and returns (no clear) if Q byte +0x28
 * bit 0x80 is then set. When Q+0x184 is nonzero,
 * D_8020FED4 is zero, s16 R+0xC == 0x190 and Q+0x414 <
 * 0xB4, calls func_800D3B24 and returns. Clears/exits when
 * func_800CE1A0(D_801304E0[S+0x174]) is nonzero unless
 * D_8020AD6C+0x104 has bit 0x00200000 set and bit
 * 0x04000000 clear. When (D_8020FED4 ? 0x96 : 0x12C) <
 * Q+0x414: if P+0x16C unsigned < 0xB4 and
 * func_800CE1A0(0x50) is nonzero, or else if P+0x16C
 * unsigned < 0xA0, takes v = D_8013076C[Q byte +0x3C],
 * returns if Q byte +0x36 already equals v, else stores it
 * and commits (below). Otherwise a = D_8013045C[S+0x174],
 * adjusted by Q+0x190 (doubled for 2, or 4 with R+0x1D0 bit
 * 0x8000; halved for 3, or 4 with R+0x1D0 bit 0x4000); if
 * func_800CE1A0(a) is zero, scans i = 0..15 for the first
 * func_800CE1A0(D_8013047C[i]) nonzero, clears/exits when
 * P+0x16C unsigned >= 0xA1, else Q byte +0x36 = byte at
 * *(D_8020AD68+0x2C) + i and commits. If that first check
 * was nonzero, repeats with D_8013048C[S+0x174] (same
 * adjustment); zero clears/exits. Random pick: clears/exits
 * when P+0x16C unsigned >= 0xBF; idx = gameRand() & 3, +4
 * when P+0x16C unsigned < 0x8C, +8 when gameRand() & 1; Q
 * byte +0x36 = byte at *(D_8020AD68+0x30) + idx, R bytes
 * +0x70 = 1 and +0x71 = 8, then commits with R+0x1C8 = 0
 * also stored. Commit: func_800D4868(Q byte +0x36), Q byte
 * +0x28 |= 0xA0, R byte +2 = 8 (16 when D_8020FED4 is
 * zero), func_800D1ACC(). Fields by offset.
 */

#ifdef NON_MATCHING
extern u8 D_8013045C[];
extern u8 D_8013047C[];
extern u8 D_8013048C[];
extern u8 D_801304E0[];
extern u8 D_8013076C[];

#define D4268_CLEAR()                                                   \
    do {                                                               \
        ((char *)D_8020AD64)[0x28] &= 0x5F;                            \
        return;                                                        \
    } while (0)
#define D4268_ADJUST(a)                                                 \
    do {                                                               \
        s32 state_ = *(s32 *)((char *)D_8020AD64 + 0x190);             \
        if (state_ == 2 ||                                             \
            (state_ == 4 &&                                            \
             (*(s32 *)((char *)D_8020AD60 + 0x1D0) & 0x8000) != 0)) {  \
            (a) *= 2;                                                  \
        }                                                              \
        if (state_ == 3 ||                                             \
            (state_ == 4 &&                                            \
             (*(s32 *)((char *)D_8020AD60 + 0x1D0) & 0x4000) != 0)) {  \
            (a) >>= 1;                                                 \
        }                                                              \
    } while (0)

void func_800D4268(void) {
    char *p = (char *)D_8020AD5C;
    char *q = (char *)D_8020AD64;
    char *r = (char *)D_8020AD60;
    char *s = (char *)D_8020AD74;
    s32 a;
    s32 i;

    if ((u8)q[0x2C] == 0 || (u8)q[0x2C] == 5 ||
        (u8)q[0x2C] == 2) {
        D4268_CLEAR();
    }
    if ((u8)r[0xA0] != 0) {
        D4268_CLEAR();
    }
    if (*(s16 *)(s + 0x14) == 0x17 && func_800CE1A0(10) != 0) {
        D4268_CLEAR();
    }
    q = (char *)D_8020AD64;
    if ((*(s32 *)(q + 0x2F0) & 0x50) != 0) {
        D4268_CLEAR();
    }
    if (((u8)q[0x79] & 0x20) != 0) {
        q[0x79] &= 0xDF;
        goto random_pick;
    }
    if (*(s16 *)(q + 0x14) != 0 && *(s16 *)(q + 0x14) != 8 &&
        *(s32 *)(p + 0x18C) >= *(s32 *)(p + 0x190) + 5) {
        D4268_CLEAR();
    }
    if (D_8020FED4 != 0) {
        func_800D399C();
        q = (char *)D_8020AD64;
        if (((u8)q[0x28] & 0x80) != 0) {
            return;
        }
    }
    if (*(s32 *)(q + 0x184) != 0 && D_8020FED4 == 0 &&
        *(s16 *)(r + 0xC) == 0x190 &&
        *(s32 *)(q + 0x414) < 0xB4) {
        func_800D3B24();
        return;
    }
    if (func_800CE1A0(D_801304E0[*(s32 *)(s + 0x174)]) != 0 &&
        !((*(s32 *)((char *)D_8020AD6C + 0x104) & 0x00200000) != 0 &&
          (*(s32 *)((char *)D_8020AD6C + 0x104) & 0x04000000) == 0)) {
        D4268_CLEAR();
    }
    q = (char *)D_8020AD64;
    if ((D_8020FED4 != 0 ? 0x96 : 0x12C) < *(s32 *)(q + 0x414)) {
        s32 take = 0;

        if ((u32)*(s32 *)(p + 0x16C) < 0xB4 &&
            func_800CE1A0(0x50) != 0) {
            take = 1;
        } else if ((u32)*(s32 *)(p + 0x16C) < 0xA0) {
            take = 1;
        }
        if (take) {
            u8 v;

            q = (char *)D_8020AD64;
            v = D_8013076C[(u8)q[0x3C]];
            if ((u8)q[0x36] == v) {
                return;
            }
            q[0x36] = v;
            goto commit;
        }
    }
    a = D_8013045C[*(s32 *)(s + 0x174)];
    D4268_ADJUST(a);
    if (func_800CE1A0(a) != 0) {
        a = D_8013048C[*(s32 *)(s + 0x174)];
        D4268_ADJUST(a);
        if (func_800CE1A0(a) == 0) {
            D4268_CLEAR();
        }
    random_pick:
        if ((u32)*(s32 *)(p + 0x16C) >= 0xBF) {
            D4268_CLEAR();
        }
        i = gameRand() & 3;
        if ((u32)*(s32 *)(p + 0x16C) < 0x8C) {
            i += 4;
        }
        if ((gameRand() & 1) != 0) {
            i += 8;
        }
        q = (char *)D_8020AD64;
        r = (char *)D_8020AD60;
        q[0x36] = (*(char **)((char *)D_8020AD68 + 0x30))[i];
        r[0x70] = 1;
        r[0x71] = 8;
        func_800D4868((u8)q[0x36]);
        q = (char *)D_8020AD64;
        r = (char *)D_8020AD60;
        q[0x28] |= 0xA0;
        *(s32 *)(r + 0x1C8) = 0;
        r[2] = 8;
        if (D_8020FED4 == 0) {
            r[2] = 16;
        }
        func_800D1ACC();
        return;
    }
    for (i = 0; i < 16; i++) {
        if (func_800CE1A0(D_8013047C[i]) != 0) {
            break;
        }
    }
    if ((u32)*(s32 *)(p + 0x16C) >= 0xA1) {
        D4268_CLEAR();
    }
    q = (char *)D_8020AD64;
    q[0x36] = (*(char **)((char *)D_8020AD68 + 0x2C))[i];
commit:
    q = (char *)D_8020AD64;
    r = (char *)D_8020AD60;
    func_800D4868((u8)q[0x36]);
    q = (char *)D_8020AD64;
    r = (char *)D_8020AD60;
    q[0x28] |= 0xA0;
    r[2] = 8;
    if (D_8020FED4 == 0) {
        r[2] = 16;
    }
    func_800D1ACC();
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f3E59C/func_800D4268.s")
#endif

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */



void func_800D4868(int arg0) {
    int v;
    if (D_8020AD6C->unk138 != 0 && (D_8020AD6C->unk13C == 2 || D_8020AD6C->unk13C == 4 || D_8020AD6C->unk13C == 7)) {
        return;
    }
    D_8020AD64->unk145 = 0;
    if (arg0 < 0x20) {
        if (D_8020FED4 != 0) {
            v = D_8012FC40[arg0];
        } else {
            v = D_8012FBC0[arg0];
        }
    } else {
        v = D_8020AD68->unkDC[arg0 - 0x20];
    }
    if (v >= 0) {
        func_800D4948_func_800D4868(D_8020AD74, D_8020AD6C, D_8020AD78, v);
        D_8020AD64->unk145 = v + 1;
    }
}

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

void func_800D4948(char *arg0, char *arg1, char *arg2, s32 arg3) {
    u8 *p;
    switch (arg3) {
    case 0:
        p = (*((u8**)((char*)(arg2)+0x60)));
        (*((u8**)((char*)(arg1)+0x138))) = p;
        (*((u8**)((char*)(arg0)+0x5C))) = p;
        if ((*((u8*)((char*)(arg0)+0x26))) & 0x80) {
            *(*((u8**)((char*)(arg2)+0x60))) = 9;
        } else {
            *(*((u8**)((char*)(arg2)+0x60))) = 8;
        }
        (*((u8*)((char*)(arg0)+0x145))) = 1;
        break;
    case 1:
        p = (*((u8**)((char*)(arg2)+0x64)));
        (*((u8**)((char*)(arg1)+0x138))) = p;
        (*((u8**)((char*)(arg0)+0x5C))) = p;
        if ((*((u8*)((char*)(arg0)+0x26))) & 0x80) {
            *(*((u8**)((char*)(arg2)+0x64))) = 4;
        } else {
            *(*((u8**)((char*)(arg2)+0x64))) = 3;
        }
        (*((u8*)((char*)(arg0)+0x145))) = 2;
        break;
    case 2:
        p = (*((u8**)((char*)(arg2)+0x68)));
        (*((u8**)((char*)(arg1)+0x138))) = p;
        (*((u8**)((char*)(arg0)+0x5C))) = p;
        if ((*((u8*)((char*)(arg0)+0x26))) & 0x80) {
            *(*((u8**)((char*)(arg2)+0x68))) = 0xE;
        } else {
            *(*((u8**)((char*)(arg2)+0x68))) = 0xF;
        }
        (*((u8*)((char*)(arg0)+0x145))) = 3;
        break;
    }
    (*((s32*)((char*)(arg0)+0x54))) = 0x80;
    (*((s32*)((char*)(arg1)+0x13C))) = 3;
    (*((u8*)((char*)(arg0)+0x58))) = 3;
    (*((s32*)((char*)(arg1)+0x104))) &= 0xFFFDFFFF;
}

/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

void func_800D4A5C(char *arg0, char *arg1) {
    (*((s32*)((char*)(arg0)+0x54))) = 0;
    (*((s32*)((char*)(arg1)+0x13C))) = 0;
    (*((u8*)((char*)(arg0)+0x58))) = 0;
    (*((s32*)((char*)(arg1)+0x138))) = 0;
    (*((s32*)((char*)(arg0)+0x5C))) = 0;
    (*((u8*)((char*)(arg0)+0x145))) = 0;
}

/* NON_MATCHING candidate (wave203 w2) -- NOT matched. Piece: src/f3E59C.c.
 * func_800D4A78, 1548B. No prototype in prototypes.h;
 * definition void(void); callee func_800D5084 absent from
 * prototypes.h, local extern. Period = D_8020FED4 ? 30 : 60;
 * Q = D_8020AD64 byte +0x28 &= 0x7F. When D_8020C080 is
 * zero, scans byte pairs at *(D_8020AD78+0x48) until a 0xFF
 * first byte; for each pair whose first byte equals
 * D_8020C0C0, temporarily sets D_8020C0C0 to the second
 * byte, calls func_800D5084, and restores it. When
 * D_8020C080 == 1 and D_8020C0C0 < limit (15 when
 * D_8020FED4 nonzero, else 18), dispatches on D_8020C0C0
 * (jump tables jtbl_80135FD8/jtbl_80136014): 5 ->
 * func_800D5224, 13/16 -> func_800D5378, 14/17 ->
 * func_800D54D0, 3/10/11 (nonzero) or 3/13/14 (zero) ->
 * func_800D5628, otherwise func_800D5084; the two tables
 * are kept duplicated as in asm. When D_8020C080 == 1 and
 * D_8020C0C0 >= limit, temporarily subtracts limit, calls
 * func_800D57C4, and restores. Unless D_8020C080 == 4,
 * returns. Again Q byte +0x28 &= 0x7F; when D_8020C2D0
 * counts down to zero, calls gameFreePaletteCycleLayer
 * (D_8020FED4 nonzero) or gameStartFadeFromColor(60,
 * D_8020C2D8), sets D_8020C2E4 = 3 and D_8020C070 = 1.
 * When D_8020C0F4 is nonzero: decrements it only when s16
 * Q+0x14 == 0 and s16 D_8020AD74+0x14 is 0, 0x16 or 0x17.
 * Else with gameChancePercent(50): pick = gameRand() % 3,
 * or (gameRand() & 1) + 1 when D_8020AD6C+4 == 0x12;
 * func_800D4948(Q, D_8020AD5C, D_8020AD68, pick),
 * func_800D4A5C(D_8020AD74, D_8020AD6C), D_8020C0C0
 * temporarily 0 for func_800B8700(pick), func_800D5084.
 * Else pick = gameRand() % 5 + 6, or gameRand() % 3 + 8
 * when D_8020AD5C+4 == 0x12, with pick 10 remapped to 11
 * (D_8020FED4 nonzero) or 12; D_8020C0C0 temporarily pick
 * for func_800B8700(pick); sub = 0/1/2 for pick 6-7/8-10/
 * 11-12 (jump table jtbl_8013605C); func_800D4948
 * (D_8020AD74, D_8020AD6C, D_8020AD78, sub),
 * func_800D4A5C(Q, D_8020AD5C), func_800D5084. After
 * either pick, when D_8020C0F4 == period: R = D_8020AD60
 * byte +4 = D_8020C084 (doubled when D_8020FED4 is zero),
 * byte +3 = 1, D_8020C0F4 = period, R+0x188 = 9.
 * Fields by offset.
 */

#ifdef NON_MATCHING
extern void func_800D5084(void);

#define D4A78_FINISH()                                                  \
    do {                                                               \
        if (D_8020C0F4 == period) {                                    \
            char *r_ = (char *)D_8020AD60;                             \
            r_[4] = (char)(D_8020FED4 != 0 ? D_8020C084                \
                                           : 2 * D_8020C084);          \
            r_[3] = 1;                                                 \
            D_8020C0F4 = period;                                       \
            *(s32 *)(r_ + 0x188) = 9;                                  \
        }                                                              \
    } while (0)

void func_800D4A78(void) {
    s32 period = D_8020FED4 != 0 ? 30 : 60;
    char *q = (char *)D_8020AD64;
    s32 limit;
    s32 pick;
    s32 saved;

    q[0x28] &= 0x7F;
    if (D_8020C080 == 0) {
        u8 *ptr = *(u8 **)((char *)D_8020AD78 + 0x48);

        while (ptr[0] != 0xFF) {
            if (D_8020C0C0 == ptr[0]) {
                saved = D_8020C0C0;
                D_8020C0C0 = ptr[1];
                func_800D5084();
                D_8020C0C0 = saved;
            }
            ptr += 2;
        }
    }
    limit = D_8020FED4 != 0 ? 15 : 18;
    if (D_8020C080 == 1 && D_8020C0C0 < limit) {
        if (D_8020FED4 != 0) {
            switch (D_8020C0C0) {
            default:
                func_800D5084();
                break;
            case 5:
                func_800D5224();
                break;
            case 13:
                func_800D5378();
                break;
            case 14:
                func_800D54D0();
                break;
            case 3:
            case 10:
            case 11:
                func_800D5628();
                break;
            }
        } else {
            switch (D_8020C0C0) {
            default:
                func_800D5084();
                break;
            case 5:
                func_800D5224();
                break;
            case 16:
                func_800D5378();
                break;
            case 17:
                func_800D54D0();
                break;
            case 3:
            case 13:
            case 14:
                func_800D5628();
                break;
            }
        }
    } else if (D_8020C080 == 1 && D_8020C0C0 >= limit) {
        saved = D_8020C0C0;
        D_8020C0C0 = saved - limit;
        func_800D57C4();
        D_8020C0C0 = saved;
    }
    if (D_8020C080 != 4) {
        return;
    }
    q = (char *)D_8020AD64;
    q[0x28] &= 0x7F;
    if (D_8020C2D0 != 0 && --D_8020C2D0 == 0) {
        if (D_8020FED4 != 0) {
            gameFreePaletteCycleLayer();
        } else {
            gameStartFadeFromColor(60, D_8020C2D8);
        }
        D_8020C2E4 = 3;
        D_8020C070 = 1;
    }
    if (D_8020C0F4 != 0) {
        char *s = (char *)D_8020AD74;

        if (*(s16 *)(q + 0x14) == 0 &&
            (*(s16 *)(s + 0x14) == 0 || *(s16 *)(s + 0x14) == 0x16 ||
             *(s16 *)(s + 0x14) == 0x17)) {
            D_8020C0F4--;
        }
        return;
    }
    if (gameChancePercent(50) != 0) {
        pick = (s32)((u32)gameRand() % 3);
        if (*(s32 *)((char *)D_8020AD6C + 4) == 0x12) {
            pick = (gameRand() & 1) + 1;
        }
        func_800D4948((char *)D_8020AD64, (char *)D_8020AD5C,
                      (char *)D_8020AD68, pick);
        func_800D4A5C((char *)D_8020AD74, (char *)D_8020AD6C);
        saved = D_8020C0C0;
        D_8020C0C0 = 0;
        func_800B8700(pick);
        func_800D5084();
        D_8020C0C0 = saved;
        D4A78_FINISH();
        return;
    }
    pick = (s32)((u32)gameRand() % 5) + 6;
    if (*(s32 *)((char *)D_8020AD5C + 4) == 0x12) {
        pick = (s32)((u32)gameRand() % 3) + 8;
    }
    if (pick == 10) {
        pick = D_8020FED4 != 0 ? 11 : 12;
    }
    saved = D_8020C0C0;
    D_8020C0C0 = pick;
    func_800B8700(pick);
    {
        s32 sub;

        switch (pick - 6) {
        case 0:
        case 1:
            sub = 0;
            break;
        case 2:
        case 3:
        case 4:
            sub = 1;
            break;
        default:
            sub = 2;
            break;
        }
        func_800D4948((char *)D_8020AD74, (char *)D_8020AD6C,
                      (char *)D_8020AD78, sub);
    }
    func_800D4A5C((char *)D_8020AD64, (char *)D_8020AD5C);
    func_800D5084();
    D_8020C0C0 = saved;
    D4A78_FINISH();
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f3E59C/func_800D4A78.s")
#endif

/* NON_MATCHING candidate (wave189 w4) -- NOT matched. Piece: src/f3E59C.c.
 * Best known diff: none recorded (not in docs/near-misses.md).
 *
 * Game code, no canonical name; semantics read from the asm.
 * void func_800D5084(void)
 * (no prototype in include/prototypes.h. D_8020AD64/
 * D_8020AD5C are struct pointers in include/globals.h, cast
 * to char* at the use site; D_8020FED8/D_8020C104/
 * D_8020C2E4/D_8020C0F4/D_8020FED4/D_8020C0C0/D_8020C0F0/
 * D_8020C080 are s32 and D_801305B4/D_801305A0 are u8[].
 * D_80136078 is not in the header; ROM holds the double 90.0
 * there, written as a literal. Callees are in
 * include/prototypes.h.)
 *
 * Returns unless the s16 at D_8020AD64+0x14 is 0 or 0x16, and
 * unless the word at D_8020AD5C+0x190 is at least 2. If
 * func_800CE1E0(float at D_8020AD5C+0x28, float at
 * D_8020AD5C+0x170) is above 90.0 (compared in double), the
 * u16 at D_8020AD5C+0x124 is neither 3 nor 4, and not
 * (D_8020FED8 == 1 && D_8020C104 == 0 && D_8020C2E4 != 0):
 * stores 0x1F at D_8020AD64+0x36, sets bits 0x88 of the byte
 * at D_8020AD64+0x28, calls func_800D1ACC(), returns.
 * Otherwise, if D_8020C0F4 is nonzero, decrements it and
 * returns. Else calls func_800D59E8() with the byte at
 * (D_8020FED4 ? D_801305B4 : D_801305A0)[D_8020C0C0], zeroes
 * D_8020C0F0, and sets D_8020C0F4 to 0x1E if D_8020FED4 else
 * 0x3C (the asm's D_8020C080 == 4 distinction on that path
 * stores 0x3C either way).
 */

#ifdef NON_MATCHING
void func_800D5084(void) {
    char *p64 = (char *)D_8020AD64;
    char *p5c;
    s16 kind = *(s16 *)(p64 + 0x14);
    if (kind != 0 && kind != 0x16) {
        return;
    }
    p5c = (char *)D_8020AD5C;
    if (*(s32 *)(p5c + 0x190) < 2) {
        return;
    }
    if (90.0 < (f64)func_800CE1E0(*(f32 *)(p5c + 0x28),
                                  *(f32 *)(p5c + 0x170)) &&
        *(u16 *)((char *)D_8020AD5C + 0x124) != 3 &&
        *(u16 *)((char *)D_8020AD5C + 0x124) != 4 &&
        !(D_8020FED8 == 1 && D_8020C104 == 0 && D_8020C2E4 != 0)) {
        p64 = (char *)D_8020AD64;
        *(u8 *)(p64 + 0x36) = 0x1F;
        *(u8 *)(p64 + 0x28) |= 0x88;
        func_800D1ACC();
        return;
    }
    if (D_8020C0F4 != 0) {
        D_8020C0F4--;
        return;
    }
    func_800D59E8((D_8020FED4 != 0 ? D_801305B4
                                   : D_801305A0)[D_8020C0C0]);
    D_8020C0F0 = 0;
    D_8020C0F4 = D_8020FED4 != 0 ? 0x1E : 0x3C;
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f3E59C/func_800D5084.s")
#endif

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped).
   Exception-view casts where the canonical decl differs from the
   local view this function was matched with. */




void func_800D5224(void) {
    if (D_8020C0F4 == 0) {
        if (*(short *)((*((char**)&D_8020AD64)) + 0x14) == 0 && *(int *)((*((char**)&D_8020AD5C)) + 0x190) >= 2) {
            if (D_80136080 < func_800CE1E0(*(float *)((*((char**)&D_8020AD5C)) + 0x28), *(float *)((*((char**)&D_8020AD5C)) + 0x170))
                && *(unsigned short *)((*((char**)&D_8020AD5C)) + 0x124) != 3
                && *(unsigned short *)((*((char**)&D_8020AD5C)) + 0x124) != 4
                && !(D_8020FED8 == 1 && D_8020C104 == 0 && D_8020C2E4 != 0)) {
                ((char*)D_8020AD64)[0x36] = 0x1F;
                ((char*)D_8020AD64)[0x28] |= 0x88;
            } else {
                unsigned char temp = D_8020C0F0 & 1; temp += 0x1D; D_8020C0F0++;
                if (D_8020FED4 != 0) { D_8020C0F4 = 0x1E; } else { D_8020C0F4 = 0x3C; }
                func_800D59E8_func_800D5224(temp);
            }
        }
    } else {
        D_8020C0F4--;
    }
}

/* Converted wave173 w1 tranche 3: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */

float func_800CE1E0_func_800D5378(float, float);
void func_800D59E8_func_800D5378(int, int *);
void func_800D5378_func_800D5378(void) {
    int a;
    if (D_8020C0F4 == 0) {
        if (D_8020AD64->unk14 == 0 && D_8020AD5C->unk190 >= 2) {
            if (D_80136088 < (double)func_800CE1E0_func_800D5378(D_8020AD5C->unk28, D_8020AD5C->unk170)) {
                if (D_8020AD5C->unk124 != 3 && D_8020AD5C->unk124 != 4 && (D_8020FED8 != 1 || D_8020C104 != 0 || D_8020C2E4 == 0)) {
                    D_8020AD64->unk36 = 0x1F;
                    D_8020AD64->unk28 |= 0x88;
                    return;
                }
            }
            a = (D_8020C0F0 & 1) ? 0x16 : 0x1E;
            D_8020C0F0++;
            D_8020C0F4 = D_8020FED4 != 0 ? 0x1E : 0x3C;
            func_800D59E8_func_800D5378(a, &D_8020C0F0);
        }
    } else {
        D_8020C0F4--;
    }
}

/* Converted wave172 w1 tranche 2: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */

float func_800CE1E0_func_800D54D0(float, float);
void func_800D59E8_func_800D54D0(int, int *);

void func_800D54D0_func_800D54D0(void) {
    int v;
    if (D_8020C0F4 == 0) {
        if (D_8020AD64->unk14 == 0 && D_8020AD5C->unk190 >= 2) {
            if (D_80136090 < (double)func_800CE1E0_func_800D54D0(D_8020AD5C->unk28, D_8020AD5C->unk170)) {
                if (D_8020AD5C->unk124 != 3 && D_8020AD5C->unk124 != 4 &&
                    (D_8020FED8 != 1 || D_8020C104 != 0 || D_8020C2E4 == 0)) {
                    D_8020AD64->unk36 = 0x1F;
                    D_8020AD64->unk28 |= 0x88;
                    return;
                }
            }
            if (D_8020C0F0 & 1) {
                v = 0x17;
            } else {
                v = 0x1E;
            }
            D_8020C0F0++;
            if (D_8020FED4 != 0) {
                D_8020C0F4 = 0x1E;
            } else {
                D_8020C0F4 = 0x3C;
            }
            func_800D59E8_func_800D54D0(v, &D_8020C0F0);
        }
    } else {
        D_8020C0F4--;
    }
}

/* Converted wave172 w1 tranche 2: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */

float func_800CE1E0_func_800D5628(float, float);
void func_800D59E8_func_800D5628(int);
void func_800D5628_func_800D5628(void) {
    int x;
    if (func_800CE1E0_func_800D5628(D_8020AD5C->unk28, D_8020AD5C->unk170) > D_80136098) {
        if (D_8020AD5C->unk124 != 3 && D_8020AD5C->unk124 != 4) {
            if (!(D_8020FED8 == 1 && D_8020C104 == 0 && D_8020C2E4 != 0)) {
                D_8020AD64->unk36 = 0x1F;
                D_8020AD64->unk28 |= 0x88;
                return;
            }
        }
    }
    if (D_8020AD64->unk14 == 0x16 && D_8020AD5C->unk190 >= 2) {
        if (D_8020C0F4 == 0) {
            if (D_8020FED4 != 0) {
                x = D_801305B4[D_8020C0C0];
            } else {
                x = D_801305A0[D_8020C0C0];
            }
            func_800D59E8_func_800D5628(x);
            D_8020C0F0 = 0;
            if (D_8020FED4 != 0) {
                D_8020C0F4 = 0x1E;
            } else {
                D_8020C0F4 = 0x3C;
            }
            return;
        } else {
            D_8020C0F4--;
            return;
        }
    }
    D_8020AD64->unk36 = 0x30;
    D_8020AD64->unk28 |= 0x88;
}

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */



void func_800D57C4(void) {
    u8 a1;
    u8 *p;
    p = (u8 *)((*((s32*)((char*)(D_8020AD68)+0x34))) + D_8020C0C0);
    a1 = *p;
    if (func_800CE1E0((D_8020AD5C->unk28), (D_8020AD5C->unk170)) > D_801360A0) {
        if ((D_8020AD5C->unk124) != 3 && (D_8020AD5C->unk124) != 4) {
            if (!(D_8020FED8 == 1 && D_8020C104 == 0 && D_8020C2E4 != 0)) {
                (D_8020AD64->unk36) = 0x1F;
                (D_8020AD64->unk28) |= 0x88;
                return;
            }
        }
    }
    if (a1 == D_801305C4[(D_8020AD5C->unk4)]) {
        if ((D_8020AD64->unk14) == 0x16 && (D_8020AD5C->unk190) >= 2) {
            if (D_8020C0F4 == 0) {
                func_800D59E8_func_800D57C4(a1);
                D_8020C0F0 = 0;
                if (D_8020FED4 != 0) {
                    D_8020C0F4 = 0x1E;
                } else {
                    D_8020C0F4 = 0x3C;
                }
            } else {
                D_8020C0F4--;
            }
            return;
        }
        (D_8020AD64->unk36) = 0x30;
        (D_8020AD64->unk28) |= 0x88;
        return;
    }
    if ((D_8020AD64->unk14) == 0 || (D_8020AD64->unk14) == 0x16) {
        if ((D_8020AD5C->unk190) >= 2) {
            if (D_8020C0F4 == 0) {
                func_800D59E8_func_800D57C4(a1);
                D_8020C0F0 = 0;
                if (D_8020FED4 != 0) {
                    D_8020C0F4 = 0x1E;
                } else {
                    D_8020C0F4 = 0x3C;
                }
            } else {
                D_8020C0F4--;
            }
            return;
        }
    }
}

/* Converted wave177 w1 tranche 7: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */

void func_800D59E8(u8 a) {
    D_8020AD64->unk36 = a;
    D_8020AD60->unk28 = D_8020AD64->unk36;
    D_8020AD64->unk28 = 0x80;
}

/* NON_MATCHING candidate (wave198 w4) -- NOT matched. Piece: src/f3E59C.c.
 * func_800D5A20, 924B. No prototype in prototypes.h.
 * D_8020C234 and the D_8013083C/D_8013087C/
 * D_801308BC/D_801308CC tables are absent from
 * globals.h, local externs; D_8020ADxx header struct
 * pointers cast to char*. Returns at once when word
 * D_8020AD5C+0x104 bit 0x20000 is set, when word
 * D_8020FE80+0x58 == 1 with D_8020C104 == 0 and
 * D_8020C2E4 nonzero, when s16 D_8020AD64+0x30 is
 * zero, or when byte D_8020AD64+0x58 is 4. Table
 * index ((word D_8020AD64+0x174 << 2) & 0xF8) +
 * (D_8020C234 & 7) gives half = D_8013083C[idx] / 2
 * and amount = (D_8013087C[idx] + 0x12C) / 2, with
 * mode starting at 2. When word D_8020AD70+0xF0 is
 * positive and not (word D_8020FE80+0x54 nonzero
 * with byte D_8020AD74+0x446 zero): that word
 * zeroes, func_800F2DB0(D_8020AD70) nonzero sets
 * byte D_8020AD60+0x8A = 0xF0, mode 4, amount 0x12C
 * and finishes below; zero returns. Otherwise byte
 * D_8020AD64+0x58 of 7 returns, and byte
 * D_8020AD64+0x79 bit 0x80 clears itself and, when
 * word D_8020AD74+0x170 equals s16 D_8020AD74+0x30,
 * s16 D_8020AD64+0x30 < 0x65 and byte
 * D_8020AD74+0x2E is zero, func_800F2DB0(D_8020AD70)
 * nonzero with word D_8020FE80+0x54 zero or byte
 * D_8020AD74+0x449 nonzero plays sound 0x8D, sets
 * byte D_8020AD74+0x2E = 1, mode 7, amount += 0x5A
 * and finishes. Failing that, byte D_8020AD64+0x58
 * of 2, word D_8020AD64+0x60 below half + 0x12C, or
 * word D_8020FE80+0x54 nonzero with byte
 * D_8020AD74+0x44A zero returns; else word
 * D_8020AD64+0x60 zeroes and
 * func_800F2DB0(D_8020AD70) must be nonzero.
 * Finish: signed byte at word D_8020AD78+0x5C +
 * D_8020C234 indexes D_801308BC; a nonnegative byte
 * there makes that address the result, a negative
 * byte b makes D_801308CC + (s8)(-1 - b) * 2 +
 * (byte D_8020AD64+0x26 bit 0x80 clear) the result.
 * The result stores to word D_8020AD5C+0x138 and
 * word D_8020AD64+0x5C, mode to word
 * D_8020AD5C+0x13C and byte D_8020AD64+0x58, amount
 * to word D_8020AD64+0x54, and word
 * D_8020AD5C+0x104 loses bit 0x20000.
 */

#ifdef NON_MATCHING
extern s32 D_8020C234;
extern u8 D_8013083C[];
extern u8 D_8013087C[];
extern s8 D_801308BC[];
extern char D_801308CC[];

void func_800D5A20(void) {
    s32 mode = 2;
    s32 amount;
    s32 half;
    s32 index;
    s32 state;

    if ((*(s32 *)((char *)D_8020AD5C + 0x104) & 0x20000) != 0) {
        return;
    }
    if (*(s32 *)((char *)&D_8020FE80 + 0x58) == 1 &&
        D_8020C104 == 0 && D_8020C2E4 != 0) {
        return;
    }
    if (*(s16 *)((char *)D_8020AD64 + 0x30) == 0) {
        return;
    }
    index = ((*(s32 *)((char *)D_8020AD64 + 0x174) << 2) & 0xF8) +
            (D_8020C234 & 7);
    half = D_8013083C[index] / 2;
    amount = (D_8013087C[index] + 0x12C) / 2;
    state = (u8)((char *)D_8020AD64)[0x58];
    if (state == 4) {
        return;
    }
    if (*(s32 *)((char *)D_8020AD70 + 0xF0) > 0 &&
        !(*(s32 *)((char *)&D_8020FE80 + 0x54) != 0 &&
          (u8)((char *)D_8020AD74)[0x446] == 0)) {
        *(s32 *)((char *)D_8020AD70 + 0xF0) = 0;
        if (func_800F2DB0((Struct_800F2DB0S *)D_8020AD70) == 0) {
            return;
        }
        ((char *)D_8020AD60)[0x8A] = 0xF0;
        mode = 4;
        amount = 0x12C;
        goto finish;
    }
    if (state == 7) {
        return;
    }
    if (((u8)((char *)D_8020AD64)[0x79] & 0x80) != 0) {
        ((char *)D_8020AD64)[0x79] &= 0x7F;
        if (*(s32 *)((char *)D_8020AD74 + 0x170) ==
                *(s16 *)((char *)D_8020AD74 + 0x30) &&
            *(s16 *)((char *)D_8020AD64 + 0x30) < 0x65 &&
            (u8)((char *)D_8020AD74)[0x2E] == 0 &&
            func_800F2DB0((Struct_800F2DB0S *)D_8020AD70) != 0 &&
            (*(s32 *)((char *)&D_8020FE80 + 0x54) == 0 ||
             (u8)((char *)D_8020AD74)[0x449] != 0)) {
            gamePlaySound(0x8D);
            ((char *)D_8020AD74)[0x2E] = 1;
            mode = 7;
            amount += 0x5A;
            goto finish;
        }
    }
    if ((u8)((char *)D_8020AD64)[0x58] == 2) {
        return;
    }
    if (*(s32 *)((char *)D_8020AD64 + 0x60) < half + 0x12C) {
        return;
    }
    if (*(s32 *)((char *)&D_8020FE80 + 0x54) != 0 &&
        (u8)((char *)D_8020AD74)[0x44A] == 0) {
        return;
    }
    *(s32 *)((char *)D_8020AD64 + 0x60) = 0;
    if (func_800F2DB0((Struct_800F2DB0S *)D_8020AD70) == 0) {
        return;
    }
finish:
    {
        s8 *entry = D_801308BC +
                    *(s8 *)(*(char **)((char *)D_8020AD78 + 0x5C) +
                            D_8020C234);
        char *result;

        if (*entry >= 0) {
            result = (char *)entry;
        } else {
            result = D_801308CC + (s8)(-1 - *entry) * 2 +
                     (((u8)((char *)D_8020AD64)[0x26] & 0x80) == 0);
        }
        *(char **)((char *)D_8020AD5C + 0x138) = result;
        *(char **)((char *)D_8020AD64 + 0x5C) = result;
    }
    *(s32 *)((char *)D_8020AD5C + 0x13C) = mode;
    ((char *)D_8020AD64)[0x58] =
        *(s32 *)((char *)D_8020AD5C + 0x13C);
    *(s32 *)((char *)D_8020AD64 + 0x54) = amount;
    *(s32 *)((char *)D_8020AD5C + 0x104) &= ~0x20000;
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f3E59C/func_800D5A20.s")
#endif

/* NON_MATCHING candidate (wave188 w4) -- NOT matched. Piece: src/f3E59C.c.
 * Best known diff: none recorded (not in docs/near-misses.md).
 *
 * Game code, no canonical name; semantics read from the asm.
 * void func_800D5DBC(s32 id, s32 value)
 * (no prototype in include/prototypes.h. D_8020AD74/78/6C are
 * struct pointers in include/globals.h, cast to char* at the
 * use site; D_8020C234, D_801308BC, D_801308CC are not in the
 * header, local externs below.)
 *
 * No-op unless the s16 at D_8020AD74+0x30 is nonzero and id
 * differs from the byte at D_8020AD74+0x58. Picks a table
 * pointer: byte b = *(s8 *)(*(char **)D_8020C234-word +
 * *(s32 *)(D_8020AD78+0x5C)) indexes the s8 table D_801308BC;
 * if that entry is >= 0 the pointer is &D_801308BC[b], else it
 * is &D_801308CC[2 * (s8)(-1 - entry) + (bit 0x80 of the byte
 * at D_8020AD74+0x26 ? 0 : 1)]. The pointer is stored at
 * D_8020AD6C+0x138 and D_8020AD74+0x5C, id at D_8020AD6C+0x13C
 * and (as a byte) D_8020AD74+0x58, value at D_8020AD74+0x54,
 * and bit 0x00020000 of the word at D_8020AD6C+0x104 is cleared.
 */

extern s32 D_8020C234;
extern s8 D_801308BC[];
extern char D_801308CC[];

#ifdef NON_MATCHING
void func_800D5DBC(s32 id, s32 value) {
    char *p74 = (char *)D_8020AD74;
    char *p6c = (char *)D_8020AD6C;
    s8 entry;
    s8 index;
    char *picked;
    if (*(s16 *)(p74 + 0x30) == 0) {
        return;
    }
    if (id == *(u8 *)(p74 + 0x58)) {
        return;
    }
    index = *(s8 *)((char *)D_8020C234 +
                     *(s32 *)((char *)D_8020AD78 + 0x5C));
    entry = D_801308BC[index];
    if (entry >= 0) {
        picked = (char *)&D_801308BC[index];
    } else {
        picked = &D_801308CC[2 * (s8)(-1 - entry) +
                             ((*(u8 *)(p74 + 0x26) & 0x80) ? 0 : 1)];
    }
    *(char **)(p6c + 0x138) = picked;
    *(char **)(p74 + 0x5C) = picked;
    *(s32 *)(p6c + 0x13C) = id;
    *(u8 *)(p74 + 0x58) = (u8)*(s32 *)(p6c + 0x13C);
    *(s32 *)(p74 + 0x54) = value;
    *(s32 *)(p6c + 0x104) &= 0xFFFDFFFF;
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f3E59C/func_800D5DBC.s")
#endif
