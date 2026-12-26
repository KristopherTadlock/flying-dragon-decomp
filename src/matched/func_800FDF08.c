extern int D_8020C104; extern int D_8012A084; extern int D_801224C0; extern int D_8020AD6C; extern int D_8020C274;
void func_800AAD48(int,int,int);
void func_800FDF08(int a0) {
    int x; int chan;
    if (D_8020C104) return;
    if (D_8012A084) return;
    chan = D_8020AD6C == D_801224C0 ? 0 : 1;
    if (D_8020C274 & (1 << chan)) return;
    x = a0 + 100;
    if (x > 256) x = 256;
    func_800AAD48(chan, x & 0xffff, 5);
}
