#include "types.h"
#include "structs.h"
#include "globals.h"

/* Converted wave173 w1 tranche 3: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */

void func_80104F60_main(void);
void func_800AA1EC_main(s32);
void func_801041D0(int *, int, void (*)(void), int, int *, int);
void func_80104320_main(int *);
void main(void) {
    func_80104F60_main();
    func_801041D0(&D_8016D550, 1, func_800AA1EC_main, 0, &D_8016F8B0, 1);
    func_80104320_main(&D_8016D550);
}

       
extern char D_80181D78_func_800AA1EC[];
extern char D_80181CB0_func_800AA1EC[];
extern char D_801718B0_func_800AA1EC[];
extern char D_8016D700_func_800AA1EC[];
extern void func_8009B170_func_800AA1EC(void);
extern void func_801051F0_func_800AA1EC(s32, void *, void *, s32);
extern void func_801041D0_func_800AA1EC(void *, s32, void *, s32, void *, s32);
extern void func_80104320_func_800AA1EC(void *);
void func_800AA1EC(s32 arg0) {
    func_801051F0_func_800AA1EC(0x96, D_80181D78_func_800AA1EC, D_80181CB0_func_800AA1EC, 0x32);
    func_801041D0_func_800AA1EC(D_8016D700_func_800AA1EC, 3, func_8009B170_func_800AA1EC, arg0, D_801718B0_func_800AA1EC, 5);
    func_80104320_func_800AA1EC(D_8016D700_func_800AA1EC);
    while (1) {
    }
}


extern char D_80181DD0_func_800AA280; extern char D_80181DE8_func_800AA280; extern char D_80181E50_func_800AA280;
void func_80103990_func_800AA280(); void func_80104160_func_800AA280(); void func_801053E0_func_800AA280();
u8 func_800AA280(void) {
    u8 c;
    func_80103990_func_800AA280(&D_80181DD0_func_800AA280, &D_80181DE8_func_800AA280, 1);
    func_80104160_func_800AA280(5, &D_80181DD0_func_800AA280, 0);
    func_801053E0_func_800AA280(&D_80181DD0_func_800AA280, &c, &D_80181E50_func_800AA280);
    return c;
}


extern volatile int D_801295AC_func_800AA2E0;
struct S_func_800AA2E0 { char pad[4]; u16 f4; char pad2[0x18-6]; u16 f18; };
extern struct S_func_800AA2E0 D_80182000_func_800AA2E0;
void func_80105720_func_800AA2E0();
int func_800AA2E0(int arg0) {
    int r;
    func_80105720_func_800AA2E0(2); D_801295AC_func_800AA2E0 = arg0 + 1;
    while (D_801295AC_func_800AA2E0 != 0) {}
    r = ((D_80182000_func_800AA2E0.f18 << 1) | D_80182000_func_800AA2E0.f4) & 0xFF;
    return r;
}

#pragma GLOBAL_ASM("asm/nonmatchings/f14D90/func_800AA344.s")


extern char D_80182038_func_800AABF0[],D_801841E8_func_800AABF0[]; void func_800AA344(void); void func_801041D0_func_800AABF0(char*,int,void*,void*,char*,int); void func_80104320_func_800AABF0(char*);
void func_800AABF0(void*a){
func_801041D0_func_800AABF0(D_80182038_func_800AABF0,
2,
func_800AA344,
a,
D_801841E8_func_800AABF0,
0x73);
func_80104320_func_800AABF0(D_80182038_func_800AABF0);}

typedef struct {
    char pad0[6];
    unsigned short unk6;
    unsigned short unk8;
    unsigned short unkA;
    unsigned short unkC;
    unsigned short unkE;
    unsigned short unk10;
    unsigned short unk12;
} S_func_800AAC44;
extern S_func_800AAC44 D_80182000_func_800AAC44[];
extern int D_80182028_func_800AAC44[];
void func_800AAC44(void) {
    int i;
    S_func_800AAC44 *s;
    for (i = 0, s = D_80182000_func_800AAC44; i < 2; i++, s++) {
        if (s->unk8 != 0) {
            continue;
        }
        if (D_80182028_func_800AAC44[i] == 0) {
            continue;
        }
        if (s->unk6 != 2) {
            continue;
        }
        if (s->unk12 != 0) {
            s->unk12--;
        } else {
            s->unkE = 0;
        }
        if (s->unkC > 0) {
            s->unkC--;
            s->unk8 = 2;
        }
        if (s->unkE == 0) {
            if (s->unkA != 1) {
                continue;
            }
            s->unkC = 2;
            s->unk8 = 2;
        } else {
s->unk10 += s->unkE;
            if ((s->unk10 & 0xFF00) != 0) { if (s->unkA != 1) { s->unk8 = 1; } } else if (s->unkA == 1) { s->unkC = 2; s->unk8 = 2; }
            s->unk10 &= 0xFF;
        }
    }
}

typedef struct { char pad[0xE]; unsigned short a; unsigned short b; unsigned short c; } S_func_800AAD48;
extern int D_8020FF80_func_800AAD48[];
extern S_func_800AAD48 D_80182000_func_800AAD48[];
void func_800AAD48(int a0, unsigned short a1, unsigned short a2) {
    if (a0 < 2 && a1 < 0x101 && D_8020FF80_func_800AAD48[a0] != 0) {
        D_80182000_func_800AAD48[a0].a = a1;
        D_80182000_func_800AAD48[a0].b = 0;
        D_80182000_func_800AAD48[a0].c = a2;
    }
}

struct S_func_800AADA8_func_800AADA8 { char pad[6]; unsigned short unk6; short unk8; char pad2[0xA]; };
extern struct S_func_800AADA8_func_800AADA8 D_80182000_func_800AADA8[];
void func_800AADA8(void) {
    int i;
    for (i = 0; i < 2; i++) {
        if (D_80182000_func_800AADA8[i].unk6 == 2) { D_80182000_func_800AADA8[i].unk8 = 3; }
    }
}

struct S_func_800AADE4 { char pad[4]; int unk4; };
struct T_func_800AADE4 { char pad[0x30]; int unk30; };
extern volatile int D_801295A8_func_800AADE4;
extern struct T_func_800AADE4 *D_801295A4_func_800AADE4;
int func_800AADE4(int arg0, struct S_func_800AADE4 *arg1) {
    arg1->unk4 = arg0;
    D_801295A8_func_800AADE4 = 1;
    D_801295A4_func_800AADE4 = (struct T_func_800AADE4 *)arg1;
    while (D_801295A8_func_800AADE4 != 0) {
    }
    return D_801295A4_func_800AADE4->unk30;
}
