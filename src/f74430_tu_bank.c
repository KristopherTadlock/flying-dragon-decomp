/* Converted wave180 w1 tranche 10 TU: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"

/* Audio bank TU: func_80109830..func_80109A38, IDO 5.3 -O3.
 * Byte-exact over the whole 0x208 extent when linked at 0x80109830
 * (.text padded with 8 zero bytes to 0x210 in the object).
 * Source is in ROM order; the three static helpers
 * func_80109830 (wavetable), func_80109838 (sound) and
 * func_8010992C (bank) are inlined at every call, so their emitted
 * stubs are the jr/nop slots at 0x80109830, 0x80109838 and
 * 0x8010992C. func_80109840 (instrument) is static; only
 * func_80109934 (bank file, magic 0x4231) is extern. */
   

static void func_80109830(Struct_D_801342CC *q, int arg1, int arg3) {
    if ((q->unk9) != 0) return;
    (q->unk9) = 1;
    (*((s32*)((char*)(q)))) += arg3;
    if ((q->unk8) == 0) {
        (q->unk10) += arg1;
        if ((q->unkC) != 0) (q->unkC) += arg1;
    } else if ((q->unk8) == 1) {
        if ((q->unkC) != 0) (q->unkC) += arg1;
    }
}
static void func_80109838(Struct_D_801224CC *p, int arg1, int arg3) {
    Struct_D_801342CC *q;
    if ((*((u8*)((char*)(p)+0xE))) != 0) return;
    (*((u8*)((char*)(p)+0xE))) = 1;
    (*((s32*)((char*)(p)))) += arg1;
    (*((s32*)((char*)(p)+0x4))) += arg1;
    (*((s32*)((char*)(p)+0x8))) += arg1;
    q = (Struct_D_801342CC *)(*((s32*)((char*)(p)+0x8)));
    func_80109830(q, arg1, arg3);
}
static void func_80109840(Struct_D_801342CC *arg0, int arg1, int arg3) {
    int i; Struct_D_801224CC *p;
    if ((*((u8*)((char*)(arg0)+0x3))) != 0) return;
    (*((u8*)((char*)(arg0)+0x3))) = 1;
    for (i = 0; i < (*((s16*)((char*)(arg0)+0xE))); i++) {
        ((s32*)((char*)(arg0)+0x10))[i] += arg1;
        p = (Struct_D_801224CC *)((s32*)((char*)(arg0)+0x10))[i];
        func_80109838(p, arg1, arg3);
    }
}

static void func_8010992C(Struct_D_801224CC *entry, Gfx *arg, int a1) {
    int j;
    if ((*((u8*)((char*)(entry)+0x2))) != 0) return;
    (*((u8*)((char*)(entry)+0x2))) = 1;
    if ((*((s32*)((char*)(entry)+0x8))) != 0) {
        (*((s32*)((char*)(entry)+0x8))) += (int)arg;
        func_80109840((Struct_D_801342CC *)(*((s32*)((char*)(entry)+0x8))), (int)arg, a1);
    }
    for (j = 0; j < (*((s16*)((char*)(entry)))); j++) {
        void *sub;
        ((s32*)((char*)(entry)+0xC))[j] += (int)arg;
        sub = (void *)((s32*)((char*)(entry)+0xC))[j];
        if (sub != 0) {
            func_80109840((Struct_D_801342CC *)sub, (int)arg, a1);
        }
    }
}
void func_80109934(Gfx *arg, int a1) {
    int i;
    if ((*((s16*)((char*)(arg)))) == 0x4231) {
        for (i = 0; i < (*((s16*)((char*)(arg)+0x2))); i++) {
            ((s32*)((char*)(arg)+0x4))[i] += (int)arg;
            if (((s32*)((char*)(arg)+0x4))[i] != 0) func_8010992C((Struct_D_801224CC *)((s32*)((char*)(arg)+0x4))[i], arg, a1);
        }
    }
}
