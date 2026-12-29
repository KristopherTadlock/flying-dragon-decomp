#include "types.h"
#include "structs.h"
#include "globals.h"

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */

void func_80103990_func_8010DAB0(char *arg0, char *arg1, int arg2);
void func_80104470_func_8010DAB0(char *arg0, int arg1, int arg2);
void func_8010DAB0(void) {
    D_801343E0 = 1;
    func_80103990_func_8010DAB0(&D_8020EAE8, &D_8020EAE0, 1);
    func_80104470_func_8010DAB0(&D_8020EAE8, 0, 0);
}

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */

void func_8010DAB0_func_8010DB00();
void func_80102070_func_8010DB00();
void func_8010DB00(void) {
    int sp1C;
    if (D_801343E0 == 0) {
        func_8010DAB0_func_8010DB00();
    }
    func_80102070_func_8010DB00(&D_8020EAE8, &sp1C, 1);
}

/* Converted wave176 w1 tranche 6: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */

int func_80104470_func_8010DB44();
int func_8010DB44(void) { return func_80104470_func_8010DB44(D_8020EAE8, 0, 0); }


unsigned short func_8010DB70(u8 *a, int n)
{
    register int s = 0;
    register u8 *p = a;
    register int i;
    for (i = 0; i < n; i++)
        s += *p++;
    return (unsigned short)(s & 0xffff);
}

#pragma GLOBAL_ASM("asm/nonmatchings/f786B0/func_8010DBE4.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f786B0/func_8010DCE0.s")

       
typedef struct { u8 pad[4]; s32 unk4; s32 unk8; u8 pad2[0x65 - 0xC]; u8 unk65; } A_func_8010E030;
typedef struct { u8 pad[0x1C]; u16 unk1C; u16 unk1E; } B_func_8010E030;
s32 func_8010EB70(A_func_8010E030 *, s32);
s32 func_8010E940(s32, s32, u16, B_func_8010E030 *);
void func_8010DBE4_func_8010E030(B_func_8010E030 *, u16 *, u16 *);
s32 func_8010E6F0(s32, s32, u16, B_func_8010E030 *, s32);
s32 func_8010E030(A_func_8010E030 *arg0, B_func_8010E030 *arg1) {
    u16 vals[4];
    s32 i;
    u16 sp52;
    u16 sp50;
    s32 j;
    s32 ret;
    if (arg0->unk65 != 0) {
        ret = func_8010EB70(arg0, 0);
        if (ret != 0) {
            return ret;
        }
    }
    vals[0] = 1;
    vals[1] = 3;
    vals[2] = 4;
    vals[3] = 6;
    for (i = 1; i < 4; i++) {
        ret = func_8010E940(arg0->unk4, arg0->unk8, vals[i], arg1);
        if (ret != 0) {
            return ret;
        }
        func_8010DBE4_func_8010E030(arg1, &sp52, &sp50);
        if (arg1->unk1C == sp52 && arg1->unk1E == sp50) {
            break;
        }
    }
    if (i == 4) {
        return 10;
    }
    for (j = 0; j < 4; j++) {
        if (j != i) {
            ret = func_8010E6F0(arg0->unk4, arg0->unk8, vals[j], arg1, 1);
            if (ret != 0) {
                return ret;
            }
        }
    }
    return 0;
}

#pragma GLOBAL_ASM("asm/nonmatchings/f786B0/func_8010E194.s")

