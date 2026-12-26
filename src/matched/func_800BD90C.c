extern int D_802091A0;
extern int D_80209198;
int func_800BB768();
int func_800BD90C(void) {
    if (func_800BB768() >= 5 && D_802091A0 > 0) {
        D_80209198 = 0;
        D_802091A0 = 0;
        return 2;
    }
    if (D_80209198 > 0) {
        D_80209198 = 0;
        return 1;
    }
    return 0;
}
