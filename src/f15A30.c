#include "common.h"

      
typedef struct { s32 unk0; s32 unk4; s32 unk8; s32 unkC; void *unk10; void *unk14; s32 unk18; u8 unk1C; char pad1D[3]; s32 unk20; } S_func_800AAE30;
extern char D_801841F0_func_800AAE30;
extern char D_80184200_func_800AAE30;
extern s32 D_801FE320_func_800AAE30;
extern s32 D_801FE324_func_800AAE30;
extern s32 D_801FE328_func_800AAE30;
extern s32 D_801FE32C_func_800AAE30;
extern s32 D_801FE330_func_800AAE30;
extern s32 D_801FE334_func_800AAE30;
extern s32 D_801FE338_func_800AAE30;
extern char D_801FE350_func_800AAE30;
extern char D_801FE368_func_800AAE30;
extern char D_801FE380_func_800AAE30;
extern char D_801FE384_func_800AAE30;
extern char D_80200838_func_800AAE30;
extern S_func_800AAE30 D_80200888_func_800AAE30;
extern u8 D_80200AD8_func_800AAE30;
void func_80103990_func_800AAE30();
void func_80107B70_func_800AAE30();
s32 func_80107BB0();
s32 func_80107C10();
void func_80107DFC_func_800AAE30();
void func_800AB18C_func_800AAE30();
void func_800AAE30(void) {
    func_80107B70_func_800AAE30(&D_801841F0_func_800AAE30, &D_80184200_func_800AAE30, 0x7A120);
    D_801FE320_func_800AAE30 = func_80107BB0(0, 0, &D_801841F0_func_800AAE30, 1, 0x9C40);
    D_801FE324_func_800AAE30 = func_80107BB0(0, 0, &D_801841F0_func_800AAE30, 1, 0x9C40);
    D_801FE328_func_800AAE30 = func_80107BB0(0, 0, &D_801841F0_func_800AAE30, 1, 0x40);
    D_801FE32C_func_800AAE30 = func_80107BB0(0, 0, &D_801841F0_func_800AAE30, 1, 0x40);
    D_801FE330_func_800AAE30 = func_80107BB0(0, 0, &D_801841F0_func_800AAE30, 1, 0x8000);
    D_801FE334_func_800AAE30 = func_80107BB0(0, 0, &D_801841F0_func_800AAE30, 1, 0x8000);
    D_801FE338_func_800AAE30 = func_80107BB0(0, 0, &D_801841F0_func_800AAE30, 1, 0x8000);
    func_80103990_func_800AAE30(&D_801FE350_func_800AAE30, &D_801FE380_func_800AAE30, 1);
    func_80103990_func_800AAE30(&D_801FE368_func_800AAE30, &D_801FE384_func_800AAE30, 1);
    D_80200888_func_800AAE30.unk18 = func_80107C10(0x5622);
    D_80200888_func_800AAE30.unk0 = 0x40;
    D_80200888_func_800AAE30.unk4 = 0x30;
    D_80200888_func_800AAE30.unk8 = 0x40;
    D_80200888_func_800AAE30.unk10 = func_800AB18C_func_800AAE30;
    D_80200888_func_800AAE30.unk1C = 1;
    D_80200888_func_800AAE30.unk14 = &D_801841F0_func_800AAE30;
    D_80200888_func_800AAE30.unk20 = 0;
    func_80107DFC_func_800AAE30(&D_80200838_func_800AAE30, &D_80200888_func_800AAE30);
    D_80200AD8_func_800AAE30 = 0;
}

