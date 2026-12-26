typedef struct B B;
typedef struct { char pad[0x668]; B *unk668; } A;
struct B { int unk0; int unk4; };
extern int func_801021C0(int);
int func_8009B634(A *a0, B *a1, int a2) {
    int x;
    x = func_801021C0(1);
    a1->unk4 = a2;
    a1->unk0 = (int)a0->unk668;
    a0->unk668 = a1;
    return func_801021C0(x);
}
