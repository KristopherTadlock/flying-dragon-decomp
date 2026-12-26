extern int (*D_8016B4D0)();
extern int D_8016B440;
extern int D_8013F974;
extern int D_8016B4DC;
void func_800AE02C();
void func_800A5EDC();
void func_800A5CA4(void) {
    func_800AE02C();
    if (D_8016B4D0 != 0) {
        D_8016B440 = D_8016B4D0();
    } else {
        D_8016B440 = D_8013F974 & 0xC000;
    }
    if (D_8016B4DC != 0) {
        func_800A5EDC();
    }
}