#pragma GLOBAL_ASM("asm/nonmatchings/f15A30/func_800AAFF0.s")

       
typedef struct S_func_800AB18C {
    s32 unk0;
    s32 unk4;
    struct S_func_800AB18C *unk8;
    s32 unkC;
    s32 unk10;
} S_func_800AB18C;
typedef struct {
    u8 unk0;
    char pad[3];
    s32 unk4;
    S_func_800AB18C *unk8;
} H_func_800AB18C;
extern H_func_800AB18C D_80200AD8_func_800AB18C;
extern S_func_800AB18C D_80200AE8_func_800AB18C[];
extern S_func_800AB18C D_80200AFC_func_800AB18C[];
extern S_func_800AB18C D_80200D54_func_800AB18C;
extern char D_801841F0_func_800AB18C;
void func_80107DA0_func_800AB18C(S_func_800AB18C *, S_func_800AB18C *);
s32 func_80107BB0_func_800AB18C(s32, s32, char *, s32, s32);
void func_800AAFF0(void);
void *func_800AB18C(H_func_800AB18C **arg0) {
    s32 i;
    S_func_800AB18C *q;
    if (D_80200AD8_func_800AB18C.unk0 == 0) {
        D_80200AD8_func_800AB18C.unk8 = &D_80200AE8_func_800AB18C[0];
        D_80200AD8_func_800AB18C.unk4 = 0;
        D_80200AD8_func_800AB18C.unk0 = 1;
        D_80200AE8_func_800AB18C[0].unk4 = 0;
        D_80200AE8_func_800AB18C[0].unk0 = 0;
        for (i = 0; i < 30; i++) {
            q = &D_80200AE8_func_800AB18C[i];
            func_80107DA0_func_800AB18C(&D_80200AFC_func_800AB18C[i], q);
            D_80200AE8_func_800AB18C[i].unk10 = func_80107BB0_func_800AB18C(0, 0, &D_801841F0_func_800AB18C, 1, 0x1000);
        }
        D_80200AE8_func_800AB18C[i].unk10 = func_80107BB0_func_800AB18C(0, 0, &D_801841F0_func_800AB18C, 1, 0x1000);
    }
    *arg0 = &D_80200AD8_func_800AB18C;
    return (void *)func_800AAFF0;
}

typedef struct Node_func_800AB284 { struct Node_func_800AB284 *unk0; int unk4; int unk8; int unkC; } Node_func_800AB284;
typedef struct { int unk0; Node_func_800AB284 *unk4; Node_func_800AB284 *unk8; } Head_func_800AB284;
void func_80107D70_func_800AB284(Node_func_800AB284 *);
void func_80107DA0_func_800AB284(Node_func_800AB284 *, Node_func_800AB284 *);
extern int D_801295BC_func_800AB284;
extern unsigned int D_801295C0_func_800AB284;
extern Head_func_800AB284 D_80200AD8_func_800AB284;
void func_800AB284(void) {
    Node_func_800AB284 *node;
    Node_func_800AB284 *next;
    node = D_80200AD8_func_800AB284.unk4;
    if (node != 0) {
        do {
            next = node->unk0;
            if ((unsigned int)(node->unkC + 2) < D_801295C0_func_800AB284) {
                if (node == D_80200AD8_func_800AB284.unk4) {
                    D_80200AD8_func_800AB284.unk4 = node->unk0;
                }
                func_80107D70_func_800AB284(node);
                if (D_80200AD8_func_800AB284.unk8 != 0) {
                    func_80107DA0_func_800AB284(node, D_80200AD8_func_800AB284.unk8);
                } else {
                    D_80200AD8_func_800AB284.unk8 = node;
                    node->unk0 = 0;
                    node->unk4 = 0;
                }
            }
            node = next;
        } while (next != 0);
    }
    D_801295BC_func_800AB284 = 0;
    D_801295C0_func_800AB284 += 1;
}

#pragma GLOBAL_ASM("asm/nonmatchings/f15A30/func_800AB350.s")

struct S_func_800AB6E4_func_800AB6E4 { char pad[2]; short unk2; };
extern struct S_func_800AB6E4_func_800AB6E4 *D_801295B8_func_800AB6E4;
extern int D_801841F0_func_800AB6E4[];
struct S_func_800AB6E4_func_800AB6E4 *func_80107BB0_func_800AB6E4(int, int, int *, int, int);
void func_80096730(int, struct S_func_800AB6E4_func_800AB6E4 *, int);
void func_800AB6E4(int arg0) {
    int size;
    func_80096730(arg0, D_801295B8_func_800AB6E4 = func_80107BB0_func_800AB6E4(0, 0, D_801841F0_func_800AB6E4, 1, 4), 4);
    size = D_801295B8_func_800AB6E4->unk2 * 8 + 4;
    func_80096730(arg0, D_801295B8_func_800AB6E4 = func_80107BB0_func_800AB6E4(0, 0, D_801841F0_func_800AB6E4, 1, size), size);
}

extern char D_801FE688_func_800AB78C[];
extern char D_80200838_func_800AB78C[];
extern void func_800AB350_func_800AB78C(void);
extern void func_801041D0_func_800AB78C(char *, int, void (*)(void), int, char *, int);
extern void func_80104320_func_800AB78C(char *);
void func_800AB78C(int a0) {
    func_801041D0_func_800AB78C(D_801FE688_func_800AB78C, 5, func_800AB350_func_800AB78C, a0, D_80200838_func_800AB78C, 0x32);
    func_80104320_func_800AB78C(D_801FE688_func_800AB78C);
}


