extern char *D_80208FB4;
extern char *D_80208FA4;
void func_800B3A0C(int a0) {
    D_80208FB4 += a0;
    if (D_80208FB4[1] == 0) {
        D_80208FB4 = D_80208FA4;
    }
}
