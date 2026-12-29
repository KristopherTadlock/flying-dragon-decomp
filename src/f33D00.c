#include "types.h"
#include "structs.h"
#include "globals.h"

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

int func_800C9100(char *a) { return (*((u8*)((char*)((*((char**)((char*)(a)+0x70))))+0x2C1))) ? 0 : 1; }

/* Converted wave179 w1 tranche 9: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */

void func_800C9100_func_800C9124();
int func_800C9124(void) {
    func_800C9100_func_800C9124();
    return 1;
}

/* Converted wave176 w1 tranche 6: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */

s32 func_800C9100_func_800C9148(s32);
s32 func_800C9148(s32 arg0) {
    if (D_8020AD40 == 3) {
        return 0;
    }
    return func_800C9100_func_800C9148(arg0);
}

/* Converted wave177 w1 tranche 7: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */

int func_800C9180(int arg0) {
    return 1;
}

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

int func_800C918C(char *arg0) {
    int i;
    int *p;
    unsigned char *src;
    unsigned char *dst;
    (*((u16*)((char*)(arg0)))) |= 0x440;
    p = (*((s32**)((char*)(arg0)+0x70)));
    src = D_80135BD0 + p[1] * 3;
    i = 0;
    dst = (unsigned char *)arg0;
    do {
        i++;
        dst++;
        dst[0x57] = *src++;
    } while (i != 3);
    return 1;
}

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

