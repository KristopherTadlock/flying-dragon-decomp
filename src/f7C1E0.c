#include "common.h"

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

#pragma GLOBAL_ASM("asm/nonmatchings/f7C1E0/func_80111B5C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f7C1E0/func_80111C88.s")

struct Node_func_80111D30 { struct Node_func_80111D30 *next; };
struct Q_func_80111D30 { char pad[0x64]; struct Node_func_80111D30 *head; struct Node_func_80111D30 *tail; struct Node_func_80111D30 *free; };
void func_80111D30(struct Q_func_80111D30 *q, char *p) {
    struct Node_func_80111D30 *prev;
    struct Node_func_80111D30 *cur;
    struct Node_func_80111D30 *node;
    prev = 0;
    cur = q->head;
    node = (struct Node_func_80111D30 *)(p - 4);
    while (cur) {
        if (cur == node) {
            if (prev) {
                prev->next = cur->next;
            } else {
                q->head = cur->next;
            }
            if (cur == q->tail) {
                q->tail = prev;
            }
            cur->next = q->free;
            q->free = cur;
            return;
        }
        prev = cur;
        cur = cur->next;
    }
}

typedef struct { char pad[0x18]; void *f18; char pad2[8]; int f24; char pad3[4]; int f2C; char pad4[0x48-0x30]; char q[0x7C-0x48]; int f7C; void *f80; int f84; } S_func_80111DA0;
typedef struct { char pad[8]; int f8; } T_func_80111DA0;
extern int func_80115C70_func_80111DA0(void *, int *);
extern int func_80115838_func_80111DA0(void *);
extern void func_8011581C_func_80111DA0(void *, int);
extern void func_801116FC_func_80111DA0(void *, void *, int);
typedef struct { short type; char pad[14]; } Msg_func_80111DA0;
void func_80111DA0(S_func_80111DA0 *a3) {
    Msg_func_80111DA0 msg; int sp24; void *a2;
    a2 = a3->f18;
    if (a3->f2C == 1 && a2 != 0) {
        if (func_80115C70_func_80111DA0(a2, &sp24) != 0) {
            if (a3->f84 != 0 && func_80115838_func_80111DA0(a2) + sp24 >= ((T_func_80111DA0 *)a3->f80)->f8) {
                func_8011581C_func_80111DA0(a2, a3->f7C);
                if (a3->f84 != -1) a3->f84 = a3->f84 - 1;
            }
            msg.type = 0;
            func_801116FC_func_80111DA0((char *)a3 + 0x48, &msg, a3->f24 * sp24);
        }
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/f7C1E0/func_80111E7C.s")

typedef struct { char pad[0x20]; unsigned char *unk20; char pad2[0xD]; unsigned char unk31; } A_func_80111EF4;
typedef struct { char pad[0x60]; unsigned char *unk60; } B_func_80111EF4;
unsigned char func_80111EF4(A_func_80111EF4 *a, B_func_80111EF4 *b) {
    int v;
    v = a->unk20[0xC] + b->unk60[a->unk31 * 16 + 7] - 0x40;
    if (v <= 0) {
        v = 0;
    }
    if (v >= 0x7F) {
        v = 0x7F;
    }
    return v;
}

typedef struct Node_func_80111F3C { struct Node_func_80111F3C *next; char pad[0x2D]; unsigned char b31; unsigned char b32; char pad2[2]; unsigned char b35; } Node_func_80111F3C;
typedef struct { char pad[0x64]; Node_func_80111F3C *head; } S_func_80111F3C;
Node_func_80111F3C *func_80111F3C(S_func_80111F3C *s, unsigned char a, unsigned char b) { Node_func_80111F3C *n = s->head; while (n != 0) { if (n->b32 == a && n->b31 == b && n->b35 != 3 && n->b35 != 4) return n; n = n->next; } return 0; }


typedef struct Node_func_80111FB0 { struct Node_func_80111FB0 *next; char pad[0x10]; struct Node_func_80111FB0 *f14; char pad2[0x19]; u8 f31; u8 f32; u8 f33; } Node_func_80111FB0;
typedef struct { char pad[0x64]; Node_func_80111FB0 *f64; Node_func_80111FB0 *f68; Node_func_80111FB0 *f6C; } S_func_80111FB0;
Node_func_80111FB0 *func_80111FB0(S_func_80111FB0 *a0, u8 a1, u8 a2, u8 a3) {
    Node_func_80111FB0 *node = a0->f6C;
    if (node != 0) {
        a0->f6C = node->next;
        node->next = 0;
        if (a0->f64 == 0) {
            a0->f64 = node;
        } else {
            a0->f68->next = node;
        }
        a0->f68 = node;
        node->f31 = a3;
        node->f32 = a1;
        node->f33 = a2;
        node->f14 = node;
    }
    return node;
}

#pragma GLOBAL_ASM("asm/nonmatchings/f7C1E0/func_80112020.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f7C1E0/func_8011211C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f7C1E0/func_8011293C.s")

typedef struct Node_func_80112F60 {
    struct Node_func_80112F60 *next;
    char pad4[4];
    int f8;
    short fC;
    char padE[2];
    void *f10;
    void *f14;
} Node_func_80112F60;
typedef struct {
    char pad[0x37];
    unsigned char f37;
} Obj_func_80112F60;
typedef struct {
    char pad[0x48];
    char f48[8];
    Node_func_80112F60 *f50;
    char pad54[0x24];
    void (*f78)(void *);
} Main_func_80112F60;
void func_80107D70_func_80112F60(Node_func_80112F60 *);
void func_80107DA0_func_80112F60(Node_func_80112F60 *, void *);
void func_80112F60(Main_func_80112F60 *a0, Obj_func_80112F60 *a1)
{
    Node_func_80112F60 *n;
    Node_func_80112F60 *next;
    short type;
    for (n = a0->f50; n != 0; n = next) {
        type = n->fC;
        next = n->next;
        if ((type == 0x16 || type == 0x17) && a1 == n->f10) {
            a0->f78(n->f14);
            func_80107D70_func_80112F60(n);
            if (next != 0)
                next->f8 += n->f8;
            func_80107DA0_func_80112F60(n, &a0->f48);
            if (type == 0x16)
                a1->f37 &= 0xFE;
            else
                a1->f37 &= 0xFD;
            if (a1->f37 == 0)
                return;
        }
    }
}


struct Elem_func_80113064 { int unk0; char pad[0xC]; };
struct A0_func_80113064 { char pad[0x34]; u8 unk34; char pad2[0x2B]; struct Elem_func_80113064 *unk60; };
extern void func_80111974_func_80113064(struct A0_func_80113064 *, int);
void func_80113064(struct A0_func_80113064 *arg0) {
    int i;
    for (i = 0; i < arg0->unk34; i++) {
        arg0->unk60[i].unk0 = 0;
        func_80111974_func_80113064(arg0, i);
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/f7C1E0/func_801130D4.s")
