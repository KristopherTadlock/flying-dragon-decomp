void func_80096450(int);
void func_80098BE4(void *, void *, void *, void *);
extern int D_8020FED8;
extern int D_8020C104;
extern int D_8013F970;
extern int D_8013F974;
extern int D_8013F97C;
extern char D_8020AE88;
extern char D_8020AE8A;
extern char D_8020AE8C;
extern char D_8020AE8E;
void func_800A1760(int arg0) {
    int a;
    int b;
    int c;
    func_80096450(arg0);
    if (D_8020FED8 == 1 && D_8020C104 == 0 && (D_8013F974 & 0x10001000)) {
        a = D_8013F970;
        b = D_8013F974;
        c = D_8013F97C;
        D_8013F970 &= 0x33F033F0;
        D_8013F974 &= 0x33F033F0;
        D_8013F97C &= 0x33F033F0;
        func_80098BE4(&D_8020AE88, &D_8020AE8A, &D_8020AE8C, &D_8020AE8E);
        D_8013F970 = a;
        D_8013F974 = b;
        D_8013F97C = c;
        return;
    }
    func_80098BE4(&D_8020AE88, &D_8020AE8A, &D_8020AE8C, &D_8020AE8E);
}