typedef struct { int unk0; int unk4; u8 unk8; u8 unk9; char pad[2]; char *unkC; int unk10; int unk14; int unk18; } A_func_800AB7E0;
typedef struct { int unk0; int unk4; int unk8; int unkC; } B_func_800AB7E0;
typedef struct { char pad[4]; int unk4; } C_func_800AB7E0;
extern char D_801841F0_func_800AB7E0;
extern void *D_80200A48_func_800AB7E0;
extern A_func_800AB7E0 D_802008B0_func_800AB7E0;
extern char D_802008D0_func_800AB7E0;
extern B_func_800AB7E0 D_801297E4_func_800AB7E0[];
extern int D_801295B8_func_800AB7E0;
extern C_func_800AB7E0 *D_801295B4_func_800AB7E0;
void *func_80107BB0_func_800AB7E0();
void func_801096C0_func_800AB7E0();
void func_800AB6E4_func_800AB7E0();
void func_80109A38_func_800AB7E0();
void func_80096730_func_800AB7E0();
void func_80109934_func_800AB7E0();
void func_80109A80_func_800AB7E0();
void func_800AB7E0(u8 arg0) {
    B_func_800AB7E0 *p;
    int size;
    D_80200A48_func_800AB7E0 = func_80107BB0_func_800AB7E0(0, 0, &D_801841F0_func_800AB7E0, 1, 0x10000);
    D_802008B0_func_800AB7E0.unk0 = 0x20;
    D_802008B0_func_800AB7E0.unk4 = 0x40;
    D_802008B0_func_800AB7E0.unk8 = 0x10;
    D_802008B0_func_800AB7E0.unkC = &D_801841F0_func_800AB7E0;
    D_802008B0_func_800AB7E0.unk10 = 0;
    D_802008B0_func_800AB7E0.unk14 = 0;
    D_802008B0_func_800AB7E0.unk18 = 0;
    D_802008B0_func_800AB7E0.unk9 = 0;
    func_801096C0_func_800AB7E0(&D_802008D0_func_800AB7E0, &D_802008B0_func_800AB7E0);
    p = &D_801297E4_func_800AB7E0[arg0];
    func_800AB6E4_func_800AB7E0(p->unk8);
    func_80109A38_func_800AB7E0(D_801295B8_func_800AB7E0, p->unk8);
    size = p->unk4 - p->unk0;
    D_801295B4_func_800AB7E0 = func_80107BB0_func_800AB7E0(0, 0, &D_801841F0_func_800AB7E0, 1, size);
    func_80096730_func_800AB7E0(p->unk0, D_801295B4_func_800AB7E0, size);
    func_80109934_func_800AB7E0(D_801295B4_func_800AB7E0, p->unkC);
    func_80109A80_func_800AB7E0(&D_802008D0_func_800AB7E0, D_801295B4_func_800AB7E0->unk4);
}

int func_800ABA80_func_800AB910(void);
void func_800ABA5C_func_800AB910(void);
void func_80096730_func_800AB910(int, int, int);
typedef struct { int unk0; int unk4; } Elem_func_800AB910;
typedef struct { short unk0; short unk2; } Hdr_func_800AB910;
extern Hdr_func_800AB910 *D_801295B8_func_800AB910;
extern int D_80200A48_func_800AB910;
int func_800AB910(int arg0) {
    int a1; int a2; int x; Elem_func_800AB910 *p;
    if (func_800ABA80_func_800AB910() != 0) {
        func_800ABA5C_func_800AB910();
        while (func_800ABA80_func_800AB910() != 0) {}
    }
    arg0 -= 2;
    a1 = arg0;
    p = (Elem_func_800AB910 *)D_801295B8_func_800AB910;
    if (((Hdr_func_800AB910 *)p)->unk2 < a1) return 0;
    a2 = p[a1 + 1].unk0; x = p[a1].unk4;
    if (a2 & 1) a2 += 1;
    func_80096730_func_800AB910(x, D_80200A48_func_800AB910, a2);
    return 1;
}


