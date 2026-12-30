#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"
s32 gameWaitFrames_func_800A1760();
void func_80098BE4_func_800A1760(s16*, s16*, s16*, s16*);
void func_80096B24_func_800A1870(Struct_D_801288C4*,s32,Struct_8020FE80*);
void gameLoadModelChunks_func_800A1C10(char*,s32);
s32 func_8011D2B8_func_800A1C10(s32, u8, s32, s32);
s32 func_8011D310_func_800A1C10(s32, u8, s32, s32);
s32 func_8009B2A4_func_800A1EE4();

#pragma GLOBAL_ASM("asm/nonmatchings/fBCB0/func_800A10B0.s")

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped).
   Exception-view casts where the canonical decl differs from the
   local view this function was matched with. */




void func_800A1760(int arg0) {
    int a;
    int b;
    int c;
    gameWaitFrames_func_800A1760(arg0);
    if (D_8020FED8 == 1 && D_8020C104 == 0 && ((*((s32*)&D_8013F974)) & 0x10001000)) {
        a = (*((s32*)&D_8013F970));
        b = (*((s32*)&D_8013F974));
        c = (*((s32*)&D_8013F97C));
        (*((s32*)&D_8013F970)) &= 0x33F033F0;
        (*((s32*)&D_8013F974)) &= 0x33F033F0;
        (*((s32*)&D_8013F97C)) &= 0x33F033F0;
        func_80098BE4_func_800A1760(((char*)&D_8020AE88), &D_8020AE8A, ((char*)&D_8020AE8C), &D_8020AE8E);
        (*((s32*)&D_8013F970)) = a;
        (*((s32*)&D_8013F974)) = b;
        (*((s32*)&D_8013F97C)) = c;
        return;
    }
    func_80098BE4_func_800A1760(((char*)&D_8020AE88), &D_8020AE8A, ((char*)&D_8020AE8C), &D_8020AE8E);
}

/* Converted wave177 w1 tranche 7: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */


void func_800A1870(void) {
    int a1;
    D_802082A4 = D_802082BC = D_8013FA24 = 0;
    a1 = D_80128B14[D_8020FE80.unk174];
    if (!(D_8020FE80.unk58 == 1 && D_8020C104 == 0 || D_8012249C != 0)) {
        D_8016B410 = (Struct_D_801288C4 *)&D_80128018[a1 * 148];
    } else {
        D_8016B410 = &D_801288C4;
        a1 = 15;
    }
    D_8016B410->unk50 = D_8020FE80.unk54;
    func_80096B24_func_800A1870(D_8016B410, a1, &D_8020FE80);
    if (D_8013F9F0.unkC != 0) {
        D_8016B414 = (D_8016B410->unk22 << 10) / D_8013F9F0.unkC;
    }
    D_8013F9F0.unk8 = D_8016B418 = D_8016B410->unk1E;
    D_8016B41C = D_8016B410->unk20;
    D_8016B420 = D_8016B410->unk2A;
    D_8013FB20 = D_8016B424 = D_8016B410->unk26;
    D_8016B428 = D_8016B410->unk28;
    D_801224A4 = 0;
}

#pragma GLOBAL_ASM("asm/nonmatchings/fBCB0/func_800A19F4.s")

/* Converted wave171 w6 pilot: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */




/* Load both players' model chunks (wave191, tentative name):
 * for each of the two Struct_801224C0 player objects with
 * unk0 != -1, loads its character overlay (func 8011D310 /
 * func 8011D2B8 by unk2C2) and gameLoadModelChunks_func_800A1C10 by character
 * index unk4. */
void gameLoadPlayerModels(int arg0) {
    Struct_801224C0 *p;
    int i;
    D_8013F868 = 0;
    for (i = 0, p = D_801224C0; i < 2; i++) {
        if (p->unk0 != -1) {
            if (p->unk2C2 == 0) {
                p->unkC = func_8011D310_func_800A1C10(i, p->unk284, p->unk4, D_8013FB3C);
            } else {
                p->unkC = func_8011D2B8_func_800A1C10(i, p->unk284, p->unk4, D_8013FB3C);
                D_8013F868 = 1;
            }
            gameLoadModelChunks_func_800A1C10(p, p->unk4);
        }
        p++;
    }
}

/* Converted wave179 w1 tranche 9: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */

