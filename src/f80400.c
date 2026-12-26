#include "common.h"


struct Src_func_80115800 { char pad0[8]; int f8; int fC; char pad1[0xA]; s16 f1A; };
struct Dst_func_80115800 { int f0; int f4; char pad[4]; s16 fC; };
void func_80115800(struct Src_func_80115800 *src, struct Dst_func_80115800 *dst) {
    dst->f0 = src->f8;
    dst->fC = src->f1A;
    dst->f4 = src->fC;
}

typedef struct { char pad[8]; int unk8; int unkC; char pad2[0xA]; short unk1A; } A_func_8011581C;
typedef struct { int unk0; int unk4; char pad[4]; short unkC; } B_func_8011581C;
void func_8011581C(A_func_8011581C *arg0, B_func_8011581C *arg1) {
    arg0->unk8 = arg1->unk0;
    arg0->unk1A = arg1->unkC;
    arg0->unkC = arg1->unk4;
}

typedef struct { char pad[0xC]; int unkC; } S_func_80115838;
int func_80115838(S_func_80115838 *arg0) {
    return arg0->unkC;
}

void func_80115840(void) {}

#pragma GLOBAL_ASM("asm/nonmatchings/f80400/func_80115848.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f80400/func_80115894.s")

typedef struct { int pad; int f4; int f8; int fC; char pad2[0xA]; short f1A; } S_func_80115A18;
typedef struct { int f0; int f4; int f8; short fC; } D_func_80115A18;
typedef struct { short type; char pad[14]; } E_func_80115A18;
extern void func_80115894_func_80115A18(S_func_80115A18 *, E_func_80115A18 *);
void func_80115A18(S_func_80115A18 *s, D_func_80115A18 *dst, unsigned int limit) {
    E_func_80115A18 ev;
    int save8;
    int cur8;
    int saveC;
    int curC;
    short save1A;
    short cur1A;
    if (limit == 0) {
        dst->f0 = s->f4;
        dst->fC = 0;
        dst->f4 = 0;
        dst->f8 = 0;
        return;
    }
    save8 = s->f8;
    save1A = s->f1A;
    saveC = s->fC;
    s->f1A = 0;
    s->fC = 0;
    s->f8 = s->f4;
    do {
        cur8 = s->f8;
        cur1A = s->f1A;
        curC = s->fC;
        func_80115894_func_80115A18(s, &ev);
        if (ev.type == 4) {
            cur8 = s->f8;
            cur1A = s->f1A;
            curC = s->fC;
            break;
        }
    } while ((unsigned int)s->fC < limit);
    dst->f0 = cur8;
    dst->fC = cur1A;
    dst->f4 = curC;
    dst->f8 = s->fC;
    s->f8 = save8;
    s->f1A = save1A;
    s->fC = saveC;
}

extern double D_80137550_func_80115B38;
typedef struct { char pad[0x18]; short f18; } S_func_80115B38;
unsigned int func_80115B38(S_func_80115B38 *s, float a1, int a2) {
    return (unsigned int)((double)a1 * D_80137550_func_80115B38 * (double)s->f18 / (double)(unsigned int)a2);
}

typedef struct { char pad[0x18]; short x; } S_func_80115C1C;
extern double D_80137558_func_80115C1C;
float func_80115C1C(S_func_80115C1C *s, int b, unsigned int c) { return (float)b * (float)c / ((float)s->x * D_80137558_func_80115C1C); }

#pragma GLOBAL_ASM("asm/nonmatchings/f80400/func_80115C70.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f80400/func_80115CC8.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f80400/func_80115D18.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f80400/func_80115D48.s")

typedef struct { char pad[0x16]; short unk16; } S_func_80115E20;
void func_80115E20(int arg0, S_func_80115E20 *arg1, short arg2) { arg1->unk16 = arg2; }


typedef struct { void *unk0; u8 unk4; u8 unk5; u8 unk6; u8 unk7; u8 unk8; u8 unk9; char pad[2]; int unkC; int unk10; } S_func_80115E30;
extern S_func_80115E30 D_8020FDF0_func_80115E30;
extern char D_8020FE04_func_80115E30;
extern S_func_80115E30 *D_801342CC_func_80115E30;
extern S_func_80115E30 *D_8020FE64_func_80115E30;
void func_80103C60_func_80115E30(char *, int);
int func_8010B2F0(void);
void func_8010B310_func_80115E30(int);
S_func_80115E30 *func_80115E30(void) {
    int v;
    D_8020FDF0_func_80115E30.unk4 = 2;
    D_8020FDF0_func_80115E30.unkC = 0xA5000000;
    D_8020FDF0_func_80115E30.unk5 = 3;
    D_8020FDF0_func_80115E30.unk8 = 6;
    D_8020FDF0_func_80115E30.unk6 = 6;
    D_8020FDF0_func_80115E30.unk7 = 2;
    D_8020FDF0_func_80115E30.unk9 = 1;
    D_8020FDF0_func_80115E30.unk10 = 0;
    func_80103C60_func_80115E30(&D_8020FE04_func_80115E30, 0x60);
    v = func_8010B2F0();
    D_8020FDF0_func_80115E30.unk0 = D_801342CC_func_80115E30;
    D_801342CC_func_80115E30 = &D_8020FDF0_func_80115E30;
    D_8020FE64_func_80115E30 = &D_8020FDF0_func_80115E30;
    func_8010B310_func_80115E30(v);
    return &D_8020FDF0_func_80115E30;
}
