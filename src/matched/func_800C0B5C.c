
typedef struct { int unk0; int unk4; int unk8; int unkC; } S;
typedef struct { S s; void *unk10; } A;
void func_800C0974(void *, void *);
void func_800C0B5C(A *a, A *b) {
    A *x = a;
    A *y = b;
    func_800C0974(x->unk10, y->unk10);
    y->s.unk0 = x->s.unk0;
    y->s.unk4 = x->s.unk4;
    y->s.unk8 = x->s.unk8;
    y->s.unkC = x->s.unkC;
}
