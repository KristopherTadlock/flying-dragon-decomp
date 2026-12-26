extern char *D_80208FA4;
extern char *D_80208FA8;
extern char *D_80208FAC;
extern char *D_80208FB0;
char *func_800B2F00(int a) {
    char *p;
    char *q;
    *(int *)D_80208FB0 = 0;
    p = D_80208FB0;
    q = p + a;
    if (q >= D_80208FAC) {
        if (D_80208FA8 >= p) {
            D_80208FA8 = D_80208FA4;
        }
        p = D_80208FA4;
        q = p + a;
    }
    while (D_80208FA8 >= p && q >= D_80208FA8) {
        if (D_80208FA8[1] != 0) {
            D_80208FA8 += (unsigned char)D_80208FA8[1];
        } else {
            D_80208FA8 = D_80208FA4;
            break;
        }
    }
    D_80208FB0 = q;
    return p;
}
