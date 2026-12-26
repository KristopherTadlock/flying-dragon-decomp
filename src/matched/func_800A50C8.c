extern int D_80129114[];
extern int D_80129164[];
extern int D_801291B0[];
extern char D_80208290[];
void func_800C1F70();
void func_800A516C();
void func_800A50C8(int arg0) {
    arg0 = D_80129114[arg0];
    func_800C1F70(D_80208290, 0x16, 3, D_80129164[arg0], 0, 8, 0);
    func_800C1F70(D_80208290, 5, 0x13, D_801291B0[arg0], 0, 8, 0);
    func_800A516C(arg0);
}
