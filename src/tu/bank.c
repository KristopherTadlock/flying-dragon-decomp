/* Audio bank TU: func_80109830..func_80109A38, IDO 5.3 -O3.
 * Byte-exact over the whole 0x208 extent when linked at 0x80109830
 * (.text padded with 8 zero bytes to 0x210 in the object).
 * Source is in ROM order; the three static helpers
 * func_80109830 (wavetable), func_80109838 (sound) and
 * func_8010992C (bank) are inlined at every call, so their emitted
 * stubs are the jr/nop slots at 0x80109830, 0x80109838 and
 * 0x8010992C. func_80109840 (instrument) is static; only
 * func_80109934 (bank file, magic 0x4231) is extern. */
typedef unsigned char u8; typedef short s16; typedef int s32; typedef unsigned int u32;
typedef struct Q { int unk0; char pad4[4]; unsigned char unk8; unsigned char unk9; char padA[2]; int unkC; int unk10; } Q;
typedef struct P { int unk0; int unk4; int unk8; char padC[2]; unsigned char unkE; } P;
typedef struct A { char pad0[3]; unsigned char unk3; char pad4[10]; short unkE; int unk10[1]; } A;
static void func_80109830(Q *q, int arg1, int arg3) {
    if (q->unk9 != 0) return;
    q->unk9 = 1;
    q->unk0 += arg3;
    if (q->unk8 == 0) {
        q->unk10 += arg1;
        if (q->unkC != 0) q->unkC += arg1;
    } else if (q->unk8 == 1) {
        if (q->unkC != 0) q->unkC += arg1;
    }
}
static void func_80109838(P *p, int arg1, int arg3) {
    Q *q;
    if (p->unkE != 0) return;
    p->unkE = 1;
    p->unk0 += arg1;
    p->unk4 += arg1;
    p->unk8 += arg1;
    q = (Q *)p->unk8;
    func_80109830(q, arg1, arg3);
}
static void func_80109840(A *arg0, int arg1, int arg3) {
    int i; P *p;
    if (arg0->unk3 != 0) return;
    arg0->unk3 = 1;
    for (i = 0; i < arg0->unkE; i++) {
        arg0->unk10[i] += arg1;
        p = (P *)arg0->unk10[i];
        func_80109838(p, arg1, arg3);
    }
}
typedef struct Entry { s16 count; u8 flag; char pad; int pad4; int off8; int offs[1]; } Entry;
typedef struct S { s16 magic; s16 count; int offs[1]; } S;
static void func_8010992C(Entry *entry, S *arg, int a1) {
    int j;
    if (entry->flag != 0) return;
    entry->flag = 1;
    if (entry->off8 != 0) {
        entry->off8 += (int)arg;
        func_80109840((A *)entry->off8, (int)arg, a1);
    }
    for (j = 0; j < entry->count; j++) {
        void *sub;
        entry->offs[j] += (int)arg;
        sub = (void *)entry->offs[j];
        if (sub != 0) {
            func_80109840((A *)sub, (int)arg, a1);
        }
    }
}
void func_80109934(S *arg, int a1) {
    int i;
    if (arg->magic == 0x4231) {
        for (i = 0; i < arg->count; i++) {
            arg->offs[i] += (int)arg;
            if (arg->offs[i] != 0) func_8010992C((Entry *)arg->offs[i], arg, a1);
        }
    }
}