struct S_func_800AB9B4 { char pad[0x2C]; s32 f2C; };
extern struct S_func_800AB9B4 D_802008D0_func_800AB9B4;
extern char D_80200950_func_800AB9B4;
extern s32 D_80200A48_func_800AB9B4;
extern void func_80109AC0_func_800AB9B4();
extern void func_8010A05C_func_800AB9B4();
extern void func_8010A5C0_func_800AB9B4();
extern void func_8010A600_func_800AB9B4();
s32 func_800AB9B4(void) {
    if (D_802008D0_func_800AB9B4.f2C != 0) {
        return 0;
    }
    func_80109AC0_func_800AB9B4(&D_802008D0_func_800AB9B4, 0x6590);
    func_8010A05C_func_800AB9B4(&D_80200950_func_800AB9B4, D_80200A48_func_800AB9B4);
    func_8010A5C0_func_800AB9B4(&D_802008D0_func_800AB9B4, &D_80200950_func_800AB9B4);
    func_8010A600_func_800AB9B4(&D_802008D0_func_800AB9B4);
    return 1;
}

extern int D_802008D0_func_800ABA28[];
int func_80109AC0_func_800ABA28();
int func_8010A600_func_800ABA28();
int func_800ABA28(void) {
    func_80109AC0_func_800ABA28(D_802008D0_func_800ABA28, 0x6590);
    return func_8010A600_func_800ABA28(D_802008D0_func_800ABA28);
}

extern char D_802008D0_func_800ABA5C;
extern void func_801085D0_func_800ABA5C(void *arg0);
void func_800ABA5C(void) {
    func_801085D0_func_800ABA5C(&D_802008D0_func_800ABA5C);
}

extern int D_802008D0_func_800ABA80;
extern int func_8010A630_func_800ABA80(int *);
int func_800ABA80(void) {
    return func_8010A630_func_800ABA80(&D_802008D0_func_800ABA80);
}

extern int D_801841F0_func_800ABAA4;
extern int D_80200A50_func_800ABAA4;
extern int D_801FE340_func_800ABAA4;
extern int D_801FE344_func_800ABAA4;
extern int D_801FE348_func_800ABAA4;
extern int D_801FE34C_func_800ABAA4;
extern int D_80200AB8_func_800ABAA4;
extern int D_80200ABC_func_800ABAA4;
extern int D_80200AC0_func_800ABAA4;
extern int D_80200AC4_func_800ABAA4;
void func_8010AC14_func_800ABAA4();
int func_80107BB0_func_800ABAA4();
void func_800ABAA4(void) {
    int s[3];
    s[0] = 0xC8;
    s[1] = 0x40;
    s[2] = (int)&D_801841F0_func_800ABAA4;
    func_8010AC14_func_800ABAA4(&D_80200A50_func_800ABAA4, s);
    D_801FE340_func_800ABAA4 = func_80107BB0_func_800ABAA4(0, 0, &D_801841F0_func_800ABAA4, 1, 0x2500);
    D_801FE344_func_800ABAA4 = func_80107BB0_func_800ABAA4(0, 0, &D_801841F0_func_800ABAA4, 1, 0x1000);
    D_801FE348_func_800ABAA4 = func_80107BB0_func_800ABAA4(0, 0, &D_801841F0_func_800ABAA4, 1, 0x1010);
    D_801FE34C_func_800ABAA4 = func_80107BB0_func_800ABAA4(0, 0, &D_801841F0_func_800ABAA4, 1, 0x1010);
    D_80200AB8_func_800ABAA4 = func_80107BB0_func_800ABAA4(0, 0, &D_801841F0_func_800ABAA4, 1, 0x64);
    D_80200ABC_func_800ABAA4 = func_80107BB0_func_800ABAA4(0, 0, &D_801841F0_func_800ABAA4, 1, 0x64);
    D_80200AC0_func_800ABAA4 = func_80107BB0_func_800ABAA4(0, 0, &D_801841F0_func_800ABAA4, 1, 0x64);
    D_80200AC4_func_800ABAA4 = func_80107BB0_func_800ABAA4(0, 0, &D_801841F0_func_800ABAA4, 1, 0x64);
}

#pragma GLOBAL_ASM("asm/nonmatchings/f15A30/func_800ABC0C.s")

