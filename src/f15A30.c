#include "common.h"

#pragma GLOBAL_ASM("asm/nonmatchings/f15A30/func_800AAE30.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f15A30/func_800AAFF0.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f15A30/func_800AB18C.s")

typedef struct Node_func_800AB284 { struct Node_func_800AB284 *unk0; int unk4; int unk8; int unkC; } Node_func_800AB284;
typedef struct { int unk0; Node_func_800AB284 *unk4; Node_func_800AB284 *unk8; } Head_func_800AB284;
void func_80107D70_func_800AB284(Node_func_800AB284 *);
void func_80107DA0_func_800AB284(Node_func_800AB284 *, Node_func_800AB284 *);
extern int D_801295BC;
extern unsigned int D_801295C0;
extern Head_func_800AB284 D_80200AD8;
void func_800AB284(void) {
    Node_func_800AB284 *node;
    Node_func_800AB284 *next;
    node = D_80200AD8.unk4;
    if (node != 0) {
        do {
            next = node->unk0;
            if ((unsigned int)(node->unkC + 2) < D_801295C0) {
                if (node == D_80200AD8.unk4) {
                    D_80200AD8.unk4 = node->unk0;
                }
                func_80107D70_func_800AB284(node);
                if (D_80200AD8.unk8 != 0) {
                    func_80107DA0_func_800AB284(node, D_80200AD8.unk8);
                } else {
                    D_80200AD8.unk8 = node;
                    node->unk0 = 0;
                    node->unk4 = 0;
                }
            }
            node = next;
        } while (next != 0);
    }
    D_801295BC = 0;
    D_801295C0 += 1;
}

#pragma GLOBAL_ASM("asm/nonmatchings/f15A30/func_800AB350.s")

struct S_func_800AB6E4_func_800AB6E4 { char pad[2]; short unk2; };
extern struct S_func_800AB6E4_func_800AB6E4 *D_801295B8;
extern int D_801841F0[];
struct S_func_800AB6E4_func_800AB6E4 *func_80107BB0(int, int, int *, int, int);
void func_80096730(int, struct S_func_800AB6E4_func_800AB6E4 *, int);
void func_800AB6E4(int arg0) {
    int size;
    func_80096730(arg0, D_801295B8 = func_80107BB0(0, 0, D_801841F0, 1, 4), 4);
    size = D_801295B8->unk2 * 8 + 4;
    func_80096730(arg0, D_801295B8 = func_80107BB0(0, 0, D_801841F0, 1, size), size);
}

extern char D_801FE688[];
extern char D_80200838[];
extern void func_800AB350(void);
extern void func_801041D0(char *, int, void (*)(void), int, char *, int);
extern void func_80104320_func_800AB78C(char *);
void func_800AB78C(int a0) {
    func_801041D0(D_801FE688, 5, func_800AB350, a0, D_80200838, 0x32);
    func_80104320_func_800AB78C(D_801FE688);
}

#pragma GLOBAL_ASM("asm/nonmatchings/f15A30/func_800AB7E0.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f15A30/func_800AB910.s")


struct S_func_800AB9B4 { char pad[0x2C]; s32 f2C; };
extern struct S_func_800AB9B4 D_802008D0;
extern char D_80200950;
extern s32 D_80200A48;
extern void func_80109AC0_func_800AB9B4();
extern void func_8010A05C_func_800AB9B4();
extern void func_8010A5C0_func_800AB9B4();
extern void func_8010A600_func_800AB9B4();
s32 func_800AB9B4(void) {
    if (D_802008D0.f2C != 0) {
        return 0;
    }
    func_80109AC0_func_800AB9B4(&D_802008D0, 0x6590);
    func_8010A05C_func_800AB9B4(&D_80200950, D_80200A48);
    func_8010A5C0_func_800AB9B4(&D_802008D0, &D_80200950);
    func_8010A600_func_800AB9B4(&D_802008D0);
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

#pragma GLOBAL_ASM("asm/nonmatchings/f15A30/func_800ABAA4.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f15A30/func_800ABC0C.s")

struct S_func_800ABD30 { char pad[0xE]; short count; };
extern char D_80200A50;
extern struct S_func_800ABD30 *D_80200AA8[];
extern short *D_80200AB8[];
void func_8010ADF0_func_800ABD30(char *, short);
void func_800ABD30(unsigned char arg0) {
    unsigned int i;
    if (D_80200AA8[arg0] != 0) {
        for (i = 0; i < D_80200AA8[arg0]->count; i++) {
            func_8010ADF0_func_800ABD30(&D_80200A50, D_80200AB8[arg0][i]);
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

#pragma GLOBAL_ASM("asm/nonmatchings/f15A30/func_800ABF74.s")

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
