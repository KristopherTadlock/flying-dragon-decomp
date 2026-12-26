typedef unsigned char u8;
extern u8 D_8020AE88;
extern u8 D_8020AE8C;
extern int D_8020C278;
int func_800C0490(int arg0) {
    u8 var;
    if (arg0 == 0) {
        var = D_8020AE88;
    } else {
        var = D_8020AE8C;
    }
    if ((var & 8) && (D_8020C278 == 1)) {
        return 1;
    }
    return 0;
}