struct S_func_800ABD30 { char pad[0xE]; short count; };
extern char D_80200A50_func_800ABD30;
extern struct S_func_800ABD30 *D_80200AA8_func_800ABD30[];
extern short *D_80200AB8_func_800ABD30[];
void func_8010ADF0_func_800ABD30(char *, short);
void func_800ABD30(unsigned char arg0) {
    unsigned int i;
    if (D_80200AA8_func_800ABD30[arg0] != 0) {
        for (i = 0; i < D_80200AA8_func_800ABD30[arg0]->count; i++) {
            func_8010ADF0_func_800ABD30(&D_80200A50_func_800ABD30, D_80200AB8_func_800ABD30[arg0][i]);
        }
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/f15A30/func_800ABDE0.s")



extern s16 *D_80200AB8_func_800ABF20[];
extern char D_80200A50_func_800ABF20[];
void func_8010AE40_func_800ABF20(void*, int);
void func_8010AFF0_func_800ABF20(void*);
void func_800ABF20(u8 a0, int a1) {
    func_8010AE40_func_800ABF20(D_80200A50_func_800ABF20, D_80200AB8_func_800ABF20[a0][a1]);
    func_8010AFF0_func_800ABF20(D_80200A50_func_800ABF20);
}





typedef struct { char pad[0xE]; s16 unkE; } S_func_800ABF74;
extern S_func_800ABF74 *D_80200AA8_func_800ABF74[];
extern s16 *D_80200AB8_func_800ABF74[];
extern char D_80200A50_func_800ABF74;
void func_8010AE40_func_800ABF74(char *, s16);
s32 func_800AC160_func_800ABF74(u8, u32);
void func_8010AFF0_func_800ABF74(char *);
void func_80096450_func_800ABF74(s32);
void func_800ABF74(u8 arg0) {
    u32 i;
    if (D_80200AA8_func_800ABF74[arg0] != 0 && D_80200AA8_func_800ABF74[arg0]->unkE != 0) {
        i = 0; do {
            func_8010AE40_func_800ABF74(&D_80200A50_func_800ABF74, D_80200AB8_func_800ABF74[arg0][i]);
            if (func_800AC160_func_800ABF74(arg0, i) == 1) {
                func_8010AFF0_func_800ABF74(&D_80200A50_func_800ABF74);
                func_80096450_func_800ABF74(1);
            }
            i++;
        } while (i < (u32) D_80200AA8_func_800ABF74[arg0]->unkE);
    }
}

void func_80096450_func_800AC05C(int);
int func_800AC160_func_800AC05C(unsigned char, unsigned int);
void func_8010AE40_func_800AC05C(void *, short);
void func_8010AFF0_func_800AC05C(void *);
extern int D_80200A50_func_800AC05C;
typedef struct { char pad[0xE]; short count; } S_func_800AC05C;
extern S_func_800AC05C *D_80200AA8_func_800AC05C[];
extern short *D_80200AB8_func_800AC05C[];
void func_800AC05C(void) {
    unsigned char i;
    unsigned int j;
    for (i = 0; i < 4; i++) {
        if (D_80200AA8_func_800AC05C[i] != 0) {
            for (j = 0; j < D_80200AA8_func_800AC05C[i]->count; j++) {
                func_8010AE40_func_800AC05C(&D_80200A50_func_800AC05C, D_80200AB8_func_800AC05C[i][j]);
                if (func_800AC160_func_800AC05C(i, j) == 1) {
                    func_8010AFF0_func_800AC05C(&D_80200A50_func_800AC05C);
                    func_80096450_func_800AC05C(1);
                }
            }
        }
    }
}

extern short*D_80200AB8_func_800AC160[];
extern int D_80200A50_func_800AC160[];
void func_8010AE40_func_800AC160();
void func_8010B040();
void func_800AC160(unsigned char a0,int a1){
func_8010AE40_func_800AC160(D_80200A50_func_800AC160,D_80200AB8_func_800AC160[a0][a1]);
func_8010B040(D_80200A50_func_800AC160);
}

typedef struct { char pad[0xe]; short fE; } T_func_800AC1B4;
extern T_func_800AC1B4 *D_80200AA8_func_800AC1B4[];
extern short *D_80200AB8_func_800AC1B4[];
extern char D_80200A50_func_800AC1B4[];
void func_8010AE40_func_800AC1B4(char *, short);
int func_8010B040_func_800AC1B4(char *);
int func_800AC1B4(unsigned char arg0) {
    int i;
    for (i = 0; i < (unsigned int)D_80200AA8_func_800AC1B4[arg0]->fE; i++) {
        func_8010AE40_func_800AC1B4(D_80200A50_func_800AC1B4, D_80200AB8_func_800AC1B4[arg0][i]);
        if (func_8010B040_func_800AC1B4(D_80200A50_func_800AC1B4) == 1) {
            return i;
        }
    }
    return -1;
}
