#include "common.h"


struct Inner_func_800C9100 { char pad[0x2c1]; u8 b; };
struct Outer_func_800C9100 { char pad[0x70]; struct Inner_func_800C9100 *p; };
int func_800C9100(struct Outer_func_800C9100 *a) { return a->p->b ? 0 : 1; }

void func_800C9100_func_800C9124();
int func_800C9124(void) {
    func_800C9100_func_800C9124();
    return 1;
}


extern s32 D_8020AD40_func_800C9148;
s32 func_800C9100_func_800C9148(s32);
s32 func_800C9148(s32 arg0) {
    if (D_8020AD40_func_800C9148 == 3) {
        return 0;
    }
    return func_800C9100_func_800C9148(arg0);
}

int func_800C9180(int arg0) {
    return 1;
}

extern unsigned char D_80135BD0_func_800C918C[];
struct S_func_800C918C {
    unsigned short unk0;
    char pad[0x6E];
    int *unk70;
};
int func_800C918C(struct S_func_800C918C *arg0) {
    int i;
    int *p;
    unsigned char *src;
    unsigned char *dst;
    arg0->unk0 |= 0x440;
    p = arg0->unk70;
    src = D_80135BD0_func_800C918C + p[1] * 3;
    i = 0;
    dst = (unsigned char *)arg0;
    do {
        i++;
        dst++;
        dst[0x57] = *src++;
    } while (i != 3);
    return 1;
}

