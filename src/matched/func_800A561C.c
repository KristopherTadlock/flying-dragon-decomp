void func_800A52B0(void);
int func_800A5460(void);
extern int D_8016B454;
extern int D_8016B458;
void func_800A561C(void) {
    while (1) {
        if (D_8016B454 < 0) {
            if (D_8016B458 & 2) {
                func_800A52B0();
            }
            return;
        }
        if (D_8016B454 != 0) {
            D_8016B454--;
        }
        if (D_8016B454 != 0) {
            func_800A52B0();
            return;
        }
        if (func_800A5460() == 0) {
            D_8016B454 = -1;
        }
    }
}
