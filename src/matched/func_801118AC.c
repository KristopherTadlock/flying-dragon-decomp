struct A0 { int unk0; int unk4; int unk8; int unkC; int unk10; };
struct Elem { char pad[0x1C]; };
extern void func_80107DA0(struct Elem *, struct A0 *);
void func_801118AC(struct A0 *arg0, struct Elem *arg1, int arg2) {
    int i;
    arg0->unk10 = 0;
    arg0->unk8 = 0;
    arg0->unkC = 0;
    arg0->unk0 = 0;
    arg0->unk4 = 0;
    for (i = 0; i < arg2; i++) {
        func_80107DA0(&arg1[i], arg0);
    }
}
