#include "types.h"
#include "structs.h"
#include "globals.h"

int func_801021C0(int);
void func_80107D70(void*);
void func_80107DA0(void*,void*);
typedef struct Node_func_801115E0{struct Node_func_801115E0*next;int pad;int f8;short type;}Node_func_801115E0;
typedef struct{char pad[8];Node_func_801115E0*f8;}A0_func_801115E0;
void func_801115E0(A0_func_801115E0*a0,short a1){
Node_func_801115E0*s0;
Node_func_801115E0*s1;
struct{int x;int p[2];}v_func_801115E0;
v_func_801115E0.x=func_801021C0(1);
s0=a0->f8;
while(s0!=0){
s1=s0->next;
if(a1==s0->type){
if(s1!=0)s1->f8+=s0->f8;
func_80107D70(s0);
func_80107DA0(s0,a0);
}
s0=s1;
}
func_801021C0(v_func_801115E0.x);
}

int func_801021C0_func_8011168C(int);
void func_80107D70_func_8011168C(void *);
void func_80107DA0_func_8011168C(void *, void *);
struct Node_func_8011168C { struct Node_func_8011168C *next; };
struct S_func_8011168C { char pad[8]; struct Node_func_8011168C *f8; };
void func_8011168C(struct S_func_8011168C *a0) {
    struct Node_func_8011168C *node;
    struct Node_func_8011168C *next;
    int saved;
    saved = func_801021C0_func_8011168C(1);
    node = a0->f8;
    while (node != 0) {
        next = node->next;
        func_80107D70_func_8011168C(node);
        func_80107DA0_func_8011168C(node, a0);
        node = next;
    }
    func_801021C0_func_8011168C(saved);
}

#pragma GLOBAL_ASM("asm/nonmatchings/f7C1E0/func_801116FC.s")

int func_801021C0_func_80111820(int);
void func_80107D70_func_80111820(void *);
void func_80107DA0_func_80111820(void *, void *);
void func_80115780_func_80111820(void *, void *, int);
typedef struct { char pad[8]; void *f8; } A0_func_80111820;
typedef struct { char pad[8]; int f8; char data[16]; } Node_func_80111820;
int func_80111820(A0_func_80111820 *a0, short *a1) {
    Node_func_80111820 *s0; int ret; int v;
    v = func_801021C0_func_80111820(1);
    s0 = (Node_func_80111820 *)a0->f8;
    if (s0 != 0) {
        func_80107D70_func_80111820(s0);
        func_80115780_func_80111820(s0->data, a1, 0x10);
        func_80107DA0_func_80111820(s0, a0);
        ret = s0->f8;
    } else {
        *a1 = -1;
        ret = 0;
    }
    func_801021C0_func_80111820(v);
    return ret;
}

struct A0_func_801118AC { int unk0; int unk4; int unk8; int unkC; int unk10; };
struct Elem_func_801118AC { char pad[0x1C]; };
extern void func_80107DA0_func_801118AC(struct Elem_func_801118AC *, struct A0_func_801118AC *);
void func_801118AC(struct A0_func_801118AC *arg0, struct Elem_func_801118AC *arg1, int arg2) {
    int i;
    arg0->unk10 = 0;
    arg0->unk8 = 0;
    arg0->unkC = 0;
    arg0->unk0 = 0;
    arg0->unk4 = 0;
    for (i = 0; i < arg2; i++) {
        func_80107DA0_func_801118AC(&arg1[i], arg0);
    }
}



struct Src_func_80111920 { u8 unk0; u8 unk1; u8 unk2; char pad[9]; s16 unkC; };
struct Dst_func_80111920 { struct Src_func_80111920 *unk0; s16 unk4; u8 unk6; u8 unk7; u8 unk8; u8 unk9; char pad[6]; };
struct A0_func_80111920 { char pad[0x60]; struct Dst_func_80111920 *unk60; };
void func_80111920(struct A0_func_80111920 *arg0, struct Src_func_80111920 *arg1, int arg2) {
    arg0->unk60[arg2].unk0 = arg1;
    arg0->unk60[arg2].unk7 = arg1->unk1;
    arg0->unk60[arg2].unk9 = arg1->unk0;
    arg0->unk60[arg2].unk8 = arg1->unk2;
    arg0->unk60[arg2].unk4 = arg1->unkC;
}

typedef struct { char pad[4]; short unk4; unsigned char unk6; unsigned char unk7; unsigned char unk8; unsigned char unk9; unsigned char unkA; unsigned char unkB; float unkC; } E_func_80111974;
typedef struct { char pad[0x60]; E_func_80111974 *unk60; } S_func_80111974;
void func_80111974(S_func_80111974 *a, int i) {
    a->unk60[i].unk6 = 0;
    a->unk60[i].unkA = 0;
    a->unk60[i].unk7 = 0x40;
    a->unk60[i].unk9 = 0x7f;
    a->unk60[i].unk8 = 5;
    a->unk60[i].unkB = 0;
    a->unk60[i].unk4 = 0xc8;
    a->unk60[i].unkC = 1.0f;
}

