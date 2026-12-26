#include "common.h"

#pragma GLOBAL_ASM("asm/nonmatchings/f2CB70/func_800C1F70.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f2CB70/func_800C21BC.s")


extern int D_8012D144[];extern int D_802092B0;extern int D_802092B4;extern int D_802092B8;extern int D_802092E0;extern int D_802092E4;extern int D_802092E8;extern int D_802092EC;
int func_800C21BC();void func_800C2F50_func_800C2270();
void func_800C2270(int a,int b,int c,int d,int e){
int v;
v=func_800C21BC(D_8012D144[e],d&0x3FFF);
D_802092B0=D_802092B4=v;
D_802092E0=b;
D_802092E4=c;
D_802092E8=0;
D_802092EC=0;
D_802092B8=0;
func_800C2F50_func_800C2270(a,b,c,e);
}


extern void *D_802092B4_func_800C2300;
int func_800C2360(int, int, int, int, int, int);
void func_801223E8_func_800C2300(void *);
int func_800C2300(int a, int b, int c, int d, int e, int f) {
    int v;
    if (!D_802092B4_func_800C2300) {
        return 1;
    }
    v = func_800C2360(a, b, c, d, e, f);
    if (v) {
        func_801223E8_func_800C2300(D_802092B4_func_800C2300);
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










void func_800C3114_func_800C3080();
extern s32 D_8013F974;
extern s32 D_8013F97C;
extern s32 D_8013F984;
extern s32 D_802092E8_func_800C3080;
s32 func_800C3080(s32 arg0, u16 arg1, s32 arg2) {
    u32 x = arg1;
    if ((D_8013F974 & 0xC000C000) || ((D_8013F97C | D_8013F984) & 0xC000)) {
        D_802092E8_func_800C3080 = 0;
    }
    if (D_802092E8_func_800C3080 == 0) {
        func_800C3114_func_800C3080(arg0, x, arg2);
        return 1;
    }
    D_802092E8_func_800C3080--;
    return 0;
}

#pragma GLOBAL_ASM("asm/nonmatchings/f2CB70/func_800C3114.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f2CB70/func_800C3284.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f2CB70/func_800C34F8.s")
