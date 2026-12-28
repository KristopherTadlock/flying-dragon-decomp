#include "common.h"









extern s32 D_802092F4_func_800C1F70;
extern s32 *D_802092F0_func_800C1F70;
extern s32 D_802092B4_func_800C1F70;
extern s32 D_802092B8_func_800C1F70;
extern u16 D_80209510_func_800C1F70[];
extern s32 D_802092E0_func_800C1F70;
extern s32 D_802092E4_func_800C1F70;
extern s32 D_802092E8_func_800C1F70;
extern s32 D_802092EC_func_800C1F70;
extern void *D_802092B0_func_800C1F70;
void func_800C2270_func_800C1F70();
void func_80096450_func_800C1F70();
s32 func_800C2360();
void func_801223E8_func_800C1F70();
void func_800C34F8_func_800C1F70();
void func_800ADB80();
s32 func_800C2A1C_func_800C1F70();
void func_800C1F70(s32 a0, s32 a1, s32 a2, s32 a3, s32 arg4, s32 arg5, s32 *arg6) {
    s32 i;
    s32 j;
    s32 v0;
    D_802092F0_func_800C1F70 = D_802092F4_func_800C1F70 = arg6;
    if ((a3 & 0xF000) == 0xC000) {
        func_800C2270_func_800C1F70(a0, a1, a2, a3, arg5);
        if (D_802092B4_func_800C1F70 == 0) {
            return;
        }
        do {
            func_80096450_func_800C1F70(1);
        } while (func_800C2360(a0, a1, a2, arg4, arg5, D_802092F4_func_800C1F70) == 0);
        func_801223E8_func_800C1F70(D_802092B4_func_800C1F70);
    } else if ((a3 & 0xF000) == 0xE000) {
        a3 &= 0x1FFF;
        func_800C34F8_func_800C1F70(a0, a1, a2, a3, arg4, arg5, arg6);
    } else if (!(a3 & 0x8000)) {
        for (j = 0; j < arg5; j++) {
            for (i = 0; i < arg4; i++) {
                func_800ADB80(a0, a1 + i, a2 + j, (u16)(((j * 64) + a3 + i) | (s32)arg6));
            }
        }
    } else {
        D_802092B8_func_800C1F70 = 0;
        v0 = func_800C2A1C_func_800C1F70(D_80209510_func_800C1F70, arg5, a3 & 0x7FFF);
        D_80209510_func_800C1F70[v0] = 0xFFFC;
        D_802092E0_func_800C1F70 = a1;
        D_802092E4_func_800C1F70 = a2;
        D_802092E8_func_800C1F70 = 0;
        D_802092EC_func_800C1F70 = 0;
        D_802092B0_func_800C1F70 = D_80209510_func_800C1F70;
        do {
        } while (func_800C2360(a0, a1, a2, 0, -1, D_802092F4_func_800C1F70) == 0);
    }
}

typedef struct { int a; int b; } S_func_800C21BC;
extern S_func_800C21BC D_8012D0E4_func_800C21BC[];
int func_80122324(int); void func_80096730_func_800C21BC(int, int, int); void func_801223E8_func_800C21BC(int); int func_800967CC(int, int, int);
int func_800C21BC(int a0, int a1) {
    int buf; S_func_800C21BC *e; int start; int size;
    e = &D_8012D0E4_func_800C21BC[a0]; start = e->a; size = e->b - start; buf = 0;
    if (size != 0) {
        buf = func_80122324(size);
        func_80096730_func_800C21BC(start, buf, size);
        start = ((S_func_800C21BC *)(buf + a1 * 8))->a + e->a;
        size = ((S_func_800C21BC *)(buf + a1 * 8))->b;
        func_801223E8_func_800C21BC(buf);
        
        if (size != 0) buf = func_800967CC(start, 0, size);
    }
    return buf;
}


extern int D_8012D144_func_800C2270[];extern int D_802092B0_func_800C2270;extern int D_802092B4_func_800C2270;extern int D_802092B8_func_800C2270;extern int D_802092E0_func_800C2270;extern int D_802092E4_func_800C2270;extern int D_802092E8_func_800C2270;extern int D_802092EC_func_800C2270;
int func_800C21BC_func_800C2270();void func_800C2F50_func_800C2270();
void func_800C2270(int a,int b,int c,int d,int e){
int v;
v=func_800C21BC_func_800C2270(D_8012D144_func_800C2270[e],d&0x3FFF);
D_802092B0_func_800C2270=D_802092B4_func_800C2270=v;
D_802092E0_func_800C2270=b;
D_802092E4_func_800C2270=c;
D_802092E8_func_800C2270=0;
D_802092EC_func_800C2270=0;
D_802092B8_func_800C2270=0;
func_800C2F50_func_800C2270(a,b,c,e);
}


extern void *D_802092B4_func_800C2300;
int func_800C2360_func_800C2300(int, int, int, int, int, int);
void func_801223E8_func_800C2300(void *);
int func_800C2300(int a, int b, int c, int d, int e, int f) {
    int v;
    if (!D_802092B4_func_800C2300) {
        return 1;
    }
    v = func_800C2360_func_800C2300(a, b, c, d, e, f);
    if (v) {
        func_801223E8_func_800C2300(D_802092B4_func_800C2300);
    }
    return v;
}

#pragma GLOBAL_ASM("asm/nonmatchings/f2CB70/func_800C2360.s")

unsigned short *func_800C21BC_func_800C2A1C(int, int);
void func_801223E8_func_800C2A1C(unsigned short *);
int func_800C2A1C(unsigned short *arg0, int arg1, int arg2) {
    unsigned short *src;
    int i;
    unsigned short *dst;
    unsigned short *p;
    src = func_800C21BC_func_800C2A1C(arg1, arg2);
    if (src == 0) { i = 0; dst = arg0; } else { dst = arg0; i = 0; p = src; do { *dst = *p; if (*p++ == 0xFFFC) break; i++; dst++; } while (i != 0x100); func_801223E8_func_800C2A1C(src); }
    *dst = 0xFF80;
    return i;
}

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