typedef struct { char pad[0x104]; int unk104; } T_func_800C91E4;
typedef struct { char pad[0x70]; T_func_800C91E4 *unk70; } S_func_800C91E4;
int func_800C91E4(S_func_800C91E4 *arg0) {
    T_func_800C91E4 *temp = arg0->unk70;
    if (temp->unk104 & 0x800) {
        return 1;
    } else {
        return 0;
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/f33D00/func_800C920C.s")

struct Vec_func_800C93D0 { float x; float y; float z; float w; };
struct S_func_800C93D0 { char pad[0x20]; int f20; char pad2[0x10]; float f34; char pad3[4]; float f3C; char pad4[0x30]; int f70; };
void func_800CA190_func_800C93D0();
int func_800C93D0(struct S_func_800C93D0 *a0) {
    struct Vec_func_800C93D0 in;
    struct Vec_func_800C93D0 out;
    in.x = 15.0f;
    in.z = 0.0f;
    in.y = 0.0f;
    func_800CA190_func_800C93D0(a0->f70, &in, &out, a0->f20);
    a0->f34 = out.x;
    a0->f3C = out.z;
    return 1;
}


typedef struct { char pad[4]; int unk4; char pad2[0x2d8-8]; } S_func_800C9434;
typedef struct { char pad[0x6c]; int unk6c; S_func_800C9434 *unk70; } A_func_800C9434;
extern S_func_800C9434 *D_801224C0_func_800C9434;

int func_800C9434(A_func_800C9434 *a) {
    S_func_800C9434 *p = D_801224C0_func_800C9434;
    S_func_800C9434 *q = p == a->unk70 ? p + 1 : p;
    a->unk6c = 0;
    return q->unk4 == 13 ? 1 : 0;
}

int func_800C947C(unsigned short *a0) { *a0 &= ~2; return 1; }

void func_800C9010(int,int,int,int,int,int,void*,float,int,int);
void func_800B3A40_func_800C9490(unsigned short,unsigned short,int,int,int,int,int,float,int,int);
int func_800C9FE8();
extern int D_80208FA0_func_800C9490;
struct T_func_800C9490 { char pad[0x10]; float unk10; unsigned short unk14; unsigned short unk16; char pad2[2]; short unk1A; char pad3[8]; short unk24; char pad4[4]; short unk2A; };
struct S_func_800C9490 { unsigned short unk0; char pad[0x12]; int unk14; char pad2[0x40-0x18]; int unk40; char pad3[0x70-0x44]; int unk70; struct T_func_800C9490 *unk74; };
int func_800C9490(struct S_func_800C9490 *arg0, int arg1, int arg2, int arg3, int arg4) {
    struct T_func_800C9490 *v1;
    int x;
    v1 = arg0->unk74;
    arg1--;
    if (arg0->unk40 == 0) {
        arg0->unk40 = arg2 | 0x1000;
    }
    if (arg0->unk0 & 0x1000) {
        if (arg4 == v1->unk1A) {
            x = v1->unk2A;
            if (x < arg1) {
                arg0->unk0 &= 0xEFFF;
            }
            v1->unk1A = 0;
            v1->unk2A++;
            v1->unk14 = 0;
            v1->unk24 = arg3;
            if (x < arg1 - 1) {
                arg0->unk40 = arg2 | 0x1000;
            } else {
                arg0->unk40 = arg2;
            }
        } else {
            if (v1->unk1A == 0) {
                if ((arg0->unk40 & 0x3FF) != 0) {
                    func_800C9010(0, (arg0->unk40 & 0x3FF) & 0xFFFF, 1, 0, 0, arg0->unk70, arg0->unk74, v1->unk10, 0, arg0->unk14);
                }
            }
            v1->unk1A++;
            if (!(arg0->unk40 & 0x2000)) {
                return 1;
            }
        }
    }
    if (func_800C9FE8(arg0) == 0 || (arg0->unk0 & 0x5000) != 0) {
        v1->unk14 = 0xFFFF;
        arg0->unk0 |= 0x1000;
        if (D_80208FA0_func_800C9490 == 0) {
            func_800B3A40_func_800C9490(arg0->unk0, v1->unk16, 0, 0, 0, 0, 0, 0.0f, 0, 0);
        }
        return 0;
    }
    return 1;
}


typedef struct { char pad[0x2C1]; unsigned char f2C1; } A_func_800C9654;
typedef struct { char pad[0x14]; unsigned short f14; unsigned short f16; } B_func_800C9654;
typedef struct { unsigned short f0; char pad[0x6E]; A_func_800C9654 *f70; B_func_800C9654 *f74; } S_func_800C9654;
extern int D_80208FA0_func_800C9654;
int func_800B3A40_func_800C9654(int, int, int, int, int, int, int, float, int, int);
int func_800C9654(S_func_800C9654 *a0) {
    if ((a0->f0 & 0x4000) || a0->f70->f2C1 != 0) {
    a0->f74->f14 = 0xFFFF;
    a0->f0 |= 0x4000;
    if (D_80208FA0_func_800C9654 == 0) {
        func_800B3A40_func_800C9654(a0->f0, a0->f74->f16, 0, 0, 0, 0, 0, 0.0f, 0, 0);
    }
        return 0;
    }
    return 1;
}

typedef struct Inner_func_800C9700 { char pad[0x14]; unsigned short unk14; } Inner_func_800C9700;
typedef struct Outer_func_800C9700 { unsigned short unk0; char pad[0x72]; Inner_func_800C9700 *unk74; } Outer_func_800C9700;
int func_800C9700(Outer_func_800C9700 *arg0) {
    if (arg0->unk0 & 0x4000) {
        arg0->unk74->unk14 = 0xFFFF;
        return 0;
    }
    return 1;
}

      

s32 func_800C9FE8_func_800C9730(); void func_800B3A40_func_800C9730(s32,s32,s32,s32,s32,s32,s32,f32,s32,s32);
typedef struct T_func_800C9730 { char pad[0x14]; u16 f14; u16 f16; } T_func_800C9730;
typedef struct { u16 f0; char pad[0x3E]; s32 f40; char pad2[0x30]; T_func_800C9730 *f74; } S_func_800C9730;
extern s32 D_80208FA0_func_800C9730;
s32 func_800C9730(S_func_800C9730 *arg0, s32 arg1) {
    arg0->f40 = arg1;
    if (func_800C9FE8_func_800C9730(arg0, arg1) == 0 || (arg0->f0 & 0x5000) != 0) {
        arg0->f0 |= 0x1000;
        arg0->f74->f14 = 0xFFFF;
        if (D_80208FA0_func_800C9730 == 0)
            func_800B3A40_func_800C9730(arg0->f0, arg0->f74->f16, 0, 0, 0, 0, 0, 0.0f, 0, 0);
        return 0;
    }
    return 1;
}

extern int func_800C9654_func_800C97D8(void *arg0);
int func_800C97D8(void *arg0) {
    return func_800C9654_func_800C97D8(arg0);
}

extern int func_800C9730_func_800C97F8(int, int);
int func_800C97F8(int arg0) {
    return func_800C9730_func_800C97F8(arg0, 100);
}

extern int func_800C9730_func_800C9818(int, int);
int func_800C9818(int a) { return func_800C9730_func_800C9818(a, 0x75); }

extern void func_800C9730_func_800C9838(void *, int);
void func_800C9838(void *arg0) { func_800C9730_func_800C9838(arg0, 0x7B); }

      

void func_800C9654_func_800C9858();
struct T_func_800C9858 { char pad[0xC]; f32 unkC; };
struct S_func_800C9858 { u16 unk0; char pad[0x72]; struct T_func_800C9858 *unk74; };
void func_800C9858(struct S_func_800C9858 *a) {
    struct T_func_800C9858 *p;
    p = a->unk74;
    p->unkC += 1.0f;
    if (p->unkC >= 36.0f) {
        a->unk0 &= 0xDFFF;
    }
    func_800C9654_func_800C9858();
}

extern void func_800C9730_func_800C98B8(int, int);
void func_800C98B8(int arg0) {
    func_800C9730_func_800C98B8(arg0, 100);
}

extern int func_800C9730_func_800C98D8(int, int);
int func_800C98D8(int a0) { return func_800C9730_func_800C98D8(a0, 0x8B); }

extern int func_800C9654_func_800C98F8(void *arg0);
int func_800C98F8(void *arg0) {
    return func_800C9654_func_800C98F8(arg0);
}

typedef struct { char pad[0x10]; float unk10; short unk14; char pad2[4]; short unk1A; char pad3[8]; short unk24; char pad4[2]; short unk28; short unk2A; } T_func_800C9918;
typedef struct { unsigned short unk0; char pad[0x12]; int unk14; char pad2[0x58]; int unk70; T_func_800C9918 *unk74; } A_func_800C9918;
void func_800C9010_func_800C9918(int, int, int, int, int, int, T_func_800C9918 *, float, int, int);
void func_800C9654_func_800C9918();
void func_800C9918(A_func_800C9918 *arg0) {
    T_func_800C9918 *t0 = arg0->unk74;
    T_func_800C9918 *v0;
    short v1;
    if (arg0->unk0 & 0x1000) {
        v0 = t0;
        v1 = t0->unk1A;
        if (v1 == 3) {
            v1 = v0->unk2A;
            v0->unk1A = 0;
            if (v1 < 4) {
                arg0->unk0 &= 0xEFFF;
                v0->unk14 = 0;
                v0->unk2A++;
                if (v1 < 3) {
                    v0->unk24 = 2;
                } else {
                    v0->unk28 = 0xD;
                }
            }
        } else {
            if (v1 == 0) {
                func_800C9010_func_800C9918(0, 0x90, 1, 0, 0, arg0->unk70, arg0->unk74, v0->unk10, 0, arg0->unk14);
                v1 = v0->unk1A;
            }
            v0->unk1A = v1 + 1;
        }
    }
    func_800C9654_func_800C9918(arg0);
}

void func_800C9490_func_800C9A08();
void func_800C9A08(int arg0) { func_800C9490_func_800C9A08(arg0, 4, 0x92, 5, 3); }

int func_800C9490_func_800C9A38();
int func_800C9A38(int a) { return func_800C9490_func_800C9A38(a, 5, 0x7b, 3, 3); }

extern int func_800C9730_func_800C9A68(int, int);
int func_800C9A68(int arg0) {
    return func_800C9730_func_800C9A68(arg0, 10);
}

void func_800C9490_func_800C9A88();
void func_800C9A88(int arg0) {
    func_800C9490_func_800C9A88(arg0, 5, 0, 0x14, 3);
}

extern int func_800C9490_func_800C9AB8(int, int, int, int, int);
int func_800C9AB8(int a0) {
    return func_800C9490_func_800C9AB8(a0, 5, 10, 0, 3);
}


  
struct T_func_800C9AE8{char pad[0x14];u16 f14;u16 f16;};
struct A_func_800C9AE8{u16 f0;char pad[0xC-2];s32 fC;char pad2[0x38-0x10];float f38;char pad3[0x5C-0x3C];u8 f5C;char pad4[1];u8 f5E;char pad5[0x74-0x5F];struct T_func_800C9AE8*f74;};
extern s32 D_80208FA0_func_800C9AE8; extern char D_80135C10_func_800C9AE8[];
void func_800B3A40_func_800C9AE8(s32,u16,s32,s32,s32,s32,s32,float,s32,s32);
void func_800AC384_func_800C9AE8(s32);
void func_800C8CD8_func_800C9AE8(struct A_func_800C9AE8*,s32,s32,s32,s32,s32,void*);
s32 func_800C9AE8(struct A_func_800C9AE8*arg0){
 if(arg0->f38<0.0f || (arg0->f0&0x5000)){
  arg0->fC=0;
  arg0->f0|=0x5000;
  if(arg0->f5C==0){
   if(D_80208FA0_func_800C9AE8==0) func_800B3A40_func_800C9AE8(arg0->f0,arg0->f74->f16,0,0,0,0,0,0.0f,0,0);
   func_800AC384_func_800C9AE8(0x81); func_800AC384_func_800C9AE8(0x90); func_800AC384_func_800C9AE8(0x96);
  }
  if(arg0->f5E==0){
   func_800C8CD8_func_800C9AE8(arg0,0x19,0,0xF,5,0x1A,D_80135C10_func_800C9AE8+arg0->f5C*8);
   arg0->f5C++;
   arg0->f5E=2;
   if(arg0->f5C>=8){ arg0->f74->f14=0xFFFF; return 0; }
  } else {
   arg0->f5E--;
  }
 }
 return 1;
}

extern int func_800C9730_func_800C9C28(int, int);
int func_800C9C28(int a) { return func_800C9730_func_800C9C28(a, 0); }

extern void func_800C9700_func_800C9C48(void *);
void func_800C9C48(void *arg0) { func_800C9700_func_800C9C48(arg0); }

extern void func_800C9654_func_800C9C68(void);
void func_800C9C68(void) {
    func_800C9654_func_800C9C68();
}

typedef struct { char pad[0x2C1]; unsigned char unk2C1; } A_func_800C9C88_func_800C9C88; typedef struct { unsigned short unk0; } B_func_800C9C88_func_800C9C88; typedef struct { B_func_800C9C88_func_800C9C88 *unk0; char pad[0x10]; unsigned short unk14; char pad2[8]; unsigned short unk1E; char pad3[0xC]; } T_func_800C9C88_func_800C9C88; typedef struct { char pad[0x70]; A_func_800C9C88_func_800C9C88 *unk70; T_func_800C9C88_func_800C9C88 *unk74; } S_func_800C9C88_func_800C9C88; extern A_func_800C9C88_func_800C9C88 *D_801224C0_func_800C9C88; extern T_func_800C9C88_func_800C9C88 *D_8020A7E0_func_800C9C88; extern T_func_800C9C88_func_800C9C88 *D_8020A7E4_func_800C9C88; int func_800C9730_func_800C9C88(S_func_800C9C88_func_800C9C88 *, int); int func_800C9C88(S_func_800C9C88_func_800C9C88 *a) { T_func_800C9C88_func_800C9C88 *p; T_func_800C9C88_func_800C9C88 *q; int i; if (func_800C9730_func_800C9C88(a, 0) != 0 && a->unk70->unk2C1 == 0) { return 1; } q = a->unk74; i = 0; if (D_801224C0_func_800C9C88 == a->unk70) { p = D_8020A7E0_func_800C9C88; } else { p = D_8020A7E4_func_800C9C88; } for (; i < 7; i++, p++) { if (p != q && p->unk14 != 0xFFFF && p->unk1E == q->unk1E) { break; } } if (i != 7) { p->unk14 = 0xFFFF; p->unk0->unk0 |= 0x1000; } q->unk14 = 0xFFFF; return 0; }

struct A_func_800C9D5C { char pad[8]; int x; };
struct B_func_800C9D5C { char pad[0x14]; unsigned short x; };
struct S_func_800C9D5C { unsigned short f0; char pad[0x59]; unsigned char f5B; char pad2[3]; unsigned char f5F; char pad3[0x10]; struct A_func_800C9D5C *f70; struct B_func_800C9D5C *f74; };
int func_800C9490_func_800C9D5C(struct S_func_800C9D5C *, int, int, int, int);
int func_800C9D5C(struct S_func_800C9D5C *arg0) {
    struct A_func_800C9D5C *p;
    int v;
    p = arg0->f70;
    v = p->x;
    if (v != -1) {
        if (v < 0xA4 || v >= 0xA8) {
            arg0->f0 = arg0->f0 & 0xDFFF; arg0->f5F = 0xE6;
        }
    }
    if (arg0->f5B == 0) {
        arg0->f74->x = 0xFFFF;
        return 0;
    }
    return func_800C9490_func_800C9D5C(arg0, 0x18, 0, 0xF, 2);
}

extern int func_800C9730_func_800C9DE4(int, int);
int func_800C9DE4(int a0) { return func_800C9730_func_800C9DE4(a0, 0xA); }


void func_800C9490_func_800C9E04(s32, s32, s32, s32, s32);
void func_800C9E04(s32 arg0) {
    func_800C9490_func_800C9E04(arg0, 4, 0xA, 4, 2);
}


typedef struct { char pad[0x38]; float unk38; } S_func_800C9E34;
extern char D_80135C10_func_800C9E34[];
void func_800C8CD8_func_800C9E34(S_func_800C9E34 *, int, int, int, int, int, char *);
void func_800C9730_func_800C9E34(S_func_800C9E34 *, int);
void func_800C9E34(S_func_800C9E34 *a) {
    if (a->unk38 < 0.0f) {
        func_800C8CD8_func_800C9E34(a, 0x25, 0, 0x96, 6, 16, D_80135C10_func_800C9E34);
    }
    func_800C9730_func_800C9E34(a, 10);
}

typedef struct {
    char pad[0x14];
    unsigned short unk14;
} S_func_800C9E98;
typedef struct {
    char pad[0x18];
    float unk18;
    char pad2[4];
    float unk20;
    char pad3[0x2B4];
} T_func_800C9E98;
typedef struct {
    unsigned short unk0;
    short unk2;
    char pad[0x30];
    float unk34;
    char pad2[4];
    float unk3C;
    int unk40;
    char pad3[0x2C];
    T_func_800C9E98 *unk70;
    S_func_800C9E98 *unk74;
} U_func_800C9E98;
extern T_func_800C9E98 *D_801224C0_func_800C9E98;
int func_800C9E98(U_func_800C9E98 *arg0) {
    S_func_800C9E98 *v1;
    T_func_800C9E98 *a2;
    float d;
    v1 = arg0->unk74;
    switch (v1->unk14) {
    case 0:
        a2 = D_801224C0_func_800C9E98 == arg0->unk70 ? D_801224C0_func_800C9E98 + 1 : D_801224C0_func_800C9E98;
        switch (arg0->unk2) {
        case 0:
            arg0->unk34 = a2->unk18;
            arg0->unk3C = a2->unk20;
            break;
        case 1:
            v1->unk14 = v1->unk14 + 1;
            arg0->unk40 = 0;
            break;
        default:
            d = a2->unk18 - arg0->unk34;
            if (d >= 5.0f) {
                d = 5.0f;
            } else if (d <= -5.0f) {
                d = -5.0f;
            }
            arg0->unk34 = arg0->unk34 + d;
            d = a2->unk20 - arg0->unk3C;
            if (d >= 5.0f) {
                d = 5.0f;
            } else if (d <= -5.0f) {
                d = -5.0f;
            }
            arg0->unk3C = arg0->unk3C + d;
            break;
        }
        goto ret1;
    case 1:
        if (arg0->unk0 & 0x4000) {
            v1->unk14 = 0xFFFF;
            return 0;
        }
        goto ret1;
    }
ret1:
    return 1;
}

#pragma GLOBAL_ASM("asm/nonmatchings/f33D00/func_800C9FE8.s")

typedef struct { char pad[0x18]; float unk18; char pad2[4]; float unk20; char pad3[0xDC]; float unk100; char pad4[0xB4]; float unk1B8; char pad5[4]; float unk1C0; char pad6[0xC]; int unk1D0; } S_func_800CA190;
typedef struct { float unk0; float unk4; float unk8; } T_func_800CA190;
void func_800C8EB0_func_800CA190(int, T_func_800CA190 *, float, S_func_800CA190 *);
void func_800CA190(S_func_800CA190 *arg0, int arg1, T_func_800CA190 *arg2, float arg3) {
    if (arg0->unk1D0 & 0x10) {
        arg2->unk0 = arg0->unk18;
        arg2->unk8 = arg0->unk20;
    } else {
        arg2->unk0 = arg0->unk18 + arg0->unk1B8;
        arg2->unk8 = arg0->unk20 + arg0->unk1C0;
    }
    arg2->unk4 = -arg0->unk100;
    func_800C8EB0_func_800CA190(arg1, arg2, arg3, arg0);
}

#pragma GLOBAL_ASM("asm/nonmatchings/f33D00/func_800CA220.s")