typedef struct { int f0; void *f4; void *f8; char fC[0x65 - 0xC]; unsigned char f65; } S_func_8010E340;
int func_8010EB70_func_8010E340(void *, int);
int func_8010E940_func_8010E340(void *, void *, int, void *);
int func_801146B0(void *, void *, int);
int func_8010E340(S_func_8010E340 *s) {
    char buf[0x20];
    int v;
    if (s->f65) {
        v = func_8010EB70_func_8010E340(s, 0);
        if (v == 2) v = func_8010EB70_func_8010E340(s, 0);
        if (v != 0) return v;
    }
    v = func_8010E940_func_8010E340(s->f4, s->f8, 1, buf);
    if (v != 0) {
        if (v != 2) return v;
        v = func_8010E940_func_8010E340(s->f4, s->f8, 1, buf);
        if (v != 0) return v;
    }
    v = func_801146B0(s->fC, buf, 0x20);
    if (v != 0) return 2;
    return 0;
}

  
typedef struct A_func_8010E414 {
    char pad0[4];
    s32 unk4;
    s32 unk8;
    char padC[0x54 - 0xC];
    s32 unk54;
    s32 unk58;
    char pad5C[4];
    s32 unk60;
    u8 unk64;
    u8 unk65;
} A_func_8010E414;
extern u8 D_801343F4_func_8010E414;
extern s32 D_801343F0_func_8010E414;
extern char D_8020EB00_func_8010E414;
void func_8010C710_func_8010E414(void *, void *, s32);
s32 func_8010EB70_func_8010E414(A_func_8010E414 *, s32);
s32 func_8010DB70_func_8010E414(u16 *, s32);
s32 func_8010E6F0_func_8010E414(s32, s32, s32, u16 *, s32);
s32 func_8010E940_func_8010E414(s32, s32, s32, u16 *);
s32 func_8010E414(A_func_8010E414 *arg0, u16 *arg1, u8 arg2, u8 arg3) {
    s32 i;
    s32 len;
    s32 ret;
    s32 unk48;
    u16 *ptr;
    if (arg2 == 0 && arg3 == D_801343F4_func_8010E414 && arg0->unk8 == D_801343F0_func_8010E414) {
        func_8010C710_func_8010E414(&D_8020EB00_func_8010E414, arg1, 0x100);
        return 0;
    }
    if (arg0->unk65 != 0) {
        ret = func_8010EB70_func_8010E414(arg0, 0);
        if (ret != 0) {
            return ret;
        }
    }
    unk48 = arg3 > 0 ? 1 : arg0->unk60;
    if (arg2 == 1) {
        ((u8 *)arg1)[1] = func_8010DB70_func_8010E414((u16 *)((u8 *)arg1 + (unk48 << 1)), (-unk48 << 1) + 0x100);
    }
    for (i = 0, ptr = arg1; i < 8; i++) {
        if (arg2 == 1) {
            func_8010E6F0_func_8010E414(arg0->unk4, arg0->unk8, (u16)(arg0->unk54 + (arg3 << 3) + i), ptr, 0);
            ret = func_8010E6F0_func_8010E414(arg0->unk4, arg0->unk8, (u16)(arg0->unk58 + (arg3 << 3) + i), ptr, 0);
        } else {
            ret = func_8010E940_func_8010E414(arg0->unk4, arg0->unk8, (u16)(arg0->unk54 + (arg3 << 3) + i), ptr);
        }
        if (ret != 0) {
            return ret;
        }
        ptr += 16;
    }
    if (arg2 == 0) {
        ptr = (u16 *)((u8 *)arg1 + (unk48 << 1));
        len = (-unk48 << 1) + 0x100;
        ret = func_8010DB70_func_8010E414(ptr, len);
        if ((u8)ret != ((u8 *)arg1)[1]) {
            for (i = 0, ptr = arg1; i < 8; i++) {
                func_8010E940_func_8010E414(arg0->unk4, arg0->unk8, (u16)(arg0->unk58 + (arg3 << 3) + i), ptr);
                ptr += 16;
            }
            ret = func_8010DB70_func_8010E414((u16 *)((u8 *)arg1 + (unk48 << 1)), len);
            if ((u8)ret != ((u8 *)arg1)[1]) {
                return 3;
            }
            for (i = 0, ptr = arg1; i < 8; i++) {
                func_8010E6F0_func_8010E414(arg0->unk4, arg0->unk8, (u16)(arg0->unk54 + (arg3 << 3) + i), ptr, 0);
                ptr += 16;
            }
        }
    }
    D_801343F4_func_8010E414 = arg3;
    func_8010C710_func_8010E414(arg1, &D_8020EB00_func_8010E414, 0x100);
    D_801343F0_func_8010E414 = arg0->unk8;
    return 0;
}
