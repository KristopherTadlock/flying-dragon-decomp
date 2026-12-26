#include "common.h"

#pragma GLOBAL_ASM("asm/nonmatchings/f2CB70/func_800C1F70.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f2CB70/func_800C21BC.s")


extern int D_8012D144_func_800C2270[];extern int D_802092B0_func_800C2270;extern int D_802092B4_func_800C2270;extern int D_802092B8_func_800C2270;extern int D_802092E0_func_800C2270;extern int D_802092E4_func_800C2270;extern int D_802092E8_func_800C2270;extern int D_802092EC_func_800C2270;
int func_800C21BC();void func_800C2F50_func_800C2270();
void func_800C2270(int a,int b,int c,int d,int e){
int v;
v=func_800C21BC(D_8012D144_func_800C2270[e],d&0x3FFF);
D_802092B0_func_800C2270=D_802092B4_func_800C2270=v;
D_802092E0_func_800C2270=b;
D_802092E4_func_800C2270=c;
D_802092E8_func_800C2270=0;
D_802092EC_func_800C2270=0;
D_802092B8_func_800C2270=0;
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

typedef struct{u16 f[6];}E_func_800C2AB8;typedef struct{char pad[0x11D4];E_func_800C2AB8 arr[1];}S_func_800C2AB8;extern S_func_800C2AB8 D_8020FE80_func_800C2AB8;extern int D_8020C038_func_800C2AB8;
int func_800C2AB8(u16 *a0){int i;for(i=0;i<6;i++)
a0[i]=D_8020FE80_func_800C2AB8.arr[D_8020C038_func_800C2AB8].f[i];
a0[i]=0xFF80;
return i;}

#pragma GLOBAL_ASM("asm/nonmatchings/f2CB70/func_800C2BA0.s")


typedef struct{int f0;int f4;char pad[8];} S_func_800C2F50; extern S_func_800C2F50 D_8012CF90_func_800C2F50[]; void func_800ADAC4(int,int,int,int,int,int);
void func_800C2F50(int a,int b,int c,int d){if(d>=0){S_func_800C2F50*e=&D_8012CF90_func_800C2F50[d];int x=e->f0;int y=e->f4;if(x)func_800ADAC4(a,b,c,x,y,0xFFFF);}}

      
typedef struct { char pad[8]; s32 unk8; s32 unkC; } S_func_800C2FA0;
extern s32 D_8013F974_func_800C2FA0;
extern S_func_800C2FA0 D_8012CF90_func_800C2FA0[];
extern s32 D_802092EC_func_800C2FA0;
void func_800AEA3C_func_800C2FA0(s32, s32, s32, u16 *);
s32 func_800C2FA0(s32 arg0, s32 arg1) {
    s32 a;
    s32 b;
    struct { u16 a; u16 b; } buf_func_800C2FA0;
    if (arg1 < 0) {
        return 1;
    }
    a = D_8012CF90_func_800C2FA0[arg1].unk8;
    b = D_8012CF90_func_800C2FA0[arg1].unkC;
    if (D_8013F974_func_800C2FA0 & 0xC000C000) {
        buf_func_800C2FA0.a = 0xFFFA;
        buf_func_800C2FA0.b = 0xFFFC;
        func_800AEA3C_func_800C2FA0(arg0, a, b, &buf_func_800C2FA0.a);
        return 1;
    }
    D_802092EC_func_800C2FA0++;
    D_802092EC_func_800C2FA0 %= 20;
    if (D_802092EC_func_800C2FA0 < 10) {
        buf_func_800C2FA0.a = 0xCA;
        buf_func_800C2FA0.b = 0xFFFC;
        func_800AEA3C_func_800C2FA0(arg0, a, b, &buf_func_800C2FA0.a);
    } else {
        buf_func_800C2FA0.a = 0xFFFA;
        buf_func_800C2FA0.b = 0xFFFC;
        func_800AEA3C_func_800C2FA0(arg0, a, b, &buf_func_800C2FA0.a);
    }
    return 0;
}










void func_800C3114_func_800C3080();
extern s32 D_8013F974_func_800C3080;
extern s32 D_8013F97C_func_800C3080;
extern s32 D_8013F984_func_800C3080;
extern s32 D_802092E8_func_800C3080;
s32 func_800C3080(s32 arg0, u16 arg1, s32 arg2) {
    u32 x = arg1;
    if ((D_8013F974_func_800C3080 & 0xC000C000) || ((D_8013F97C_func_800C3080 | D_8013F984_func_800C3080) & 0xC000)) {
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
