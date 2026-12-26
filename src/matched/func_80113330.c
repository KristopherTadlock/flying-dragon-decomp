typedef struct N { struct N *next; int unk4; short unk8; char pad[2]; void *unkC; } N;
typedef struct T { char pad[8]; void (*unk8)(); } T;
typedef struct B { char pad[8]; struct X *unk8; } B;
typedef struct X { char pad[0xc]; T *unkC; char pad2[0xc8]; int unkD8; } X;
typedef struct A { char pad[0x1c]; int unk1C; } A;
N *func_80107F40();
void func_80107E90();
void func_80113330(A *a, B *b) {
    N *n;
    if (b->unk8 != 0) {
        if (b->unk8->unkD8 != 0) {
            n = func_80107F40();
            if (n == 0) return;
            n->unk4 = a->unk1C + b->unk8->unkD8;
            n->unk8 = 0;
            n->unkC = b->unk8;
            b->unk8->unkC->unk8(b->unk8->unkC, 3, n, b);
        } else {
            func_80107E90(a, b->unk8);
        }
        b->unk8 = 0;
    }
}
