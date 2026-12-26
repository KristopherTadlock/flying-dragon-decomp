#include "common.h"

typedef struct N_func_80113880 { struct N_func_80113880 *next; int unk4; short unk8; char pad[2]; int unkC; } N_func_80113880;
typedef struct T_func_80113880 { char pad[8]; void (*unk8)(); } T_func_80113880;
typedef struct B_func_80113880 { char pad[8]; struct X_func_80113880 *unk8; } B_func_80113880;
typedef struct X_func_80113880 { char pad[0xc]; T_func_80113880 *unkC; char pad2[0xc8]; int unkD8; } X_func_80113880;
typedef struct A_func_80113880 { char pad[0x1c]; int unk1C; } A_func_80113880;
N_func_80113880 *func_80107F40();
void func_80113880(A_func_80113880 *a, B_func_80113880 *b, unsigned char c) {
    N_func_80113880 *n;
    if (b->unk8 != 0) {
        n = func_80107F40();
        if (n != 0) {
            n->unk4 = a->unk1C + b->unk8->unkD8;
            n->unk8 = 12;
            n->unkC = c;
            n->next = 0;
            b->unk8->unkC->unk8(b->unk8->unkC, 3, n, b);
        }
    }
}
