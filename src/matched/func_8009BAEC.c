typedef signed char s8;
extern char D_801405F4;
extern s8 D_801295B0;
void func_801040F0();
void func_8009BAEC(int arg0) {
    if (arg0 == 0) {
        arg0 = 2;
    }
    func_801040F0(&D_801405F4, 0x29A, arg0);
    D_801295B0 = arg0;
}
