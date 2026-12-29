#include "common.h"

extern int D_80129F34_func_800ACAC0;
extern int D_80129F38_func_800ACAC0;
extern int D_80129F3C_func_800ACAC0;
extern int D_80129F40_func_800ACAC0;
extern int D_801224C4_func_800ACAC0;
extern int D_801224C0_func_800ACAC0;
extern char D_80200D60_func_800ACAC0[];
extern char D_80207DE0_func_800ACAC0[];
extern char D_8013EFE0_func_800ACAC0[];
void func_800ACAC0(void) {
    D_80129F34_func_800ACAC0 = 0x4B0;
    D_80129F3C_func_800ACAC0 = (int)D_80200D60_func_800ACAC0;
    D_80129F38_func_800ACAC0 = 0x32;
    D_80129F40_func_800ACAC0 = (int)D_80207DE0_func_800ACAC0;
    D_801224C4_func_800ACAC0 = 2;
    D_801224C0_func_800ACAC0 = (int)D_8013EFE0_func_800ACAC0;
}










s32 func_80122324();
extern s32 D_801224C0_func_800ACB18;
extern s32 D_801224C4_func_800ACB18;
extern s32 D_80129F34_func_800ACB18;
extern s32 D_80129F38_func_800ACB18;
extern s32 D_80129F3C_func_800ACB18;
extern s32 D_80129F40_func_800ACB18;
void func_800ACB18(s32 arg0, s32 arg1, s32 arg2) {
    if (arg0 != 0) {
        D_80129F34_func_800ACB18 = arg0;
        D_80129F3C_func_800ACB18 = func_80122324(arg0 * 0x18);
    }
    if (arg1 != 0) {
        D_80129F38_func_800ACB18 = arg1;
        D_80129F40_func_800ACB18 = func_80122324(arg1 * 0x18);
    }
    if (arg2 != 0) {
        D_801224C4_func_800ACB18 = arg2;
        D_801224C0_func_800ACB18 = func_80122324(arg2 * 0x2D8);
    }
}

void func_800ACBC8(int *arg0) {
    arg0[0] += (int)arg0;
    arg0[1] += (int)arg0;
    arg0[2] += (int)arg0;
    arg0[3] += (int)arg0;
}

      
struct S_func_800ACBFC { s16 unk0; s16 unk2; s16 unk4; s16 unk6; s16 unk8; s16 unkA; s16 unkC; s16 unkE; void *unk10; };
void func_800ACBC8_func_800ACBFC();
void func_800ACBFC(struct S_func_800ACBFC *arg0, void *arg1, s16 arg2, s16 arg3, s16 arg4, s16 arg5, s16 arg6, s16 arg7, s16 arg8, s16 arg9) {
    arg0->unk0 = arg2;
    arg0->unk2 = arg3;
    arg0->unk4 = arg4;
    arg0->unk6 = arg5;
    arg0->unk8 = arg6;
    arg0->unkA = arg7;
    arg0->unkC = arg8;
    arg0->unkE = arg9;
    if (arg1 != 0) {
        func_800ACBC8_func_800ACBFC(arg1);
    }
    arg0->unk10 = arg1;
}

extern int D_80129F44_func_800ACC78;
void func_800ACC78(void) { D_80129F44_func_800ACC78 = 0; }

#pragma GLOBAL_ASM("asm/nonmatchings/f176C0/func_800ACC84.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f176C0/func_800AD32C.s")

typedef struct { unsigned short *unk0; char pad[0x10]; unsigned char unk14; unsigned char unk15; } Inner_func_800ADA54;
typedef struct { char pad[0x10]; Inner_func_800ADA54 *unk10; } Outer_func_800ADA54;
void func_800ADA54(Outer_func_800ADA54 *a0) {
    Inner_func_800ADA54 *v0;
    unsigned short *p;
    int i;
    int w;
    int h;
    int n;
    v0 = a0->unk10;
    if (v0 != 0) {
        w = v0->unk14 ? v0->unk14 : 0x100;
        h = v0->unk15 ? v0->unk15 : 0x100;
        n = h * w;
        i = 0; p = v0->unk0; for (; i < n; i++) *p++ = 0xFFFF;
    }
}

