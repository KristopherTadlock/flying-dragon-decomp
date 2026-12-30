#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"
void func_800F3130_func_800F344C(s32);
void func_800F3300_func_800F344C(s32, s32);
void func_800D7EBC_func_800F344C(char*);
void func_800F3054_func_800F344C(s32, s32);
void func_80115F60_func_800F344C(s32, s32);
void gameFreePaletteCycleLayer_func_800F40A0(void);
void gameStartFadeFromColor_func_800F40A0(s32, s32);
void func_800DC350_func_800F40A0();
s32 func_800ED978_func_800F40A0();
void func_800F4CD0_func_800F41B4(void);
s32 func_800F8840_func_800F41B4(void);
void func_800A9A90_func_800F42FC(void);
void func_800DC350_func_800F42FC();
void func_800DC480_func_800F42FC(void);
void func_800DC524_func_800F42FC(s32);
void func_800F446C_func_800F42FC(void);
void func_800F8908_func_800F42FC(void);
s32 func_800FA500_func_800F42FC(void);
void func_800FDF94_func_800F42FC(void);
void func_800FFA98_func_800F42FC(void);
void func_800B4ADC_func_800F4CD0(void);
void func_800DC350_func_800F4D50();
s32 func_800ED978_func_800F4D50();
void func_800FF440_func_800F4D50(void);
void func_800FFA98_func_800F4D50(void);
s32 gamePlaySound_func_800F4F24();
s32 func_800DB5B0_func_800F4F24();
void func_800DC480_func_800F4F24(void);
void func_800DE5E0_func_800F4F24(void);
void func_800DED20_func_800F4F24();
s32 func_800ED978_func_800F4F24();
void func_800F9300_func_800F4F24();

/* Converted wave174 w1 tranche 4: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */

void func_800F2E00(s32 idx) {
    Struct_8020B780 *a;
    Struct_8020AEA8 *b;
    s32 i;
    s32 j;
    a = &D_8020B780[idx];
    for (i = 0; i < 10; i++) {
        a->unk443[i] = 0;
    }
    b = &D_8020AEA8[idx];
    if ((b->unkA3 & 0xC0) == 0x40) {
        a->unk443[7] = 1;
        a->unk443[6] = 1;
        a->unk443[5] = 1;
        a->unk443[3] = 1;
        if (D_80209190 < 6) {
            if ((idx != 0 ? D_8020FFF0 : D_8020FFE4) == 0 &&
                D_8020C294 == 0) {
                goto tail;
            }
        }
        a->unk443[0] = 1;
        for (i = 1; i < 10; i++) {
            a->unk443[i] = 1;
        }
        a->unk420 = 0x1E;
    } else {
        for (i = 0; i < 10; i++) {
            for (j = 0; j < 15; j++) {
                if (a->unk434[j] == D_80130230[i]) {
                    a->unk443[i] = 1;
                }
            }
        }
        if (a->unk443[3] != 0) {
            a->unk420 = 0x1E;
        }
    }
tail:
    if (a->unk443[4] != 0 && a->unk1A4 < a->unk1A5) {
        a->unk1A4++;
    }
    if (a->unk443[8] != 0 && a->unk1A4 < a->unk1A5) {
        a->unk1A4++;
    }
}

/* NON_MATCHING candidate (wave187 w4) -- NOT matched. Piece: src/f5DA00.c.
 * Best known diff: 180 (docs/near-misses.md wave 158, stale main).
 *
 * Game code, no canonical name; semantics read from the asm.
 * void func_800F3054(s32 idx, s32 slot)
 * (prototype in include/prototypes.h; D_8020C038 is s32 and
 * D_8020FE80/D_8020B780 are structs in include/globals.h, the
 * D_801302xx words are not there; all declared locally as byte
 * views.)
 *
 * Searches 25 records of 0x38 bytes starting at
 * D_8020FE80 + 1400 * D_8020C038 + 0x505E for the byte at
 * D_8013023C[slot - 9], checking four u16 fields 0xE apart in
 * each record; a hit returns without storing. On a miss it
 * copies the word D_80130224[slot] to
 * D_8020B780 + 1116 * idx + 0x2F8, and when slot == 0x10 (the
 * asm compares &D_8013023C[slot] against D_8013024C) also
 * stores 0x1E at +0x420 of the same record.
 */

extern u8 D_8013023C[];
extern s32 D_80130224[];

