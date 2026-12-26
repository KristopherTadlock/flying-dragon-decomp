extern int D_80209004;
extern int D_80208FA0;
extern int D_80208FA4;
extern int D_80208FA8;
extern int D_80208FAC;
extern int D_80208FB0;
void func_800B2998(void) {
    D_80208FA0 = D_80209004 = 0;
    D_80208FA8 = D_80208FB0 = D_80208FA4;
    D_80208FAC = D_80208FA8 + 0x3E80;
    *(int *)D_80208FA8 = 0;
}
