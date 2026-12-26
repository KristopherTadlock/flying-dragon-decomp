extern int D_8012CBF8[];
extern int D_8020C038;
extern char D_8020FE80[];
void func_800A1CF4();
void func_800BE0F4(int arg0) {
    int idx;
    int v;
    int *p;
    if (arg0 == 0) {
        v = 1;
        idx = 0;
    } else {
        idx = arg0 / 32;
        v = D_8012CBF8[arg0 % 32];
    }
    p = (int *)(D_8020FE80 + D_8020C038 * 0x1C + idx * 4);
    p[0x5C98 / 4] |= v;
    func_800A1CF4(D_8020FE80, idx);
}
