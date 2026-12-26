extern unsigned char D_8020E920;
extern char D_8020E8E0[];
void func_8010DB00();
void func_80105620(int);
int func_8010DA00(int, void *);
void func_80102070(void *, int, int);
void func_8010DB44();
int func_801076F0(void *a) {
    int ret = 0;
    func_8010DB00();
    if (D_8020E920) {
        func_80105620(0);
        ret = func_8010DA00(1, D_8020E8E0);
        func_80102070(a, 0, 1);
    }
    ret = func_8010DA00(0, D_8020E8E0);
    D_8020E920 = 0;
    func_8010DB44();
    return ret;
}