typedef struct { unsigned short *unk0; char pad[0x10]; unsigned char unk14; } T_func_800ADAC4;
typedef struct { char pad[0x10]; T_func_800ADAC4 *unk10; } S_func_800ADAC4;
void func_800ADAC4(S_func_800ADAC4 *arg0, int arg1, int arg2, int arg3, int arg4, unsigned short arg5) {
    int width;
    char *dst;
    unsigned short *p;
    int i;
    int j;
    T_func_800ADAC4 *t;
    t = arg0->unk10;
    if (t != 0) {
        width = t->unk14 ? t->unk14 : 0x100;
        dst = (char *)t->unk0 + (arg2 * width + arg1) * 2;
        for (j = 0; j < arg4; j++) {
                i = 0;
                p = (unsigned short *)dst;
                if (arg3 > 0) {
                    do {
                        *p++ = arg5;
                        i++;
                    } while (i != arg3);
                }
            dst += width * 2;
        }
    }
}

struct Inner_func_800ADB80 { short *unk0; char pad[0x10]; unsigned char unk14; };
struct S_func_800ADB80 { char pad[0x10]; struct Inner_func_800ADB80 *unk10; };
short *func_800ADB80(struct S_func_800ADB80 *s, int a1, int a2, unsigned short a3) {
    struct Inner_func_800ADB80 *inner;
    short *ptr;
    inner = s->unk10;
    if (inner == 0) return 0;
    ptr = inner->unk0 + (a2 * inner->unk14 + a1);
    *ptr = a3;
    return ptr;
}

