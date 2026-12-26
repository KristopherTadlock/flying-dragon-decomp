extern int D_8020C038;
extern int D_8012CBF8[];
struct S { int f[7]; };
extern struct S D_80215B18[];
int func_800BE188(int a0) {
    int v; int idx;
    if (a0 == 0) { v = 1; idx = 0; }
    else { idx = a0 / 32; v = D_8012CBF8[a0 % 32]; }
    if (D_80215B18[D_8020C038].f[idx] & v) return 1;
    return 0;
}
