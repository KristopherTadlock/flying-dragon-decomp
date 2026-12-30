#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"

/* Converted wave179 w1 tranche 9: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */

void func_8010F260(short *a) {
    int i; int x; short v; double d; double e;
    x = a[0] << 14; v = x >> 15;
    a[1] = 0x4000 - v;
    *(int *)&a[0x16] = 1;
    for (i = 0; i < 8; i++)
        a[i + 4] = 0;
    d = v / 16384.0; e = d; a[i + 4] = v; i++;
    for (; i < 16; i++) { e *= d; a[i + 4] = (short)(e * 16384.0); }
}

/* NON_MATCHING candidate (wave200 w4) -- NOT matched. Piece: src/f79E60.c.
 * __alFxNew (func_8010F300), 1084B, canonical tentative
 * (docs/libultra-identification.md). Preset tables
 * D_80134410/D_80134478/D_80134500/D_80134528/D_80134550/
 * D_80134578 and __alFxHandler are absent from
 * the headers, local externs (func_801151C8/
 * func_80115424 are in prototypes.h); the double D_80137228 (173123.404906676) is
 * written as a literal.
 * __alBusInit(fx, 0, func_80115424, 5); fx+4 =
 * __alFxHandler, fx+0x28 = func_801151C8. The preset is
 * chosen by cfg byte +0x1C: 1..5 the tables above in
 * order, 6 the s32 pointer at cfg+0x20, anything else
 * D_80134578. fx byte +0x24 = preset[0] (section count),
 * fx+0x1C = preset[1], fx+0x20 = alHeapAlloc(0, 0, heap,
 * count, 0x28), fx+0x14 = fx+0x18 = alHeapAlloc(0, 0,
 * heap, preset[1], 2), zeroed as preset[1] s16s.
 * Each section i (0x28 bytes, preset words 2+8i..9+8i):
 * +0 = w0, +4 = w1, s16 +0xA = w2, s16 +8 = w3, s16
 * +0xC = w4. If w5 != 0: f32 +0x10 = (f32)(2 * ((f32)w5
 * / 1000.0f) / (f64) s32 at cfg+0x18) computed in
 * double, f32 +0x14 = 1.0f, +0x18 = 0, f32 +0x1C =
 * (f32)(((f32)w6 / 173123.404906676) * (f64)(u32)(w1 -
 * w0)) in double, +0x24 = alHeapAlloc(0, 0, heap, 1,
 * 0x34) with its +0x14 = alHeapAlloc(0, 0, heap, 1,
 * 0x20), f32 +0x20 = 0 and s32 +0x24 = 1; else +0x24 =
 * 0. If w7 != 0: +0x20 = alHeapAlloc(0, 0, heap, 1,
 * 0x30), its +0x28 = alHeapAlloc(0, 0, heap, 1, 8), its
 * first s16 = w7, func_8010F260(that block); else +0x20
 * = 0.
 */

#ifdef NON_MATCHING
extern s32 D_80134410[];
extern s32 D_80134478[];
extern s32 D_80134500[];
extern s32 D_80134528[];
extern s32 D_80134550[];
extern s32 D_80134578[];
extern char __alFxHandler[];

void __alFxNew(void *fxArg, void *cfgArg, void *heap) {
    char *fx = fxArg;
    char *cfg = cfgArg;
    s32 *preset = D_80134578;
    s32 i;

    __alBusInit(fx, 0, (s32)func_80115424, 5);
    *(s32 *)(fx + 4) = (s32)__alFxHandler;
    *(s32 *)(fx + 0x28) = (s32)func_801151C8;
    switch (cfg[0x1C]) {
    case 1:
        preset = D_80134410;
        break;
    case 2:
        preset = D_80134478;
        break;
    case 3:
        preset = D_80134500;
        break;
    case 4:
        preset = D_80134528;
        break;
    case 5:
        preset = D_80134550;
        break;
    case 6:
        preset = *(s32 **)(cfg + 0x20);
        break;
    }
    fx[0x24] = preset[0];
    *(s32 *)(fx + 0x1C) = preset[1];
    *(void **)(fx + 0x20) =
        alHeapAlloc(0, 0, heap, preset[0] & 0xFF, 0x28);
    *(void **)(fx + 0x14) =
        alHeapAlloc(0, 0, heap, *(s32 *)(fx + 0x1C), 2);
    *(void **)(fx + 0x18) = *(void **)(fx + 0x14);
    for (i = 0; (u16)i < (u32)*(s32 *)(fx + 0x1C); i++) {
        ((s16 *)*(void **)(fx + 0x14))[i] = 0;
    }
    for (i = 0; i < (u8)fx[0x24]; i++) {
        s32 *w = preset + 2 + i * 8;
        char *section = *(char **)(fx + 0x20) + i * 0x28;

        *(s32 *)(section + 0) = w[0];
        *(s32 *)(section + 4) = w[1];
        *(s16 *)(section + 0xA) = w[2];
        *(s16 *)(section + 8) = w[3];
        *(s16 *)(section + 0xC) = w[4];
        if (w[5] != 0) {
            char *sub;

            *(f32 *)(section + 0x10) =
                (f32)(2.0 * (f64)((f32)w[5] / 1000.0f) /
                      (f64)*(s32 *)(cfg + 0x18));
            *(f32 *)(section + 0x14) = 1.0f;
            *(s32 *)(section + 0x18) = 0;
            *(f32 *)(section + 0x1C) =
                (f32)(((f64)(f32)w[6] / 173123.404906676) *
                      (f64)(u32)(w[1] - w[0]));
            sub = alHeapAlloc(0, 0, heap, 1, 0x34);
            *(char **)(section + 0x24) = sub;
            *(void **)(sub + 0x14) = alHeapAlloc(0, 0, heap, 1, 0x20);
            *(f32 *)(sub + 0x20) = 0.0f;
            *(s32 *)(sub + 0x24) = 1;
        } else {
            *(s32 *)(section + 0x24) = 0;
        }
        if (w[7] != 0) {
            char *sub = alHeapAlloc(0, 0, heap, 1, 0x30);

            *(char **)(section + 0x20) = sub;
            *(void **)(sub + 0x28) = alHeapAlloc(0, 0, heap, 1, 8);
            *(s16 *)sub = w[7];
            func_8010F260((s16 *)sub);
        } else {
            *(s32 *)(section + 0x20) = 0;
        }
    }
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f79E60/__alFxNew.s")
#endif
