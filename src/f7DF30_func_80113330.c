#include "common.h"

typedef struct N_func_80113330 { struct N_func_80113330 *next; int unk4; short unk8; char pad[2]; void *unkC; } N_func_80113330;
typedef struct T_func_80113330 { char pad[8]; void (*unk8)(); } T_func_80113330;
typedef struct B_func_80113330 { char pad[8]; struct X_func_80113330 *unk8; } B_func_80113330;
typedef struct X_func_80113330 { char pad[0xc]; T_func_80113330 *unkC; char pad2[0xc8]; int unkD8; } X_func_80113330;
typedef struct A_func_80113330 { char pad[0x1c]; int unk1C; } A_func_80113330;
N_func_80113330 *func_80107F40();
void func_80107E90_func_80113330();
void func_80113330(A_func_80113330 *a, B_func_80113330 *b) {
    N_func_80113330 *n;
    if (b->unk8 != 0) {
        if (b->unk8->unkD8 != 0) {
            n = func_80107F40();
            if (n == 0) return;
            n->unk4 = a->unk1C + b->unk8->unkD8;
            n->unk8 = 0;
            n->unkC = b->unk8;
            b->unk8->unkC->unk8(b->unk8->unkC, 3, n, b);
        } else {
            func_80107E90_func_80113330(a, b->unk8);
        }
        b->unk8 = 0;
    }
}
