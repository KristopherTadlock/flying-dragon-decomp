#include "common.h"

#pragma GLOBAL_ASM("asm/nonmatchings/f14D90/main.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f14D90/func_800AA1EC.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f14D90/func_800AA280.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f14D90/func_800AA2E0.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f14D90/func_800AA344.s")


extern char D_80182038[],D_801841E8[]; void func_800AA344(void); void func_801041D0(char*,int,void*,void*,char*,int); void func_80104320(char*);
void func_800AABF0(void*a){
func_801041D0(D_80182038,
2,
func_800AA344,
a,
D_801841E8,
0x73);
func_80104320(D_80182038);}

#pragma GLOBAL_ASM("asm/nonmatchings/f14D90/func_800AAC44.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f14D90/func_800AAD48.s")

struct S_func_800AADA8_func_800AADA8 { char pad[6]; unsigned short unk6; short unk8; char pad2[0xA]; };
extern struct S_func_800AADA8_func_800AADA8 D_80182000[];
void func_800AADA8(void) {
    int i;
    for (i = 0; i < 2; i++) {
        if (D_80182000[i].unk6 == 2) { D_80182000[i].unk8 = 3; }
    }
}

struct S_func_800AADE4 { char pad[4]; int unk4; };
struct T_func_800AADE4 { char pad[0x30]; int unk30; };
extern volatile int D_801295A8;
extern struct T_func_800AADE4 *D_801295A4;
int func_800AADE4(int arg0, struct S_func_800AADE4 *arg1) {
    arg1->unk4 = arg0;
    D_801295A8 = 1;
    D_801295A4 = (struct T_func_800AADE4 *)arg1;
    while (D_801295A8 != 0) {
    }
    return D_801295A4->unk30;
}
