#include "types.h"
#include "structs.h"
#include "globals.h"

typedef struct { short unk0; short unk2; char unk4[0x38]; char unk3C[0x38]; char unk74[0x38]; char unkAC[0x38]; char unkE4[0x38]; char unk11C[0x3C]; char unk158[0x1B0]; char unk308[0x1B0]; char unk4B8[0x1B0]; int unk668; int unk66C; int unk670; int unk674; unsigned int unk678; } S_func_8009B390;
extern char D_80133110_func_8009B390[][80];
extern char D_80142C10_func_8009B390[];
extern char D_80144C10_func_8009B390[];
extern char D_80146C10_func_8009B390[];
void func_80103990_func_8009B390();
void func_80103D00_func_8009B390();
void func_80104010_func_8009B390();
void func_80104080_func_8009B390();
void func_801040F0_func_8009B390();
void func_80104160_func_8009B390();
void func_801041D0_func_8009B390();
void func_80104320_func_8009B390();
void func_8009B578_func_8009B390();
void func_8009B75C_func_8009B390();
void func_8009B8E0_func_8009B390();
void func_8009B390(S_func_8009B390 *a, unsigned char arg1, unsigned char arg2) {
    a->unk66C = 0;
    a->unk670 = 0;
    a->unk674 = 0;
    a->unk668 = 0;
    a->unk678 = 1;
    a->unk0 = 1;
    a->unk2 = 3;
    func_80103990_func_8009B390(a->unk74, a->unk74 + 0x18, 8);
    func_80103990_func_8009B390(a->unkAC, a->unkAC + 0x18, 8);
    func_80103990_func_8009B390(a->unkE4, a->unkE4 + 0x18, 8);
    func_80103990_func_8009B390(a->unk3C, a->unk3C + 0x18, 8);
    func_80103990_func_8009B390(a->unk4, a->unk4 + 0x18, 8);
    func_80103990_func_8009B390(a->unk11C, a->unk11C + 0x18, 8);
    func_80103D00_func_8009B390(0xFE);
    func_80104010_func_8009B390(D_80133110_func_8009B390[arg1]);
    func_80104080_func_8009B390(1);
    func_801040F0_func_8009B390(a->unk74, 0x29A, arg2);
    func_80104160_func_8009B390(4, a->unkAC, 0x29B);
    func_80104160_func_8009B390(9, a->unkE4, 0x29C);
    func_80104160_func_8009B390(14, a->unk74, 0x29D);
    func_801041D0_func_8009B390(a->unk158, 0x13, func_8009B578_func_8009B390, a, D_80142C10_func_8009B390, 0x78);
    func_80104320_func_8009B390(a->unk158);
    func_801041D0_func_8009B390(a->unk308, 0x12, func_8009B75C_func_8009B390, a, D_80144C10_func_8009B390, 0x6E);
    func_80104320_func_8009B390(a->unk308);
    func_801041D0_func_8009B390(a->unk4B8, 0x11, func_8009B8E0_func_8009B390, a, D_80146C10_func_8009B390, 0x64);
    func_80104320_func_8009B390(a->unk4B8);
}

/* Converted wave177 w1 tranche 7: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */

int func_8009B568(int arg0) {
    return arg0 + 4;
}

/* Converted wave177 w1 tranche 7: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */

void *func_8009B570(void *a0) { return (char *)a0 + 0x3C; }

/* Converted wave175 w1 tranche 5: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */

void func_80102070_func_8009B578();
void func_8009B70C_func_8009B578();
void func_8009B578(char *a0) {
    int x;
    x = 0;
    while (1) {
        func_80102070_func_8009B578(a0 + 0x74, &x, 1);
        D_80123110++;
        switch (x) {
        case 0x29A:
            func_8009B70C_func_8009B578(a0, a0);
            break;
        case 0x29D:
            func_8009B70C_func_8009B578(a0, a0 + 2);
            break;
        }
    }
}

typedef struct B_func_8009B634 B_func_8009B634;
typedef struct { char pad[0x668]; B_func_8009B634 *unk668; } A_func_8009B634;
struct B_func_8009B634 { int unk0; int unk4; };
extern int func_801021C0_func_8009B634(int);
int func_8009B634(A_func_8009B634 *a0, B_func_8009B634 *a1, int a2) {
    int x;
    x = func_801021C0_func_8009B634(1);
    a1->unk4 = a2;
    a1->unk0 = (int)a0->unk668;
    a0->unk668 = a1;
    return func_801021C0_func_8009B634(x);
}

