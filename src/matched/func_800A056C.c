extern int D_801276A0[][2];
extern int D_80122420;
extern int D_80122424;
int func_800967CC(int a0, int a1, int a2);
void func_800ACBFC(int a0, int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9);
int func_800A056C(int a0, int a1) {
    int v;
    v = func_800967CC(D_801276A0[a0][0], 0, D_801276A0[a0][1] - D_801276A0[a0][0]);
    func_800ACBFC(a1, v, 0, 0, D_80122420, D_80122424, 0, 0, 0x400, 0x400);
    return v;
}
