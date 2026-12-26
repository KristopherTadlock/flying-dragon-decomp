typedef struct { char pad[2]; short f2; char pad2[0xC]; int f10; int f14; } S;
extern S *D_801343B4;
int func_8010B2F0();
void func_8010B310();
void func_801040F0(int a0, int a1, int a2) {
    register int mask = func_8010B2F0();
    D_801343B4->f10 = a0;
    D_801343B4->f14 = a1;
    D_801343B4->f2 = a2;
    func_8010B310(mask);
}