#pragma GLOBAL_ASM("asm/nonmatchings/f176C0/func_800ADBC8.s")

       
typedef struct { u16 *unk0; char pad[0x10]; u8 unk14; } B_func_800ADC70;
typedef struct { char pad[0x10]; B_func_800ADC70 *unk10; } A_func_800ADC70;
extern u16 D_80129F4C_func_800ADC70[];
void func_800ADC70(A_func_800ADC70 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, u16 *arg6) {
    s32 i;
    s32 v;
    char pad;
    char *p;
    char *q;
    char buf[0x14];
    B_func_800ADC70 *b;
    u16 *dst;
    if (arg0->unk10 != 0) {
        if (arg6 == 0) {
            arg6 = D_80129F4C_func_800ADC70;
        }
        pad = (arg4 & 0x80) ? '0' : ' ';
        if (arg3 >= 0x14) {
            arg3 = 0x13;
        }
        for (i = 0, p = buf; i < arg3; i++) {
            *p = pad;
            p++;
        }
        *p = 0;
        p = buf + arg3;
        if (arg5 < 0) {
            pad = ':';
            v = -arg5;
        } else {
            v = arg5;
        }
        p--;
        for (i = arg3 - 1; i >= 0; i--) {
            *p = ((v % 10) & 0xFF) | 0x30;
            v = v / 10;
            p--;
            if (v == 0) {
                break;
            }
        }
        if (i > 0 && arg5 < 0) {
            if (arg4 & 0x80) {
                buf[0] = pad;
            }
        } else if (i >= 2) {
            p--;
            *p = pad;
        }
        if (arg4 & 1) {
            q = buf;
            while (*p != 0) {
                *q = *p;
                q++;
                p++;
            }
            while (*q != 0) {
                *q = ' ';
                q++;
            }
        }
        b = arg0->unk10;
        dst = b->unk0 + ((b->unk14 ? b->unk14 : 0x100) * arg2 + arg1);
        for (p = buf; *p != 0; p++, dst++) {
            if (*p == ' ') {
                *dst = 0xFFFF;
            } else {
                *dst = arg6[*p & 0xF];
            }
        }
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/f176C0/func_800ADEA8.s")

extern int D_80129F48_func_800AE02C;
void func_800AE02C(void) { D_80129F48_func_800AE02C = 0; }

   
typedef struct { char pad[16]; s32 unk10; } A_func_800AE038;
typedef struct { void *unk0; s16 unk4; s16 unk6; s16 unk8; s16 unkA; s16 unkC; s16 unkE; s16 unk10; s16 unk12; s16 unk14; s16 unk16; } E_func_800AE038;
extern s32 D_80129F38_func_800AE038; extern E_func_800AE038 *D_80129F40_func_800AE038; extern s32 D_80129F48_func_800AE038;
void func_800AE038(A_func_800AE038 *arg0, s16 arg1, s16 arg2, s16 arg3, s16 arg4, s16 arg5, s16 arg6, s16 arg7, s16 arg8, s16 arg9, s16 arg10) {
    E_func_800AE038 *e;
    if (arg0->unk10 != 0 && D_80129F48_func_800AE038 < D_80129F38_func_800AE038) {
        e = &D_80129F40_func_800AE038[D_80129F48_func_800AE038];
        e->unk0 = arg0;
        e->unk4 = arg1;
        e->unk6 = arg2;
        e->unk8 = arg3;
        e->unkA = arg4;
        e->unkC = arg5;
        e->unkE = arg6;
        e->unk10 = arg7;
        e->unk12 = arg8;
        e->unk14 = arg9;
        e->unk16 = arg10;
        e->unk4 = (arg1 * 4 + arg3 * 2) - (s16)(f32)(2.0 * ((f64)(f32)arg3 * 1024.0) / (f64)(f32)arg9);
        e->unk6 = (arg2 * 4 + arg4 * 2) - (s16)(f32)(2.0 * ((f64)(f32)arg4 * 1024.0) / (f64)(f32)arg10);
        e->unk10 = arg7 * 0x10;
        D_80129F48_func_800AE038++;
    }
}


typedef struct { int unk0; s16 unk4; s16 unk6; s16 unk8; s16 unkA; s16 unkC; s16 unkE; s16 unk10; s16 unk12; s16 unk14; s16 unk16; } S_func_800AE19C;
extern S_func_800AE19C *D_80129F40_func_800AE19C; extern int D_80129F48_func_800AE19C;
int func_800ADEA8();
int func_800AE19C(int arg0, int arg1, int arg2) {
    S_func_800AE19C *p; int i; int u;
    p = D_80129F40_func_800AE19C;
    for (i = 0; i < (arg2 = D_80129F48_func_800AE19C); i++, p++) {
        u = (p->unk12 >> 2) & 0x3F;
        if (u == arg1) arg0 = func_800ADEA8(arg0, p->unk0, p->unk4, p->unk6, p->unk8, p->unkA, p->unkC, p->unkE, p->unk10, p->unk12, p->unk14, p->unk16);
    }
    return arg0;
}

#pragma GLOBAL_ASM("asm/nonmatchings/f176C0/func_800AE274.s")

extern int D_802082BC_func_800AE8FC;
extern int D_802082A4_func_800AE8FC;
extern int D_802082C0_func_800AE8FC;
extern int D_80122420_func_800AE8FC;
extern int D_80122424_func_800AE8FC;
extern char D_80208290_func_800AE8FC;
extern char D_802082A8_func_800AE8FC;
extern char D_8B46A0;
extern char D_8C7DC0;
int func_800967CC(int, int, int);
void func_800ACBFC_func_800AE8FC(char *, int, int, int, int, int, int, int, int, int);
void func_800AE8FC(void) {
    int v;
    D_802082A4_func_800AE8FC = D_802082BC_func_800AE8FC = 0;
    v = func_800967CC((int)&D_8B46A0, 0, &D_8C7DC0 - &D_8B46A0);
    func_800ACBFC_func_800AE8FC(&D_80208290_func_800AE8FC, v, 0, 0, D_80122420_func_800AE8FC, D_80122424_func_800AE8FC, 0, 0, 0x400, 0x400);
    func_800ACBFC_func_800AE8FC(&D_802082A8_func_800AE8FC, v + 0x18, 0, 0, D_80122420_func_800AE8FC, D_80122424_func_800AE8FC, 0, 0, 0x400, 0x400);
    D_802082C0_func_800AE8FC = 1;
}

typedef struct{char pad[16];int unk10;}S_func_800AE9E4;
extern int D_802082A0_func_800AE9E4;
extern int D_802082A4_func_800AE9E4;
extern S_func_800AE9E4 D_802082A8_func_800AE9E4;
extern int D_802082BC_func_800AE9E4;
extern int D_802082C0_func_800AE9E4;
void func_801223E8(int);
void func_800AE9E4(void){
D_802082A4_func_800AE9E4=D_802082BC_func_800AE9E4=0;
if(D_802082A0_func_800AE9E4)func_801223E8(D_802082A0_func_800AE9E4);
D_802082A0_func_800AE9E4=D_802082A8_func_800AE9E4.unk10=0;
D_802082C0_func_800AE9E4=0;
}

#pragma GLOBAL_ASM("asm/nonmatchings/f176C0/func_800AEA3C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f176C0/func_800AEC04.s")


extern int D_8013F97C_func_800AF1B4;extern int D_8013F984_func_800AF1B4;extern int D_8020C038_func_800AF1B4;
int func_800AF1B4(unsigned char a){
switch(a){
case 1:return D_8013F97C_func_800AF1B4;
case 2:return D_8013F984_func_800AF1B4;
case 3:return D_8013F97C_func_800AF1B4|D_8013F984_func_800AF1B4;
case 4:return D_8020C038_func_800AF1B4==0?D_8013F97C_func_800AF1B4:D_8013F984_func_800AF1B4;
default:return 0;
}
}

#pragma GLOBAL_ASM("asm/nonmatchings/f176C0/func_800AF248.s")

extern int D_802082C4_func_800AF3EC;
extern int D_802082F8_func_800AF3EC;
extern int D_802082C0_func_800AF3EC;
extern int *D_802082D8_func_800AF3EC;
void func_800AE9E4_func_800AF3EC(void);
void func_801223E8_func_800AF3EC(int);
void func_800AF3EC(void) {
    if (D_802082C4_func_800AF3EC != 0) { D_802082C4_func_800AF3EC = D_802082F8_func_800AF3EC = 0; if (D_802082C0_func_800AF3EC == 2) func_800AE9E4_func_800AF3EC(); func_801223E8_func_800AF3EC(*D_802082D8_func_800AF3EC); }
}

#pragma GLOBAL_ASM("asm/nonmatchings/f176C0/func_800AF450.s")

extern short D_80208330_func_800AF790; extern short D_8020833E_func_800AF790; extern short D_80208344_func_800AF790; extern short D_80208352_func_800AF790;
int func_800AF790(int arg0, int arg1) {
    short *var_v0; short *var_v1; int ret;
    if (arg1 == 0) {
        var_v0 = &D_8020833E_func_800AF790;
        var_v1 = &D_80208330_func_800AF790;
    } else {
        var_v0 = &D_80208352_func_800AF790;
        var_v1 = &D_80208344_func_800AF790;
    }
    ret = 0;
    if (*var_v0 == 0) {
        *var_v1 -= arg0;
        if (*var_v1 < 0x81) { *var_v1 = 0x80; ret = 1; }
    } else {
        *var_v1 += arg0;
        if (*var_v1 >= 0) { *var_v1 = 0; ret = 1; }
    }
    return ret;
}

#pragma GLOBAL_ASM("asm/nonmatchings/f176C0/func_800AF820.s")

void func_800AF8FC(void) {}