typedef struct { char pad[0x34]; unsigned char count; } S_func_801119F4;
typedef struct { char pad[8]; void *unk8; void *unkC; } T_func_801119F4;
void func_80111974_func_801119F4(S_func_801119F4 *, int);
void func_80111920_func_801119F4(S_func_801119F4 *, void *, int);
void func_801119F4(S_func_801119F4 *s, T_func_801119F4 *t) {
    void *v;
    int *p;
    int i;
    p = (int *)t;
    do {
        v = (void *)p[3];
        p++;
    } while (v == 0);
    for (i = 0; i < s->count; i++) {
        func_80111974_func_801119F4(s, i);
        func_80111920_func_801119F4(s, v, i);
    }
    if (t->unk8 != 0) {
        func_80111974_func_801119F4(s, i);
        func_80111920_func_801119F4(s, t->unk8, 9);
    }
}

/* Converted wave177 w1 tranche 7: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */

void func_80111AA8(void) {}

struct S_func_80111AB0{char pad[0x24];int unk24;};
int func_80111AB0(struct S_func_80111AB0*a0,int a1){int t=a0->unk24-a1; if(t>=0) return t; return 1000;}



typedef struct { char pad[0x20]; u8 *f20; char pad2[0xC]; u8 f30; u8 f31; char pad3[1]; u8 f33; char pad4[2]; u8 f36; } A0_func_80111AD4;
typedef struct { char pad[0x32]; s16 f32; char pad2[0x2C]; u8 *f60; } A1_func_80111AD4;
int func_80111AD4(A0_func_80111AD4 *a0, A1_func_80111AD4 *a1) {
    int x;
    int y;
    x = (a0->f36 * a0->f33 * a0->f30) >> 6;
    y = (a0->f20[13] * a1->f60[a0->f31 * 16 + 9] * a1->f32) >> 14;
    x *= y;
    x = (unsigned int)x >> 15;
    return (s16)x;
}



typedef struct Node_func_80111B5C {
    struct Node_func_80111B5C *next;
    char pad[4];
    int f8;
    s16 fC;
    char pad2[2];
    void *f10;
} Node_func_80111B5C;
typedef struct Sub_func_80111B5C {
    char pad[0x24];
    int f24;
    char pad2[0x30 - 0x28];
    u8 f30;
    char pad3[2];
    u8 f33;
    u8 f34;
} Sub_func_80111B5C;
typedef struct B_func_80111B5C {
    char pad[0x10];
    Sub_func_80111B5C *f10;
} B_func_80111B5C;
typedef struct A_func_80111B5C {
    char pad[0x14];
    void *f14;
    char pad2[4];
    int f1C;
    char pad3[0x48 - 0x20];
    char f48[8];
    Node_func_80111B5C *f50;
} A_func_80111B5C;
typedef struct Local_func_80111B5C { s16 f0; char pad[2]; B_func_80111B5C *f4; char pad2[4]; } Local_func_80111B5C;
extern void func_80107D70_func_80111B5C(Node_func_80111B5C *n);
extern void func_80107DA0_func_80111B5C(Node_func_80111B5C *n, void *p);
extern void func_80115E20_func_80111B5C(void *a, B_func_80111B5C *b, int c);
extern void func_801133E0_func_80111B5C(void *a, B_func_80111B5C *b, int c, int d);
extern void func_801116FC_func_80111B5C(void *a, Local_func_80111B5C *b, int c);
void func_80111B5C(A_func_80111B5C *arg0, B_func_80111B5C *arg1, int a2) {
    Sub_func_80111B5C *sub = arg1->f10;
    Local_func_80111B5C local;
    char pad[8];
    if (sub->f34 == 0) {
        Node_func_80111B5C *node = arg0->f50;
        while (node != 0) {
            Node_func_80111B5C *next = node->next;
            if (node->fC == 6 && node->f10 == arg1) {
                if (next != 0) {
                    next->f8 += node->f8;
                }
                func_80107D70_func_80111B5C(node);
                func_80107DA0_func_80111B5C(node, arg0->f48);
            }
            node = next;
        }
    }
    sub->f33 = 0;
    sub->f34 = 3;
    sub->f30 = 0;
    sub->f24 = arg0->f1C + a2;
    func_80115E20_func_80111B5C(arg0->f14, arg1, 0);
    func_801133E0_func_80111B5C(arg0->f14, arg1, 0, a2);
    local.f0 = 5;
    local.f4 = arg1;
    func_801116FC_func_80111B5C(arg0->f48, &local, a2);
}
