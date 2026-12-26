extern int D_8020C104;
extern int D_8020FED8;
void func_8009B2A4(int, int);
void func_800A739C(void);
void func_800C0258(void);
void func_800C027C(void);
void func_800F9E58(void);
void func_800A7324(void) {
    func_800F9E58();
    if (D_8020FED8 == 1 && D_8020C104 == 0) {
        func_8009B2A4(1, 3);
    } else {
        func_8009B2A4(1, 0);
    }
    func_800A739C();
    func_800C0258();
    func_800C027C();
}
