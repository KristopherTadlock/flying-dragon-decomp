#include "common.h"

#pragma GLOBAL_ASM("asm/nonmatchings/f1A710/func_800AFB10.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f1A710/func_800AFCA0.s")

     

struct S_func_800B035C { char pad[0xc]; int fc; int f10; char pad2[0xf0]; unsigned int f104; };
int func_8011CBAC();
int func_8011CC2C();
int func_800B035C(struct S_func_800B035C *arg0) {
    int ret;
    if (arg0->f10 == 0) {
        ret = func_8011CC2C(arg0->fc, arg0);
        if (ret == 5) {
            arg0->f104 |= 0xc0000000;
        }
    } else {
        ret = func_8011CBAC(arg0->fc, arg0);
        if (ret == 1) {
            arg0->f104 |= 0xc0000000;
        }
    }
    return ret;
}

#pragma GLOBAL_ASM("asm/nonmatchings/f1A710/func_800B03E4.s")

struct S_func_800B0614 { int f0; int f4; char pad[4]; int fC; char pad2[0x2C8]; };
extern struct S_func_800B0614 *D_801224C0;
extern struct S_func_800B0614 *D_8020AD6C;
void func_8011CCAC_func_800B0614(int);
void func_80099F88_func_800B0614(struct S_func_800B0614 *, struct S_func_800B0614 *);
void func_800B0614(void) {
    int i;
    struct S_func_800B0614 *p;
    p = D_801224C0; for (i = 0; i != 2; i++) {
        func_8011CCAC_func_800B0614(p->fC);
        if (p->f4 < 0x15) {
            if (p == D_801224C0) {
                D_8020AD6C = D_801224C0 + 1;
            } else {
                D_8020AD6C = D_801224C0;
            }
            if (D_8020AD6C->f0 >= 0) {
                func_80099F88_func_800B0614(p, D_8020AD6C);
            }
        }
        p++;
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/f1A710/func_800B06C0.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f1A710/func_800B085C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f1A710/func_800B0E40.s")


struct S_func_800B1004 { char pad[0x17C]; s32 unk17C; char pad2[0x1C]; s32 unk19C; };
void func_800B085C_func_800B1004(struct S_func_800B1004 *);
void func_800B1004(struct S_func_800B1004 *arg0) {
    if ((arg0->unk17C >= 0) && (arg0->unk19C == 0)) {
        func_800B085C_func_800B1004(arg0);
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/f1A710/func_800B103C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f1A710/func_800B1184.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f1A710/func_800B162C.s")


typedef struct { char pad[8]; short unk8; char pad2[4]; short unkE; } U_func_800B2120;
typedef struct { int unk0; U_func_800B2120 unk4; } T_func_800B2120;
typedef struct { char pad[0xC]; int unkC; char pad2[0xF4]; int unk104; char pad3[0x174]; T_func_800B2120 *unk27C; int unk280; } S_func_800B2120;
extern int D_801224A4;
extern unsigned char D_8012A15C[];
void func_8011C970_func_800B2120();
void func_800B2120(S_func_800B2120 *arg0) {
    U_func_800B2120 *p;
    int v;
    v = 0;
    if (arg0->unk27C) {
        p = &arg0->unk27C->unk4;
        p->unkE++;
        if (p->unk8 == p->unkE || (arg0->unk104 & 0x4000)) {
            arg0->unk27C = 0;
            arg0->unk280 = 0;
        } else {
            D_801224A4 |= 0x10;
            arg0->unk280 = (arg0->unk280 + 1) & 3;
            v = D_8012A15C[arg0->unk280];
        }
    }
    if (arg0->unk104 & 0x200) {
        v = 4;
    }
    if (arg0->unk104 & 0x100) {
        v = 5;
    }
    func_8011C970_func_800B2120(arg0->unkC, v, arg0);
}

      

struct S_func_800B21DC { char pad[0x278]; void *unk278; char pad2[0xA]; s16 unk286; char pad3[2]; s16 unk28A; s16 unk28C; s16 unk28E; s16 unk290; s16 unk292; s16 unk294; char pad4[2]; s16 unk298; };
void func_800B21DC(struct S_func_800B21DC *a, s32 b, s32 c1, s32 d, s32 e, s32 f, s32 g, s32 h) {
    if (a->unk278 == 0) {
        if (b == 0) { a->unk286 = 0xC03; } else { a->unk286 = 0xC04; }
        a->unk28C = c1;
        a->unk28A = d;
a->unk290 = e;
a->unk28E = f;
a->unk294 = g;
a->unk292 = h;
a->unk298 = 0;
a->unk278 = &a->unk286;
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/f1A710/func_800B223C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f1A710/func_800B25BC.s")

struct Pair_func_800B28A0 { int f0; int f4; };
struct Arg_func_800B28A0 { char pad[0x108]; int f108; char pad2[0x180-0x10C]; int f180; };
extern struct Pair_func_800B28A0 D_8012A330[];
extern struct Pair_func_800B28A0 D_8012A3D8;
extern struct Pair_func_800B28A0 D_8012A5A8[];
int func_800967CC(int, int, int);
void func_800B28A0(struct Arg_func_800B28A0 *arg0, int arg1) {
    struct Pair_func_800B28A0 *p;
    int start;
    int diff;
    p = &D_8012A330[arg1];
    start = p->f0;
    diff = p->f4 - start;
    if (diff != 0) {
        arg0->f180 = func_800967CC(start, 0, diff);
    } else {
        arg0->f180 = 0;
    }
    arg0->f108 = 0;
    if (p < &D_8012A3D8) {
        start = D_8012A5A8[arg1].f0;
        diff = D_8012A5A8[arg1].f4 - start;
        if (diff != 0) {
            arg0->f108 = func_800967CC(start, 0, diff);
        }
    }
}