struct Node_func_8009B684 { struct Node_func_8009B684 *next; };
struct S_func_8009B684 { char pad[0x668]; struct Node_func_8009B684 *head; };
int func_801021C0_func_8009B684();
void func_8009B684(struct S_func_8009B684 *arg0, struct Node_func_8009B684 *arg1) {
    struct Node_func_8009B684 *cur;
    struct Node_func_8009B684 *prev;
    int v;
    cur = arg0->head;
    prev = 0;
    v = func_801021C0_func_8009B684(1);
    while (cur != 0) {
        if (cur == arg1) {
            if (prev != 0) {
                prev->next = arg1->next;
            } else {
                arg0->head = arg1->next;
            }
            break;
        }
        prev = cur;
        cur = cur->next;
    }
    func_801021C0_func_8009B684(v);
}



typedef struct Node_func_8009B70C { struct Node_func_8009B70C *next; void *unk4; } Node_func_8009B70C;
typedef struct { char pad[0x668]; Node_func_8009B70C *unk668; } S_func_8009B70C;
void func_80104470_func_8009B70C(void*, int, int);
void func_8009B70C(S_func_8009B70C *a0, int a1) {
    Node_func_8009B70C *s0;
    s0 = a0->unk668;
    while (s0 != 0) {
        func_80104470_func_8009B70C(s0->unk4, a1, 0);
        s0 = s0->next;
    }
}



typedef struct Node_func_8009B75C {
    u8 pad0[0x50];
    void *unk50;
    void *unk54;
} Node_func_8009B75C;
typedef struct {
    u8 pad0[4];
    u8 unk4[0xA8];
    u8 unkAC[0xC0];
    u8 unk16C[0x500];
    Node_func_8009B75C *unk66C;
    Node_func_8009B75C *unk670;
    s32 unk674;
} Obj_func_8009B75C;
void func_80102070_func_8009B75C(void *, Node_func_8009B75C **, u8);
void func_80104470_func_8009B75C(void *, void *, u8);
void func_801045C0_func_8009B75C(void);
void func_801045F0_func_8009B75C(void);
s32 func_80104610(void *);
void func_801047AC(void *);
void func_8010493C(void *);
void func_8009B75C(Obj_func_8009B75C *obj) {
    Node_func_8009B75C *sp54;
    Node_func_8009B75C *sp50;
    s32 state;
    Node_func_8009B75C *unk;
    sp54 = 0;
    sp50 = 0;
    state = 0;
    while (1) {
        func_80102070_func_8009B75C(obj->unk4, &sp50, 1);
        func_801045C0_func_8009B75C();
        unk = obj->unk66C;
        if (unk != 0) {
            func_801045F0_func_8009B75C();
            func_80102070_func_8009B75C(obj->unkAC, &sp54, 1);
            if (func_80104610((u8 *)unk + 0x10) != 0) {
                state = 1;
            } else {
                state = 2;
            }
        }
        obj->unk670 = sp50;
        func_801047AC((u8 *)sp50 + 0x10);
        func_8010493C((u8 *)sp50 + 0x10);
        func_80102070_func_8009B75C(obj->unkAC, &sp54, 1);
        obj->unk670 = 0;
        if (obj->unk674 != 0) {
            func_80104470_func_8009B75C((u8 *)obj + 0x11C, &sp54, 1);
        }
        if (state == 1) {
            func_801047AC((u8 *)unk + 0x10);
            func_8010493C((u8 *)unk + 0x10);
        } else if (state == 2) {
            func_80104470_func_8009B75C(obj->unkAC, &sp54, 1);
        }
        func_80104470_func_8009B75C(sp50->unk50, sp50->unk54, 1);
        state = 0;
    }
}


typedef struct { char pad[8]; s32 unk8; s32 unkC; char pad2[0x40]; s32 unk50; s32 unk54; } Msg_func_8009B8E0;
typedef struct { char pad[0x3C]; char unk3C[0x70]; char unkAC[0x38]; char unkE4[0x38]; char unk11C[0x550]; s32 unk66C; s32 unk670; Msg_func_8009B8E0 *unk674; s32 unk678; } S_func_8009B8E0;
void func_80102070_func_8009B8E0(void *, Msg_func_8009B8E0 **, s32); void func_8009BA34_func_8009B8E0(S_func_8009B8E0 *, Msg_func_8009B8E0 *);
void func_801047AC_func_8009B8E0(void *); void func_8010493C_func_8009B8E0(void *); void func_80104080_func_8009B8E0(s32);
void func_80104980(s32); void func_80104470_func_8009B8E0(s32, s32, s32);
void func_8009B8E0(S_func_8009B8E0 *arg0) {
    void *sp44; Msg_func_8009B8E0 *sp40;
    sp44 = 0; sp40 = 0;
    while (1) {
        func_80102070_func_8009B8E0(arg0->unk3C, &sp40, 1);
        func_8009BA34_func_8009B8E0(arg0, sp40);
        if (arg0->unk670 != 0) {
            arg0->unk674 = sp40;
            func_80102070_func_8009B8E0(arg0->unk11C, (Msg_func_8009B8E0 **)&sp44, 1);
            arg0->unk674 = 0;
        }
        arg0->unk66C = (s32)sp40;
        func_801047AC_func_8009B8E0((char *)sp40 + 0x10);
        func_8010493C_func_8009B8E0((char *)sp40 + 0x10);
        func_80102070_func_8009B8E0(arg0->unkAC, (Msg_func_8009B8E0 **)&sp44, 1);
        arg0->unk66C = 0;
        func_80102070_func_8009B8E0(arg0->unkE4, (Msg_func_8009B8E0 **)&sp44, 1);
        if (arg0->unk678 != 0) { func_80104080_func_8009B8E0(0); arg0->unk678 = 0; }
        if (sp40->unk8 & 0x40) func_80104980(sp40->unkC);
        func_80104470_func_8009B8E0(sp40->unk50, sp40->unk54, 1);
    }
}