int func_800C91E4(char *arg0) {
    char *temp = (*((char**)((char*)(arg0)+0x70)));
    if ((*((s32*)((char*)(temp)+0x104))) & 0x800) {
        return 1;
    } else {
        return 0;
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/f33D00/func_800C920C.s")

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

void func_800CA190();
int func_800C93D0(char *a0) {
    char in[16];
    char out[16];
    (*((f32*)((char*)(&(in))))) = 15.0f;
    (*((f32*)((char*)(&(in))+0x8))) = 0.0f;
    (*((f32*)((char*)(&(in))+0x4))) = 0.0f;
    func_800CA190((*((s32*)((char*)(a0)+0x70))), &in, &out, (*((s32*)((char*)(a0)+0x20))));
    (*((f32*)((char*)(a0)+0x34))) = (*((f32*)((char*)(&(out)))));
    (*((f32*)((char*)(a0)+0x3C))) = (*((f32*)((char*)(&(out))+0x8)));
    return 1;
}

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

int func_800C9434(char *a) {
    Struct_801224C0 *p = D_801224C0;
    Struct_801224C0 *q = p == (*((Struct_801224C0**)((char*)(a)+0x70))) ? p + 1 : p;
    (*((s32*)((char*)(a)+0x6C))) = 0;
    return (q->unk4) == 13 ? 1 : 0;
}

/* Converted wave177 w1 tranche 7: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */

int func_800C947C(unsigned short *a0) { *a0 &= ~2; return 1; }

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

void func_800C9010(int,int,int,int,int,int,void*,float,int,int);
void func_800B3A40(unsigned short,unsigned short,int,int,int,int,int,float,int,int);
int func_800C9FE8();

int func_800C9490(char *arg0, int arg1, int arg2, int arg3, int arg4) {
    char *v1;
    int x;
    v1 = (*((char**)((char*)(arg0)+0x74)));
    arg1--;
    if ((*((s32*)((char*)(arg0)+0x40))) == 0) {
        (*((s32*)((char*)(arg0)+0x40))) = arg2 | 0x1000;
    }
    if ((*((u16*)((char*)(arg0)))) & 0x1000) {
        if (arg4 == (*((s16*)((char*)(v1)+0x1A)))) {
            x = (*((s16*)((char*)(v1)+0x2A)));
            if (x < arg1) {
                (*((u16*)((char*)(arg0)))) &= 0xEFFF;
            }
            (*((s16*)((char*)(v1)+0x1A))) = 0;
            (*((s16*)((char*)(v1)+0x2A)))++;
            (*((u16*)((char*)(v1)+0x14))) = 0;
            (*((s16*)((char*)(v1)+0x24))) = arg3;
            if (x < arg1 - 1) {
                (*((s32*)((char*)(arg0)+0x40))) = arg2 | 0x1000;
            } else {
                (*((s32*)((char*)(arg0)+0x40))) = arg2;
            }
        } else {
            if ((*((s16*)((char*)(v1)+0x1A))) == 0) {
                if (((*((s32*)((char*)(arg0)+0x40))) & 0x3FF) != 0) {
                    func_800C9010(0, ((*((s32*)((char*)(arg0)+0x40))) & 0x3FF) & 0xFFFF, 1, 0, 0, (*((s32*)((char*)(arg0)+0x70))), (*((char**)((char*)(arg0)+0x74))), (*((f32*)((char*)(v1)+0x10))), 0, (*((s32*)((char*)(arg0)+0x14))));
                }
            }
            (*((s16*)((char*)(v1)+0x1A)))++;
            if (!((*((s32*)((char*)(arg0)+0x40))) & 0x2000)) {
                return 1;
            }
        }
    }
    if (func_800C9FE8(arg0) == 0 || ((*((u16*)((char*)(arg0)))) & 0x5000) != 0) {
        (*((u16*)((char*)(v1)+0x14))) = 0xFFFF;
        (*((u16*)((char*)(arg0)))) |= 0x1000;
        if (D_80208FA0 == 0) {
            func_800B3A40((*((u16*)((char*)(arg0)))), (*((u16*)((char*)(v1)+0x16))), 0, 0, 0, 0, 0, 0.0f, 0, 0);
        }
        return 0;
    }
    return 1;
}

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

int func_800B3A40_func_800C9654(int, int, int, int, int, int, int, float, int, int);
int func_800C9654(char *a0) {
    if (((*((u16*)((char*)(a0)))) & 0x4000) || (*((u8*)((char*)((*((char**)((char*)(a0)+0x70))))+0x2C1))) != 0) {
    (*((u16*)((char*)((*((char**)((char*)(a0)+0x74))))+0x14))) = 0xFFFF;
    (*((u16*)((char*)(a0)))) |= 0x4000;
    if (D_80208FA0 == 0) {
        func_800B3A40_func_800C9654((*((u16*)((char*)(a0)))), (*((u16*)((char*)((*((char**)((char*)(a0)+0x74))))+0x16))), 0, 0, 0, 0, 0, 0.0f, 0, 0);
    }
        return 0;
    }
    return 1;
}

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

int func_800C9700(char *arg0) {
    if ((*((u16*)((char*)(arg0)))) & 0x4000) {
        (*((u16*)((char*)((*((char**)((char*)(arg0)+0x74))))+0x14))) = 0xFFFF;
        return 0;
    }
    return 1;
}

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

s32 func_800C9FE8_func_800C9730(); void func_800B3A40_func_800C9730(s32,s32,s32,s32,s32,s32,s32,f32,s32,s32);

s32 func_800C9730(char *arg0, s32 arg1) {
    (*((s32*)((char*)(arg0)+0x40))) = arg1;
    if (func_800C9FE8_func_800C9730(arg0, arg1) == 0 || ((*((u16*)((char*)(arg0)))) & 0x5000) != 0) {
        (*((u16*)((char*)(arg0)))) |= 0x1000;
        (*((u16*)((char*)((*((char**)((char*)(arg0)+0x74))))+0x14))) = 0xFFFF;
        if (D_80208FA0 == 0)
            func_800B3A40_func_800C9730((*((u16*)((char*)(arg0)))), (*((u16*)((char*)((*((char**)((char*)(arg0)+0x74))))+0x16))), 0, 0, 0, 0, 0, 0.0f, 0, 0);
        return 0;
    }
    return 1;
}

/* Converted wave179 w1 tranche 9: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */

extern int func_800C9654_func_800C97D8(void *arg0);
int func_800C97D8(void *arg0) {
    return func_800C9654_func_800C97D8(arg0);
}

/* Converted wave179 w1 tranche 9: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */

extern int func_800C9730_func_800C97F8(int, int);
int func_800C97F8(int arg0) {
    return func_800C9730_func_800C97F8(arg0, 100);
}

/* Converted wave179 w1 tranche 9: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */

extern int func_800C9730_func_800C9818(int, int);
int func_800C9818(int a) { return func_800C9730_func_800C9818(a, 0x75); }

/* Converted wave179 w1 tranche 9: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */

extern void func_800C9730_func_800C9838(void *, int);
void func_800C9838(void *arg0) { func_800C9730_func_800C9838(arg0, 0x7B); }

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

void func_800C9654_func_800C9858();

void func_800C9858(char *a) {
    char *p;
    p = (*((char**)((char*)(a)+0x74)));
    (*((f32*)((char*)(p)+0xC))) += 1.0f;
    if ((*((f32*)((char*)(p)+0xC))) >= 36.0f) {
        (*((u16*)((char*)(a)))) &= 0xDFFF;
    }
    func_800C9654_func_800C9858();
}

/* Converted wave179 w1 tranche 9: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */

extern void func_800C9730_func_800C98B8(int, int);
void func_800C98B8(int arg0) {
    func_800C9730_func_800C98B8(arg0, 100);
}

/* Converted wave179 w1 tranche 9: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */

extern int func_800C9730_func_800C98D8(int, int);
int func_800C98D8(int a0) { return func_800C9730_func_800C98D8(a0, 0x8B); }

/* Converted wave179 w1 tranche 9: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */

extern int func_800C9654_func_800C98F8(void *arg0);
int func_800C98F8(void *arg0) {
    return func_800C9654_func_800C98F8(arg0);
}

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

void func_800C9010_func_800C9918(int, int, int, int, int, int, char *, float, int, int);
void func_800C9654_func_800C9918();
void func_800C9918(char *arg0) {
    char *t0 = (*((char**)((char*)(arg0)+0x74)));
    char *v0;
    short v1;
    if ((*((u16*)((char*)(arg0)))) & 0x1000) {
        v0 = t0;
        v1 = (*((s16*)((char*)(t0)+0x1A)));
        if (v1 == 3) {
            v1 = (*((s16*)((char*)(v0)+0x2A)));
            (*((s16*)((char*)(v0)+0x1A))) = 0;
            if (v1 < 4) {
                (*((u16*)((char*)(arg0)))) &= 0xEFFF;
                (*((s16*)((char*)(v0)+0x14))) = 0;
                (*((s16*)((char*)(v0)+0x2A)))++;
                if (v1 < 3) {
                    (*((s16*)((char*)(v0)+0x24))) = 2;
                } else {
                    (*((s16*)((char*)(v0)+0x28))) = 0xD;
                }
            }
        } else {
            if (v1 == 0) {
                func_800C9010_func_800C9918(0, 0x90, 1, 0, 0, (*((s32*)((char*)(arg0)+0x70))), (*((char**)((char*)(arg0)+0x74))), (*((f32*)((char*)(v0)+0x10))), 0, (*((s32*)((char*)(arg0)+0x14))));
                v1 = (*((s16*)((char*)(v0)+0x1A)));
            }
            (*((s16*)((char*)(v0)+0x1A))) = v1 + 1;
        }
    }
    func_800C9654_func_800C9918(arg0);
}

/* Converted wave179 w1 tranche 9: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */

void func_800C9490_func_800C9A08();
void func_800C9A08(int arg0) { func_800C9490_func_800C9A08(arg0, 4, 0x92, 5, 3); }

/* Converted wave179 w1 tranche 9: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */

int func_800C9490_func_800C9A38();
int func_800C9A38(int a) { return func_800C9490_func_800C9A38(a, 5, 0x7b, 3, 3); }

/* Converted wave179 w1 tranche 9: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */

extern int func_800C9730_func_800C9A68(int, int);
int func_800C9A68(int arg0) {
    return func_800C9730_func_800C9A68(arg0, 10);
}

/* Converted wave179 w1 tranche 9: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */

void func_800C9490_func_800C9A88();
void func_800C9A88(int arg0) {
    func_800C9490_func_800C9A88(arg0, 5, 0, 0x14, 3);
}

/* Converted wave179 w1 tranche 9: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */

extern int func_800C9490_func_800C9AB8(int, int, int, int, int);
int func_800C9AB8(int a0) {
    return func_800C9490_func_800C9AB8(a0, 5, 10, 0, 3);
}

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

void func_800B3A40_func_800C9AE8(s32,u16,s32,s32,s32,s32,s32,float,s32,s32);
void func_800AC384_func_800C9AE8(s32);
void func_800C8CD8(char*,s32,s32,s32,s32,s32,void*);
s32 func_800C9AE8(char*arg0){
 if((*((f32*)((char*)(arg0)+0x38)))<0.0f || ((*((u16*)((char*)(arg0))))&0x5000)){
  (*((s32*)((char*)(arg0)+0xC)))=0;
  (*((u16*)((char*)(arg0))))|=0x5000;
  if((*((u8*)((char*)(arg0)+0x5C)))==0){
   if(D_80208FA0==0) func_800B3A40_func_800C9AE8((*((u16*)((char*)(arg0)))),(*((u16*)((char*)((*((char**)((char*)(arg0)+0x74))))+0x16))),0,0,0,0,0,0.0f,0,0);
   func_800AC384_func_800C9AE8(0x81); func_800AC384_func_800C9AE8(0x90); func_800AC384_func_800C9AE8(0x96);
  }
  if((*((u8*)((char*)(arg0)+0x5E)))==0){
   func_800C8CD8(arg0,0x19,0,0xF,5,0x1A,D_80135C10+(*((u8*)((char*)(arg0)+0x5C)))*8);
   (*((u8*)((char*)(arg0)+0x5C)))++;
   (*((u8*)((char*)(arg0)+0x5E)))=2;
   if((*((u8*)((char*)(arg0)+0x5C)))>=8){ (*((u16*)((char*)((*((char**)((char*)(arg0)+0x74))))+0x14)))=0xFFFF; return 0; }
  } else {
   (*((u8*)((char*)(arg0)+0x5E)))--;
  }
 }
 return 1;
}

/* Converted wave179 w1 tranche 9: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */

extern int func_800C9730_func_800C9C28(int, int);
int func_800C9C28(int a) { return func_800C9730_func_800C9C28(a, 0); }

/* Converted wave179 w1 tranche 9: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */

extern void func_800C9700_func_800C9C48(void *);
void func_800C9C48(void *arg0) { func_800C9700_func_800C9C48(arg0); }

/* Converted wave179 w1 tranche 9: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */

extern void func_800C9654_func_800C9C68(void);
void func_800C9C68(void) {
    func_800C9654_func_800C9C68();
}

typedef struct { char pad[0x2C1]; unsigned char unk2C1; } A_func_800C9C88_func_800C9C88; typedef struct { unsigned short unk0; } B_func_800C9C88_func_800C9C88; typedef struct { B_func_800C9C88_func_800C9C88 *unk0; char pad[0x10]; unsigned short unk14; char pad2[8]; unsigned short unk1E; char pad3[0xC]; } T_func_800C9C88_func_800C9C88; typedef struct { char pad[0x70]; A_func_800C9C88_func_800C9C88 *unk70; T_func_800C9C88_func_800C9C88 *unk74; } S_func_800C9C88_func_800C9C88; extern A_func_800C9C88_func_800C9C88 *D_801224C0_func_800C9C88; extern T_func_800C9C88_func_800C9C88 *D_8020A7E0_func_800C9C88; extern T_func_800C9C88_func_800C9C88 *D_8020A7E4_func_800C9C88; int func_800C9730_func_800C9C88(S_func_800C9C88_func_800C9C88 *, int); int func_800C9C88(S_func_800C9C88_func_800C9C88 *a) { T_func_800C9C88_func_800C9C88 *p; T_func_800C9C88_func_800C9C88 *q; int i; if (func_800C9730_func_800C9C88(a, 0) != 0 && a->unk70->unk2C1 == 0) { return 1; } q = a->unk74; i = 0; if (D_801224C0_func_800C9C88 == a->unk70) { p = D_8020A7E0_func_800C9C88; } else { p = D_8020A7E4_func_800C9C88; } for (; i < 7; i++, p++) { if (p != q && p->unk14 != 0xFFFF && p->unk1E == q->unk1E) { break; } } if (i != 7) { p->unk14 = 0xFFFF; p->unk0->unk0 |= 0x1000; } q->unk14 = 0xFFFF; return 0; }

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

int func_800C9490_func_800C9D5C(char *, int, int, int, int);
int func_800C9D5C(char *arg0) {
    char *p;
    int v;
    p = (*((char**)((char*)(arg0)+0x70)));
    v = (*((s32*)((char*)(p)+0x8)));
    if (v != -1) {
        if (v < 0xA4 || v >= 0xA8) {
            (*((u16*)((char*)(arg0)))) = (*((u16*)((char*)(arg0)))) & 0xDFFF; (*((u8*)((char*)(arg0)+0x5F))) = 0xE6;
        }
    }
    if ((*((u8*)((char*)(arg0)+0x5B))) == 0) {
        (*((u16*)((char*)((*((char**)((char*)(arg0)+0x74))))+0x14))) = 0xFFFF;
        return 0;
    }
    return func_800C9490_func_800C9D5C(arg0, 0x18, 0, 0xF, 2);
}

/* Converted wave179 w1 tranche 9: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */

extern int func_800C9730_func_800C9DE4(int, int);
int func_800C9DE4(int a0) { return func_800C9730_func_800C9DE4(a0, 0xA); }

/* Converted wave179 w1 tranche 9: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */

void func_800C9490_func_800C9E04(s32, s32, s32, s32, s32);
void func_800C9E04(s32 arg0) {
    func_800C9490_func_800C9E04(arg0, 4, 0xA, 4, 2);
}

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

void func_800C8CD8_func_800C9E34(char *, int, int, int, int, int, char *);
void func_800C9730_func_800C9E34(char *, int);
void func_800C9E34(char *a) {
    if ((*((f32*)((char*)(a)+0x38))) < 0.0f) {
        func_800C8CD8_func_800C9E34(a, 0x25, 0, 0x96, 6, 16, D_80135C10);
    }
    func_800C9730_func_800C9E34(a, 10);
}

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

int func_800C9E98(char *arg0) {
    char *v1;
    Struct_801224C0 *a2;
    float d;
    v1 = (*((char**)((char*)(arg0)+0x74)));
    switch ((*((u16*)((char*)(v1)+0x14)))) {
    case 0:
        a2 = D_801224C0 == (*((Struct_801224C0**)((char*)(arg0)+0x70))) ? D_801224C0 + 1 : D_801224C0;
        switch ((*((s16*)((char*)(arg0)+0x2)))) {
        case 0:
            (*((f32*)((char*)(arg0)+0x34))) = (a2->unk18);
            (*((f32*)((char*)(arg0)+0x3C))) = (a2->unk20);
            break;
        case 1:
            (*((u16*)((char*)(v1)+0x14))) = (*((u16*)((char*)(v1)+0x14))) + 1;
            (*((s32*)((char*)(arg0)+0x40))) = 0;
            break;
        default:
            d = (a2->unk18) - (*((f32*)((char*)(arg0)+0x34)));
            if (d >= 5.0f) {
                d = 5.0f;
            } else if (d <= -5.0f) {
                d = -5.0f;
            }
            (*((f32*)((char*)(arg0)+0x34))) = (*((f32*)((char*)(arg0)+0x34))) + d;
            d = (a2->unk20) - (*((f32*)((char*)(arg0)+0x3C)));
            if (d >= 5.0f) {
                d = 5.0f;
            } else if (d <= -5.0f) {
                d = -5.0f;
            }
            (*((f32*)((char*)(arg0)+0x3C))) = (*((f32*)((char*)(arg0)+0x3C))) + d;
            break;
        }
        goto ret1;
    case 1:
        if ((*((u16*)((char*)(arg0)))) & 0x4000) {
            (*((u16*)((char*)(v1)+0x14))) = 0xFFFF;
            return 0;
        }
        goto ret1;
    }
ret1:
    return 1;
}