#ifdef NON_MATCHING
void func_800F3054(s32 idx, s32 slot) {
    u8 *rec = D_8020FE80 + 1400 * D_8020C038 + 0x505E;
    u8 key = D_8013023C[slot - 9];
    u8 *dst;
    s32 i;
    for (i = 0; i < 25; i++) {
        if (key == *(u16 *)rec || key == *(u16 *)(rec + 0xE) ||
            key == *(u16 *)(rec + 0x1C) || key == *(u16 *)(rec + 0x2A)) {
            return;
        }
        rec += 0x38;
    }
    dst = D_8020B780 + 1116 * idx;
    *(s32 *)(dst + 0x2F8) = D_80130224[slot];
    if (slot == 0x10) {
        *(s32 *)(dst + 0x420) = 0x1E;
    }
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f5DA00/func_800F3054.s")
#endif

/* Converted wave182 w1 tranche 12: typed reconstruction; local
   struct layouts moved to proposals/structs-additions.diff,
   externs via shared headers. Local prototypes kept. */
void func_800F3130(s32 arg0) {
    Struct_800F3130S_B780 *p;
    s32 i;
    switch (D_8020C298) {
    case 0:
        ((Struct_800F3130S_BA78*)&D_8020BA78)[arg0].unk0 = 6;
        break;
    case 1:
        ((Struct_800F3130S_BA78*)&D_8020BA78)[arg0].unk0 = 0x140;
        break;
    case 2:
        p = &((Struct_800F3130S_B780*)((Struct_800F3130S_B780*)&D_8020B780))[arg0];
        if (arg0) {}
        p->unk2F8 = 0x200;
        for (i = 0; i < 100; i++) {
            if ((*((Struct_800F3130S_OUT*)&D_8020FE80)).unk505E[D_8020C038].unk0[i].unk0 == 0xB8) {
                p->unk2F8 = 0;
            }
        }
        p->unk2F8 |= 1;
        break;
    }
}

/* Converted wave177 w1 tranche 7: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */

void func_800F3300(int a0, int a1) { int *p = &a0; }

/* Converted wave176 w1 tranche 6: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */

void func_800F330C(int arg0) {
    if (arg0 == 2) {
        D_80209234 &= ~1;
    }
    if (arg0 == D_8020C038) {
        D_80209234 &= ~1;
    }
}

/* Converted wave176 w1 tranche 6: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */

void func_800F335C(int arg0) { if (arg0 == D_8020C038) { D_80209234 &= ~2; } }

/* Converted wave177 w1 tranche 7: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */

void func_800F338C(void) { D_80209234 &= ~4; }

/* Converted wave173 w1 tranche 3: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */

void func_800F33A8(void) {
    if (D_8020AE9C == D_8020C038) {
        D_80209234 &= ~8;
    }
}

/* Converted wave175 w1 tranche 5: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */

void func_800F33E0(void) {
    if (D_8020AE9C == D_8020C038) {
        D_80209234 |= 0x10;
    }
}

/* Converted wave174 w1 tranche 4: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */

void func_800F3414(void) {
    if (D_8020AE9C == D_8020C038) {
        D_80209234 &= ~0x20;
    }
}

/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */






void func_800F344C(void) {
    func_80115F60_func_800F344C((*((u8*)((char*)(((char*)&D_8020B780+(0)*1116))+0x3C))), (*((u8*)((char*)(((char*)&D_8020B780+(1)*1116))+0x3C))));
    D_8020C304 = 0;
    D_8020C26B = 0;
    switch ((D_8020FE80.unk70)) {
    case 0:
        D_8020C308 = 1.0f;
        break;
    case 1:
        D_8020C308 = D_80136A00;
        break;
    case 2:
        D_8020C308 = D_80136A04;
        break;
    case 3:
        D_8020C308 = D_80136A08;
        break;
    }
    if (D_8012249C == 0) {
        D_8020C2C8 = 0;
    } else {
        D_8020C2C8 = 1;
    }
    D_8020C2CC = 0;
    D_8020C2D0 = 0;
    D_8020C2D4 = 0;
    D_8020C2D8 = 0;
    (D_8020AEA8[0].unkA3) &= 0x3F;
    (D_8020AEA8[1].unkA3) &= 0x3F;
    (D_801224C0[1].unk2C0) = 0;
    (D_801224C0[0].unk2C0) = (D_801224C0[1].unk2C0);
    (D_8020AEA8[1].unk30) = 0;
    (D_8020AEA8[0].unk30) = (D_8020AEA8[1].unk30);
    (*((s8*)((char*)(((char*)&D_8020B780+(0)*1116))+0x7B))) = *((D_801224C0[0].unk4) + (D_8020B4A0[0].unkF8));
    (*((s8*)((char*)(((char*)&D_8020B780+(1)*1116))+0x7B))) = *((D_801224C0[1].unk4) + (D_8020B4A0[1].unkF8));
    (D_8020AEA8[0].unk5) = (D_8020AEA8[1].unk5) = 0;
    if (((D_8020FE80.unk58) == 1) && (D_8020C104 == 0)) {
        if (D_8020C038 == 0) {
            D_8020C274 = 2;
        } else {
            D_8020C274 = 1;
        }
    } else if (((D_8020FE80.unk54) != 0) && ((D_8020FE80.unk6C) == 0)) {
        D_8020C274 = 3;
    }
    if (D_8020C274 & 1) {
        (D_8020AEA8[0].unkA3) |= 0x40;
    }
    if (D_8020C274 & 2) {
        (D_8020AEA8[1].unkA3) |= 0x40;
    }
    D_8020C07C = 0;
    if (((D_801224C0[0].unk4) == 0x11) && ((D_8020AEA8[0].unkA3) & 0x40)) {
        (*((s8*)((char*)(((char*)&D_8020B780+(0)*1116))+0x7B))) = 0x36;
    }
    if (((D_801224C0[1].unk4) == 0x11) && ((D_8020AEA8[1].unkA3) & 0x40)) {
        (*((s8*)((char*)(((char*)&D_8020B780+(1)*1116))+0x7B))) = 0x36;
    }
    if (((D_8020FE80.unk58) == 1) && (D_8020C104 == 0) && ((D_8020AEA8[0].unkA3) & 0x40)) {
        (*((s32*)((char*)(((char*)&D_8020B780+(0)*1116))+0x164))) = 0;
    }
    if (((D_8020FE80.unk58) == 1) && (D_8020C104 == 0) && ((D_8020AEA8[1].unkA3) & 0x40)) {
        (*((s32*)((char*)(((char*)&D_8020B780+(1)*1116))+0x164))) = 0;
    }
    if (((D_8020FE80.unk58) != 1) || (D_8020C104 != 0)) {
        if (((*((s32*)((char*)(((char*)&D_8020B780+(0)*1116))+0x190))) != 0) && ((*((s32*)((char*)(((char*)&D_8020B780+(0)*1116))+0x190))) < 5)) {
            (D_8020AEA8[0].unkA3) |= 0xC0;
        }
        if (((*((s32*)((char*)(((char*)&D_8020B780+(1)*1116))+0x190))) != 0) && ((*((s32*)((char*)(((char*)&D_8020B780+(1)*1116))+0x190))) < 5)) {
            (D_8020AEA8[1].unkA3) |= 0xC0;
        }
        if ((D_8020FE80.unk58) == 7) {
            if ((D_8020AEA8[0].unkA3) & 0x40) {
                (D_8020AEA8[0].unkA3) |= 0x80;
            }
            if ((D_8020AEA8[1].unkA3) & 0x40) {
                (D_8020AEA8[1].unkA3) |= 0x80;
            }
        }
    }
    if (((D_8020FE80.unk54) != 0) && ((D_8020FE80.unk58) == 2)) {
        if ((((D_8020AEA8[0].unkA3) & 0xC0) == 0xC0) || !((D_8020AEA8[0].unkA3) & 0x40)) {
            func_800F3300_func_800F344C(0, (D_8020FE80.unk15C));
        } else if ((((D_8020AEA8[0].unkA3) & 0xC0) == 0x40) && ((D_8020FE80.unk164) != 0)) {
            func_800F3054_func_800F344C(0, (D_8020FE80.unk15C));
        }
        if ((((D_8020AEA8[1].unkA3) & 0xC0) == 0xC0) || !((D_8020AEA8[1].unkA3) & 0x40)) {
            func_800F3300_func_800F344C(1, (D_8020FE80.unk168));
        } else if ((((D_8020AEA8[1].unkA3) & 0xC0) == 0x40) && ((D_8020FE80.unk170) != 0)) {
            func_800F3054_func_800F344C(1, (D_8020FE80.unk168));
        }
        if (D_8020C294 != 0) {
            *(s32 *)((char *)((char*)&D_8020B780 + (D_8020C294) * 1116) - 0x2C) = D_8020C298 + 1;
            func_800F3130_func_800F344C(D_8020C294 - 1);
        }
    }
    if ((D_8020FE80.unk54) != 0) {
        if (((((D_8020AEA8[0].unkA3) & 0xC0) == 0xC0) || !((D_8020AEA8[0].unkA3) & 0x40)) && ((D_8020FE80.unk164) != 0)) {
            func_800D7EBC_func_800F344C(((char*)&D_8020B780 + (0) * 1116));
            (*((u8*)((char*)(((char*)&D_8020B780+(0)*1116))+0x1A4))) = (*((u8*)((char*)(((char*)&D_8020B780+(0)*1116))+0x1A5)));
        }
        if (((((D_8020AEA8[1].unkA3) & 0xC0) == 0xC0) || !((D_8020AEA8[1].unkA3) & 0x40)) && ((D_8020FE80.unk170) != 0)) {
            func_800D7EBC_func_800F344C(((char*)&D_8020BBDC));
            (*((u8*)((char*)(((char*)&D_8020B780+(1)*1116))+0x1A4))) = (*((u8*)((char*)(((char*)&D_8020B780+(1)*1116))+0x1A5)));
        }
    }
    if ((D_8020FE80.unk58) == 2) {
        if (((D_8020AEA8[0].unkA3) & 0xC0) == 0x40) {
            (*((s16*)((char*)(((char*)&D_8020B780+(0)*1116))+0x30))) = 0xC8;
            (D_8020AEA8[0].unkA) = 0xC8;
            (*((s32*)((char*)(((char*)&D_8020B780+(0)*1116))+0x170))) = 0xC8;
        }
        if (((D_8020AEA8[1].unkA3) & 0xC0) == 0x40) {
            (*((s16*)((char*)(((char*)&D_8020B780+(1)*1116))+0x30))) = 0xC8;
            (D_8020AEA8[1].unkA) = 0xC8;
            (*((s32*)((char*)(((char*)&D_8020B780+(1)*1116))+0x170))) = 0xC8;
        }
    }
}

/* NON_MATCHING candidate (wave204 w2) -- NOT matched. Piece: src/f5DA00.c.
 * func_800F3A18, 1672B. No prototype in prototypes.h;
 * definition void(void). Per-frame match loop: increments
 * D_8020C044, copies D_8020C048 to D_8020C04C, advances
 * D_8020C234 = (D_8020C234 + 1) & 0xF when gameFrameCount &
 * 0x3F is zero, and counts down bytes D_8020C26D/D_8020C26E,
 * clearing D_801224B0/D_801224AC when they reach zero.
 * For each fighter i (R = D_8020AEA8 + i*0x2FC), calls
 * func_800B5A34(i) when D_8020C050 and D_8012249C are zero
 * and either D_8020FED8 != 2, R byte +0xA3 lacks 0x40, or
 * R byte +0xA3 & 0xC0 == 0xC0. Unless D_8020FED8 == 1,
 * D_8020C104 == 0 and D_8020C070 != 0, it then: turns a
 * nonzero D_8020C0A4 into D_8020C070 = 0xFF, D_8020C0A4 = 0;
 * when either fighter's s16 B+0x30 (B = D_8020B780 +
 * i*0x45C) is zero, sets D_8020C070 = 1 when
 * D_801302A0[func_800F8840() ? 0 : D_8020FF74] -
 * D_8020C05C / 60 > 0 and clears bit 0x40 of both B byte
 * +0x35; calls func_800F4CD0 once per fighter with s16
 * B+0x30 == 0; sets D_8020C070 = 2 in the s16 R+0xA /
 * s16 B+0x4 combinations in the code (special B+0x4 values
 * 0x43, 0x49, 0x15B..0x15E); counts D_8020C054 down when
 * D_8020C050 is nonzero; and when D_8020C050 or the
 * counted-down D_8020C054 is zero, may set D_8020C0A4 = 1
 * (D_8020C104 nonzero, D_8020C0A4 and D_8020C070 zero, and
 * pad bits (D_8020AE88 | D_8020AE8C) & 8 or
 * (gamePadHeld/gamePad2Held by D_8020C038) & 0xD000, or
 * D_8020C05C reaching 0x4B0/0x514/0x9EC by D_8012249C and
 * D_8020FED4 with D_8020C104 != 2). When
 * (func_800F41B4() != 3 and D_8020C070 < 2) or
 * (D_8020C104 == 0 and func_800F42AC() != 0), it calls
 * func_800FF440, func_800B4750, func_800F42FC, sets
 * D_8020C050 |= 0x80 and D_8020C054 = 0xC8 when
 * func_800A9DE8() != 0 and bit 0x80 was clear, calls
 * func_800F40A0 and func_800DB2D8, and loops to the next
 * frame while D_8020C26B is zero. After the loop, while
 * D_8020C2CC is nonzero it calls func_800F40A0,
 * func_800FF440, func_800DC524(0), func_800DC524(1) and
 * func_800FFA98, stopping early when D_8020C2CC == 3;
 * then gameEndMatchEventLog(), func_800F4C64(),
 * D_8020C050 = 0, and func_800B4ADC() unless
 * D_8020FED8 == 1 and D_8020C104 == 0. Globals
 * gameFrameCount, D_801302A0, gamePadHeld, gamePad2Held and
 * D_8020C234 are absent from globals.h, local externs.
 * Fields by offset.
 */

#ifdef NON_MATCHING
extern s32 gameFrameCount;
extern s32 D_801302A0[];
extern s32 gamePadHeld;
extern s32 gamePad2Held;
extern s32 D_8020C234;

#define F3A18_SPECIAL(x)                                               \
    ((x) == 0x43 || (x) == 0x49 || (x) == 0x15B || (x) == 0x15C ||     \
     (x) == 0x15D || (x) == 0x15E)

void func_800F3A18(void) {
    char *b0 = (char *)D_8020B780;
    char *b1 = (char *)D_8020B780 + 0x45C;
    char *r0 = (char *)D_8020AEA8;
    char *r1 = (char *)D_8020AEA8 + 0x2FC;
    s32 mode;
    s32 limit;
    s32 pad;

frame:
    D_8020C044++;
    D_8020C04C = D_8020C048;
    if (!(gameFrameCount & 0x3F)) {
        D_8020C234 = (D_8020C234 + 1) & 0xF;
    }
    if (D_8020C26D != 0 && --D_8020C26D == 0) {
        D_801224B0 = 0;
    }
    if (D_8020C26E != 0 && --D_8020C26E == 0) {
        D_801224AC = 0;
    }
    mode = D_8020FED8;
    if ((mode != 2 || !((u8)r0[0xA3] & 0x40) ||
         ((u8)r0[0xA3] & 0xC0) == 0xC0) &&
        D_8020C050 == 0 && D_8012249C == 0) {
        func_800B5A34(0);
    }
    if ((mode != 2 || !((u8)r1[0xA3] & 0x40) ||
         ((u8)r1[0xA3] & 0xC0) == 0xC0) &&
        D_8020C050 == 0 && D_8012249C == 0) {
        func_800B5A34(1);
    }
    if (!(mode == 1 && D_8020C104 == 0 && D_8020C070 != 0)) {
        if (D_8020C0A4 != 0) {
            D_8020C070 = 0xFF;
            D_8020C0A4 = 0;
        }
        if (*(s16 *)(b0 + 0x30) == 0 || *(s16 *)(b1 + 0x30) == 0) {
            if (D_801302A0[func_800F8840() != 0 ? 0 : D_8020FF74] -
                    D_8020C05C / 60 >
                0) {
                D_8020C070 = 1;
            }
            b0[0x35] &= 0xBF;
            b1[0x35] &= 0xBF;
        }
        if (*(s16 *)(b0 + 0x30) == 0) {
            func_800F4CD0();
        }
        if (*(s16 *)(b1 + 0x30) == 0) {
            func_800F4CD0();
        }
        if (*(s16 *)(r0 + 0xA) != 0) {
            if (*(s16 *)(r1 + 0xA) == 0 &&
                F3A18_SPECIAL(*(s16 *)(b1 + 4)) &&
                ((*(s16 *)(b0 + 0x30) == 0 &&
                  F3A18_SPECIAL(*(s16 *)(b0 + 4))) ||
                 (*(s16 *)(b0 + 0x30) != 0 && *(s16 *)(b0 + 4) == 0))) {
                D_8020C070 = 2;
            }
        } else if (F3A18_SPECIAL(*(s16 *)(b0 + 4)) &&
                   ((*(s16 *)(b1 + 0x30) == 0 &&
                     F3A18_SPECIAL(*(s16 *)(b1 + 4))) ||
                    (*(s16 *)(b1 + 0x30) != 0 &&
                     *(s16 *)(b1 + 4) == 0))) {
            D_8020C070 = 2;
        }
        if (D_8020C050 != 0 && D_8020C054 != 0) {
            D_8020C054--;
        }
        if (D_8020C050 == 0 || D_8020C054 == 0) {
            if (D_8012249C == 0) {
                limit = 0x4B0;
            } else if (D_8020FED4 == 0) {
                limit = 0x9EC;
            } else {
                limit = 0x514;
            }
            if (D_8020C104 != 0 && D_8020C0A4 == 0 && D_8020C070 == 0) {
                if (D_8012249C == 0) {
                    if (((D_8020AE88 | D_8020AE8C) & 8) ||
                        (D_8020C05C >= limit && D_8020C104 != 2)) {
                        D_8020C0A4 = 1;
                    }
                } else {
                    pad = D_8020C038 == 0 ? gamePadHeld : gamePad2Held;
                    if ((pad & 0xD000) ||
                        (D_8020C05C >= limit && D_8020C104 != 2)) {
                        D_8020C0A4 = 1;
                    }
                }
            }
            if ((func_800F41B4() != 3 && D_8020C070 < 2) ||
                (D_8020C104 == 0 && func_800F42AC() != 0)) {
                func_800FF440();
                func_800B4750();
                func_800F42FC();
                if (func_800A9DE8() != 0 && !(D_8020C050 & 0x80)) {
                    D_8020C050 |= 0x80;
                    D_8020C054 = 0xC8;
                }
                func_800F40A0();
                func_800DB2D8();
                if (D_8020C26B == 0) {
                    goto frame;
                }
            }
        }
    }
    while (D_8020C2CC != 0) {
        func_800F40A0();
        func_800FF440();
        func_800DC524(0);
        func_800DC524(1);
        func_800FFA98();
        if (D_8020C2CC == 3) {
            break;
        }
    }
    gameEndMatchEventLog();
    func_800F4C64();
    D_8020C050 = 0;
    if (D_8020FED8 != 1 || D_8020C104 != 0) {
        func_800B4ADC();
    }
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f5DA00/func_800F3A18.s")
#endif

/* Converted wave172 w1 tranche 2: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */





void func_800F40A0(void) {
    if (D_8020C2CC != 0) {
        if (D_8020C2CC == 1) {
            if (D_8020C2D0 == 0) {
                func_800DC350_func_800F40A0(D_8020C2D4, D_8020C2D4 ^ 1, &D_8020C2D0);
                if (!(D_8020AD64->unk35 & 0xC) && D_8020AD64->unk4 == 0) {
                    D_8020C2CC = 2;
                    if (D_8020AD64->unk30 != 0) {
                        func_800ED978_func_800F40A0(0);
                    }
                    if (D_8020FED4 != 0) {
                        gameFreePaletteCycleLayer_func_800F40A0();
                        D_8020C2D0 = 1;
                    } else {
                        gameStartFadeFromColor_func_800F40A0(0x1E, D_8020C2D8);
                        D_8020C2D0 = 0x1E;
                    }
                }
            } else {
                D_8020C2D0--;
            }
        } else {
            if (D_8020C2D0 == 0) {
                D_8020C2CC = 3;
            } else {
                D_8020C2D0--;
            }
        }
    }
}

/* Converted wave180 w1 tranche 10: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */



s32 func_800F41B4(void) {
    s32 v;
    s32 w;
    if (D_8012249C != 0) {
        return 0;
    }
    v = func_800F8840_func_800F41B4() ? 0 : D_8020FF74;
    if (v != 0) {
        w = D_801302B4[v];
        if (w < D_8020C05C + 0x3C) {
            if (!(D_8020C050 & 0x80)) {
                D_8020C050 |= 0x80;
                D_8020C054 = 0xC8;
            }
        }
        if (w < D_8020C05C) {
            func_800F4CD0_func_800F41B4();
            if ((D_8020B780[0].unk4 == 0 || D_8020B780[0].unk4 == 0x106) &&
                (D_8020B780[1].unk4 == 0 || D_8020B780[1].unk4 == 0x106)) {
                D_8020C070 = 3;
            }
        }
    }
    return (D_8020C070);
}

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

int func_800F42AC(void) {
    int diff;
    diff = (*((s16*)((char*)(&D_8020B780)+0x30))) - (*((s16*)((char*)(&D_8020AEA8)+0xA)));
    if (diff != 0) {
        return diff;
    }
    diff = (*((s16*)((char*)(&D_8020B780)+0x48C))) - (*((s16*)((char*)(&D_8020AEA8)+0x306)));
    if (diff != 0) {
        return diff;
    }
    return diff;
}

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */










void func_800F42FC(void) {
    (*((u8*)((char*)(&D_8020AEA8)+0x79))) = (*((u8*)((char*)(&D_8020AEA8)+0x375))) = 0;
    func_800FDF94_func_800F42FC();
    func_800DC350_func_800F42FC(0, 1);
    if (!func_800FA500_func_800F42FC()) func_800F446C_func_800F42FC();
    func_800DC480_func_800F42FC();
    if (!func_800FA500_func_800F42FC()) func_800F446C_func_800F42FC();
    if ((*((s32*)((char*)(D_8020AD5C)+0x104))) & (1<<22)) (*((s32*)((char*)(D_8020AD5C)+0x104))) &= ~0x800000;
    if ((*((s32*)((char*)(D_8020AD6C)+0x104))) & 0x400000) (*((s32*)((char*)(D_8020AD6C)+0x104))) &= ~0x800000;
    if (((*((u8*)((char*)(&D_8020B780)+0x25))) & 0x20) && ((*((u8*)((char*)(&D_8020B780)+0x481))) & 0x20)) {
        (*((f32*)((char*)(&D_8020AEA8)+0x18))) *= 0.5;
        (*((f32*)((char*)(&D_8020AEA8)+0x2C))) *= 0.5;
        (*((f32*)((char*)(&D_8020AEA8)+0x314))) *= 0.5;
        (*((f32*)((char*)(&D_8020AEA8)+0x328))) *= 0.5;
    }
    func_800DC524_func_800F42FC(0);
    func_800DC524_func_800F42FC(1);
    func_800FFA98_func_800F42FC();
    func_800A9A90_func_800F42FC();
    func_800F8908_func_800F42FC();
}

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

/* Converted wave175 w1 tranche 5: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */

void func_800F4C64(void) {
    int i;
    D_8020AF64 = 0;
    for (i = 0, D_8020B260 = 0; i < 2; i++) {
        D_8020AEAC[i * 4 + 0x30] = 0;
        D_8020AEAC[i * 4 + 0xEF] = 0;
        D_8020AEAC[i * 4 + 0x31] = 0;
        D_8020AEAC[i * 4 + 0xF0] = 0;
        D_8020AEAC[i * 4 + 0x32] = 0;
        D_8020AEAC[i * 4 + 0xF1] = 0;
        D_8020AEAC[i * 4 + 0x2F] = 0;
        D_8020AEAC[i * 4 + 0xEE] = 0;
    }
    D_8020AEA8[0].unkE0 = 0;
    D_8020AEA8[1].unkE0 = 0;
    D_8020AEA8[0].unk72 = 0;
    D_8020AEA8[1].unk72 = 0;
    D_8020AEA8[0].unk75 = 0;
    D_8020AEA8[1].unk75 = 0;
}

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */


void func_800F4CD0(void) {
    func_800B4ADC_func_800F4CD0();
    if ((D_8020C050 & 1) == 0) {
        D_8020C050 |= 1;
        D_8020C054 = 0xC8;
    }
    D_801224A4 &= ~0x40000000;
    (*((u8*)((char*)(D_801224C0)+0x598))) = 0;
    (D_801224C0->unk2C0) = (*((u8*)((char*)(D_801224C0)+0x598)));
}

/* Wave181 w1: prototypes.h adopted (local prototypes dropped);
   local typedefs/externs remain (not converted to shared
   headers), so this file is piece-context only: gen_src
   strips includes/duplicate typedefs and renames local types. */
       
struct A_func_800F4D50 { char pad[0x104]; s32 unk104; char pad2[0x84]; s32 unk18C; s32 unk190; };
struct B_func_800F4D50 { char pad[0x30]; s16 unk30; char pad2[0x45A]; s16 unk48C; };
struct C_func_800F4D50 { char pad[0xC]; s32 unkC; };
extern struct A_func_800F4D50 *D_8020AD5C_func_800F4D50;
extern struct A_func_800F4D50 *D_8020AD6C_func_800F4D50;
extern struct B_func_800F4D50 D_8020B780_func_800F4D50;
extern struct C_func_800F4D50 D_8013FCE8_func_800F4D50;
extern struct C_func_800F4D50 D_8013FCF8_func_800F4D50;
extern u8 D_8020AD30_func_800F4D50;
extern s32 D_8020C2C8_func_800F4D50;
extern s32 D_8020FED4_func_800F4D50;
   
void func_800F4D50_func_800F4D50(void) {
    s32 flag;
    D_8020C2C8_func_800F4D50 = 3;
    D_8020AD30_func_800F4D50 = 0;
    if (D_8020B780_func_800F4D50.unk48C == D_8020B780_func_800F4D50.unk30) {
        D_8020AD30_func_800F4D50 = 1;
        func_800DC350_func_800F4D50(1, 0);
        if (D_8020FED4_func_800F4D50 != 0) {
            func_800ED978_func_800F4D50(0x165);
        } else {
            func_800ED978_func_800F4D50(0x55);
        }
        flag = 0;
        D_8020AD5C_func_800F4D50->unk104 &= 0xDFFFFFFF;
        goto common;
    } else {
        flag = (D_8020B780_func_800F4D50.unk48C < D_8020B780_func_800F4D50.unk30) ? 1 : 0;
    }
common:
    func_800DC350_func_800F4D50(flag, flag ^ 1);
    if (D_8020FED4_func_800F4D50 != 0) {
        func_800ED978_func_800F4D50(0x165);
    } else {
        func_800ED978_func_800F4D50(0x55);
    }
    D_8020AD5C_func_800F4D50->unk104 &= 0xDFFFFFFF;
    while (1) {
        func_800FF440_func_800F4D50();
        D_8013FCE8_func_800F4D50.unkC = 1;
        D_8013FCF8_func_800F4D50.unkC = 1;
        func_800FFA98_func_800F4D50();
        func_800DC350_func_800F4D50(flag, flag ^ 1);
        if (D_8020AD5C_func_800F4D50->unk18C == D_8020AD5C_func_800F4D50->unk190 || D_8020AD6C_func_800F4D50->unk18C == D_8020AD6C_func_800F4D50->unk190) break;
    }
    D_8020AD5C_func_800F4D50->unk104 |= 0x20000000;
    D_8020AD6C_func_800F4D50->unk104 |= 0x20000000;
    D_8020C2C8_func_800F4D50 = 0;
}

/* Converted wave180 w1 tranche 10: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */








void func_800F4F24(void) {
    unsigned short *entry;
    int a0;
    int a1;
    int v1;
    if (D_8020AD64->unk3E == 0) {
        D_8020AD64->unk3F &= 0xDF;
        D_8020AD74->unk3F &= 0xEF;
        return;
    }
    if ((D_8020AD5C->unk4 == 0 || D_8020AD5C->unk4 == 5) && D_8020AD64->unk4 == 0x108) {
        a0 = 0x109; a1 = 0xC4; v1 = 4;
    } else if (D_8020AD5C->unk4 == 1 && D_8020AD64->unk4 == 0xA7) {
        if ((D_8020AD64->unk7A & 0x20) != 0) {
            D_8020AD64->unk7A &= 0xDF;
            a0 = 0xCC; a1 = 0x10C; v1 = 0xC;
            goto variant;
        }
        a0 = 0xA8; a1 = 0xC8; v1 = 8;
    } else if (D_8020AD5C->unk4 == 1 && D_8020AD64->unk4 == 0xB2) {
        if ((D_8020AD64->unk7A & 0x20) != 0) {
            D_8020AD64->unk7A &= 0xDF;
            a0 = 0x12D; a1 = 0x10D; v1 = 0x6D;
            goto variant;
        }
        a0 = 0xB3; a1 = 0x127; v1 = 0x67;
    } else if (D_8020AD5C->unk4 == 6 && D_8020AD64->unk4 == 0x99) {
        a0 = 0xA3; a1 = 0xC1; v1 = 1;
    } else if (D_8020AD5C->unk4 == 7 && D_8020AD64->unk4 == 0x10A) {
        a0 = 0x10B; a1 = 0xC1; v1 = 1;
    } else if (D_8020AD5C->unk4 == 20 && D_8020AD64->unk4 == 0xA8) {
        a0 = 0xA9; a1 = 0x102; v1 = 0x42;
    } else if (D_8020AD5C->unk4 == 10 && D_8020AD64->unk4 == 0x80) {
        a0 = 0x81; a1 = 0xC4; v1 = 4;
    } else if (D_8020AD5C->unk4 == 13 && D_8020AD64->unk4 == 0x81) {
        a0 = 0x82; a1 = 0xDB; v1 = 0x1B;
    } else if (D_8020AD5C->unk4 == 13 && D_8020AD64->unk4 == 0x86) {
        a0 = 0x87; a1 = 0xDF; v1 = 0x1F;
    } else {
        entry = D_8020AD68->unkE8 + (D_8020AD64->unk3E * 3 - 3);
        a0 = entry[0];
        a1 = entry[1];
        v1 = entry[2];
    }
    D_8020AD64->unk38 = v1;
    func_800F9300_func_800F4F24();
    func_800ED978_func_800F4F24(a0);
    func_800DC480_func_800F4F24();
    func_800ED978_func_800F4F24(a1);
    func_800DC480_func_800F4F24();
    D_8020AD64->unk3F &= 0xDF;
    D_8020AD74->unk3F &= 0xEF;
    D_8020AD64->unk3E = 0;
    if (D_8020AE9C == 0) {
        D_801224B0 = 1;
    } else {
        D_801224B0 = 2;
    }
    D_8020C26D = 0x3C;
    if (D_8020FED8 == 1 && D_8020C104 == 0 && D_8020C2E4 != 0 && D_8020AE9C == D_8020C038) {
        gamePlaySound_func_800F4F24(0xC5);
        D_8020C088 += 10;
        D_8020C084 = func_800DB5B0_func_800F4F24(D_8020C084);
    }
    func_800DC480_func_800F4F24();
    func_800DE5E0_func_800F4F24();
    func_800DED20_func_800F4F24();
    func_800DC480_func_800F4F24();
    return;
variant:
    func_800DC480_func_800F4F24();
    D_8020AD64->unk38 = v1;
    func_800F9300_func_800F4F24();
    func_800ED978_func_800F4F24(a0);
    func_800DC480_func_800F4F24();
    func_800ED978_func_800F4F24(a1);
    func_800DC480_func_800F4F24();
    D_8020AD74->unk3F &= 0xDF;
    D_8020AD64->unk3F &= 0xEF;
    D_8020AD74->unk3E = 0;
    if (D_8020AE9C == 0) {
        D_801224B0 = 1;
    } else {
        D_801224B0 = 2;
    }
    D_8020C26D = 0x3C;
    if (D_8020FED8 == 1 && D_8020C104 == 0 && D_8020C2E4 != 0 && D_8020AE9C == D_8020C038) {
        gamePlaySound_func_800F4F24(0xC5);
        D_8020C088 += 10;
        D_8020C084 = func_800DB5B0_func_800F4F24(D_8020C084);
    }
    func_800DE5E0_func_800F4F24();
    func_800DED20_func_800F4F24();
    func_800DC480_func_800F4F24();
}
void func_800F53D8(void) {}