void func_800A1CF4(unsigned char *p) {
    int sum;
    int i;
    unsigned char *q;
    q = p + 4;
    sum = 0;
    for (i = 4; i < 0x5D28; i++) {
        sum += *q++;
    }
    *(int *)p = sum;
}

/* NON_MATCHING candidate (wave190 w4) -- NOT matched. Piece: src/fBCB0.c.
 * Best known diff: none recorded (not in docs/near-misses.md).
 *
 * Game code, no canonical name; semantics read from the asm.
 * void func_800A1D38(void)
 * (no prototype in include/prototypes.h. D_8020FE70,
 * D_80182006, D_8018201A, D_80210F14, D_80210FB4, D_8020FFFC
 * and D_80210788 are not in include/globals.h, local externs
 * below; D_80215BA8 is a header u8 array and D_8020FE80 a
 * header struct, cast to char*. func_8009B2A4 and
 * func_800A1CF4 have unspecified prototypes.)
 *
 * Sends a series of messages through func_8009B2A4(5, msg),
 * where msg is D_80215BA8 with a type word at +0 and a
 * pointer at +4 (fields at +0xC/+0x10 persist between sends
 * where not rewritten): first {0, &D_8020FE80}; if that call
 * returns nonzero the rest of the series is skipped. Then
 * {3, &D_8020FE80}, {4, &D_8020FE80} with +0x10=0 and
 * +0xC=u16 D_80182006, {4, &D_8020FE80} with +0x10=1 and
 * +0xC=u16 D_8018201A, {1, D_80210F14}, {1, D_80210FB4},
 * {2, D_8020FFFC}, {2, D_80210788}, {5, &D_8020FE80} with
 * +0x10=0, {5, &D_8020FE80} with +0x10=1. D_8020FE70[0..1]
 * are zeroed before the series and set to 1 after it (only
 * when the series ran). Finally the words at D_8020FE80+0x100
 * and +0x104 are set to 1 and func_800A1CF4(&D_8020FE80) is
 * called.
 */

extern s32 D_8020FE70[];
extern u16 D_80182006;
extern u16 D_8018201A;
extern char D_80210F14[];
extern char D_80210FB4[];
extern char D_8020FFFC[];
extern char D_80210788[];

#define FD_A1D38_SEND(type, ptr)                                     \
    do {                                                             \
        *(s32 *)msg = (type);                                        \
        *(char **)(msg + 4) = (ptr);                                 \
        func_8009B2A4(5, (s32)msg);                                  \
    } while (0)

#ifdef NON_MATCHING
void func_800A1D38(void) {
    char *msg = (char *)D_80215BA8;
    char *fe80 = (char *)&D_8020FE80;

    D_8020FE70[1] = 0;
    D_8020FE70[0] = 0;
    *(s32 *)msg = 0;
    *(char **)(msg + 4) = fe80;
    if (func_8009B2A4(5, (s32)msg) == 0) {
        FD_A1D38_SEND(3, fe80);
        *(s32 *)(msg + 0x10) = 0;
        *(s32 *)(msg + 0xC) = D_80182006;
        FD_A1D38_SEND(4, fe80);
        *(s32 *)(msg + 0x10) = 1;
        *(s32 *)(msg + 0xC) = D_8018201A;
        FD_A1D38_SEND(4, fe80);
        FD_A1D38_SEND(1, D_80210F14);
        FD_A1D38_SEND(1, D_80210FB4);
        FD_A1D38_SEND(2, D_8020FFFC);
        FD_A1D38_SEND(2, D_80210788);
        *(s32 *)(msg + 0x10) = 0;
        FD_A1D38_SEND(5, fe80);
        *(s32 *)(msg + 0x10) = 1;
        FD_A1D38_SEND(5, fe80);
        D_8020FE70[1] = 1;
        D_8020FE70[0] = 1;
    }
    *(s32 *)(fe80 + 0x100) = 1;
    *(s32 *)(fe80 + 0x104) = 1;
    func_800A1CF4((s32)fe80);
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/fBCB0/func_800A1D38.s")
#endif

/* Converted wave179 w1 tranche 9: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */


void func_800A1EE4(void) { func_8009B2A4_func_800A1EE4(0, 3); }

#pragma GLOBAL_ASM("asm/nonmatchings/fBCB0/func_800A1F08.s")
