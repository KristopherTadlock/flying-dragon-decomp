extern int D_8020AE9C;
extern unsigned char D_8020C263;
extern unsigned char D_8020C265;
void func_800F2D5C(void) {
    if (D_8020AE9C != 0) {
        if (D_8020C265 < 100) {
            D_8020C265++;
        }
    } else {
        if (D_8020C263 < 100) {
            D_8020C263++;
        }
    }
}
