extern int D_801343D0;
extern int D_8020EAC8[];
void func_8010D030(void);
void func_80102070(int *, int *, int);
void func_8010D080(void) {
    int x;
    if (D_801343D0 == 0) {
        func_8010D030();
    }
    func_80102070(D_8020EAC8, &x, 1);
}