struct A_func_8009BA34_func_8009BA34 { char pad[0xC]; int unkC; };
struct L_func_8009BA34_func_8009BA34 { int unk0; int unk4; };
int func_801049D0();
int func_80104A10();
void func_8009B634_func_8009BA34(char *, struct L_func_8009BA34_func_8009BA34 *, char *);
void func_80102070_func_8009BA34(char *, int *, int);
void func_8009B684_func_8009BA34(char *, struct L_func_8009BA34_func_8009BA34 *);
void func_8009BA34(char *arg0, struct A_func_8009BA34_func_8009BA34 *arg1) {
    int sp44;
    struct L_func_8009BA34_func_8009BA34 sp3C;
    int x;
    sp44 = 0;
    x = arg1->unkC;
    while (func_801049D0() == x || func_80104A10() == x) {
        func_8009B634_func_8009BA34(arg0, &sp3C, arg0 + 0x11C);
        func_80102070_func_8009BA34(arg0 + 0x11C, &sp44, 1);
        func_8009B684_func_8009BA34(arg0, &sp3C);
    }
}

/* Converted wave176 w1 tranche 6: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */

void func_801040F0_func_8009BAEC();
void func_8009BAEC(int arg0) {
    if (arg0 == 0) {
        arg0 = 2;
    }
    func_801040F0_func_8009BAEC(&D_801405F4, 0x29A, arg0);
    D_801295B0 = arg0;
}

extern int D_80122430_func_8009BB2C[];
extern int D_8012242C_func_8009BB2C;
extern int D_80122428_func_8009BB2C;
extern int D_80122434_func_8009BB2C[];
extern int D_80122438_func_8009BB2C[];
extern int D_80122420_func_8009BB2C;
extern int D_80122424_func_8009BB2C;
extern int D_80123120_func_8009BB2C[];
extern int osTvType;
extern char D_80133480_func_8009BB2C[];
extern char D_80133D40_func_8009BB2C[];
extern char D_801331B0_func_8009BB2C[];
extern char D_80133A70_func_8009BB2C[];
int func_80104A50();
void func_80104010_func_8009BB2C();
void func_80103A20_func_8009BB2C();
void func_80104AA0_func_8009BB2C(float);
void func_80104BD0_func_8009BB2C(float);
void func_8009BAEC_func_8009BB2C();
void func_8009BB2C(int arg0, int arg1, float arg2, float arg3) {
    D_8012242C_func_8009BB2C = D_80122430_func_8009BB2C[0] = 0;
    if (arg0 != 0) {
        if (func_80104A50() != 11) {
            D_80122428_func_8009BB2C = 1;
            D_80123120_func_8009BB2C[0] = 0x802D4000;
            D_80123120_func_8009BB2C[1] = 0x8036A000;
            D_80122420_func_8009BB2C = D_80122434_func_8009BB2C[0] = 0x280;
            D_80122424_func_8009BB2C = D_80122438_func_8009BB2C[0] = 0x1E0;
            if (osTvType == 1) {
                func_80104010_func_8009BB2C(D_80133480_func_8009BB2C);
            } else {
                func_80104010_func_8009BB2C(D_80133D40_func_8009BB2C);
            }
            func_80103A20_func_8009BB2C(0x5A);
        }
    } else {
        if (func_80104A50() != 2) {
            D_80122428_func_8009BB2C = 0;
            D_80123120_func_8009BB2C[0] = 0x803B5000;
            D_80123120_func_8009BB2C[1] = 0x803DA800;
            D_80122420_func_8009BB2C = D_80122434_func_8009BB2C[0] = 0x140;
            D_80122424_func_8009BB2C = D_80122438_func_8009BB2C[0] = 0xF0;
            if (osTvType == 1) {
                func_80104010_func_8009BB2C(D_801331B0_func_8009BB2C);
            } else {
                func_80104010_func_8009BB2C(D_80133A70_func_8009BB2C);
            }
            func_80103A20_func_8009BB2C(0x5A);
        }
    }
    func_80104AA0_func_8009BB2C(arg2);
    func_80104BD0_func_8009BB2C(arg3);
    func_8009BAEC_func_8009BB2C(arg1);
}
