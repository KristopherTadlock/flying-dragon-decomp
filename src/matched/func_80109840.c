/* Exact only in tu_bank.c TU context (-O3, helpers inlined). */
typedef unsigned char u8; typedef short s16; typedef int s32; typedef unsigned int u32;
typedef struct Q { int unk0; char pad4[4]; unsigned char unk8; unsigned char unk9; char padA[2]; int unkC; int unk10; } Q;
typedef struct P { int unk0; int unk4; int unk8; char padC[2]; unsigned char unkE; } P;
typedef struct A { char pad0[3]; unsigned char unk3; char pad4[10]; short unkE; int unk10[1]; } A;
void func_80109838(P *, int, int);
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
