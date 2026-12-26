extern int D_801841F0;
extern int D_80200A50;
extern int D_801FE340;
extern int D_801FE344;
extern int D_801FE348;
extern int D_801FE34C;
extern int D_80200AB8;
extern int D_80200ABC;
extern int D_80200AC0;
extern int D_80200AC4;
void func_8010AC14();
int func_80107BB0();
void func_800ABAA4(void) {
    int s[3];
    s[0] = 0xC8;
    s[1] = 0x40;
    s[2] = (int)&D_801841F0;
    func_8010AC14(&D_80200A50, s);
    D_801FE340 = func_80107BB0(0, 0, &D_801841F0, 1, 0x2500);
    D_801FE344 = func_80107BB0(0, 0, &D_801841F0, 1, 0x1000);
    D_801FE348 = func_80107BB0(0, 0, &D_801841F0, 1, 0x1010);
    D_801FE34C = func_80107BB0(0, 0, &D_801841F0, 1, 0x1010);
    D_80200AB8 = func_80107BB0(0, 0, &D_801841F0, 1, 0x64);
    D_80200ABC = func_80107BB0(0, 0, &D_801841F0, 1, 0x64);
    D_80200AC0 = func_80107BB0(0, 0, &D_801841F0, 1, 0x64);
    D_80200AC4 = func_80107BB0(0, 0, &D_801841F0, 1, 0x64);
}
