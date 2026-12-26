extern int D_8020C080;
extern int D_8020C2DC;
extern int D_80208290;
extern int D_8012AE5C;
extern int D_8012AE7C;
extern int D_8012C304;
extern int D_8012C30C;
extern int D_8012C2D4;
void func_800AEA3C(int *, int, int, int *);
void func_800B88A4(void) {
    if (D_8020C080 == 1) {
        func_800AEA3C(&D_80208290, 10, 2, &D_8012AE5C);
    }
    if (D_8020C080 == 2) {
        func_800AEA3C(&D_80208290, 10, 2, &D_8012AE7C);
    }
    if (D_8020C2DC != 3) {
        if (D_8020C2DC == 1) {
            func_800AEA3C(&D_80208290, 2, 2, &D_8012C304);
        }
        if (D_8020C2DC == 2) {
            func_800AEA3C(&D_80208290, 2, 2, &D_8012C30C);
        }
        func_800AEA3C(&D_80208290, 4, 4, &D_8012C2D4);
    }
}
