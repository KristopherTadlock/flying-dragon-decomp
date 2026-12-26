extern int D_8020C03C;
extern int D_80122488;
void func_80096450();
void func_800AE02C();
void func_800AADA8();
void func_800B44D0(void) {
    func_80096450();
    func_800AE02C();
    if (D_8020C03C & 0x80) {
        if (D_80122488 & 1) {
            func_800AADA8();
        }
    }
}
