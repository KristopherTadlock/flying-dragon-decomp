extern int D_802082BC;
extern int D_802082A4;
extern int D_802082C0;
extern int D_80122420;
extern int D_80122424;
extern char D_80208290;
extern char D_802082A8;
extern char D_8B46A0;
extern char D_8C7DC0;
int func_800967CC(int, int, int);
void func_800ACBFC(char *, int, int, int, int, int, int, int, int, int);
void func_800AE8FC(void) {
    int v;
    D_802082A4 = D_802082BC = 0;
    v = func_800967CC((int)&D_8B46A0, 0, &D_8C7DC0 - &D_8B46A0);
    func_800ACBFC(&D_80208290, v, 0, 0, D_80122420, D_80122424, 0, 0, 0x400, 0x400);
    func_800ACBFC(&D_802082A8, v + 0x18, 0, 0, D_80122420, D_80122424, 0, 0, 0x400, 0x400);
    D_802082C0 = 1;
}
