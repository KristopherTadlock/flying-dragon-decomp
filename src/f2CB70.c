#include "common.h"

#pragma GLOBAL_ASM("asm/nonmatchings/f2CB70/func_800C1F70.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f2CB70/func_800C21BC.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f2CB70/func_800C2270.s")


extern void *D_802092B4;
int func_800C2360(int, int, int, int, int, int);
void func_801223E8_func_800C2300(void *);
int func_800C2300(int a, int b, int c, int d, int e, int f) {
    int v;
    if (!D_802092B4) {
        return 1;
    }
    v = func_800C2360(a, b, c, d, e, f);
    if (v) {
        func_801223E8_func_800C2300(D_802092B4);
    }
    return v;
}

#pragma GLOBAL_ASM("asm/nonmatchings/f2CB70/func_800C2360.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f2CB70/func_800C2A1C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f2CB70/func_800C2AB8.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f2CB70/func_800C2BA0.s")


typedef struct{int f0;int f4;char pad[8];} S_func_800C2F50; extern S_func_800C2F50 D_8012CF90[]; void func_800ADAC4(int,int,int,int,int,int);
void func_800C2F50(int a,int b,int c,int d){if(d>=0){S_func_800C2F50*e=&D_8012CF90[d];int x=e->f0;int y=e->f4;if(x)func_800ADAC4(a,b,c,x,y,0xFFFF);}}

#pragma GLOBAL_ASM("asm/nonmatchings/f2CB70/func_800C2FA0.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f2CB70/func_800C3080.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f2CB70/func_800C3114.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f2CB70/func_800C3284.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f2CB70/func_800C34F8.s")
