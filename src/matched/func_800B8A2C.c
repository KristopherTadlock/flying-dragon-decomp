extern int D_8020C090; extern int D_8020C088; extern int D_8020C084; extern int D_8020C08C;
extern char D_80208290[]; extern char D_8012C36C[]; extern char D_8012C378[]; extern char D_8012C384[]; extern char D_8012C390[];
void func_800B8990(); void func_800AEA3C();
void func_800B8A2C(void) {
    if (D_8020C090 < D_8020C088) D_8020C090 = D_8020C088;
    func_800B8990(2, 0x13, 2, 0x42 - D_8020C084);
    func_800B8990(2, 0x21, 3, D_8020C090);
    func_800B8990(4, 0x21, 3, D_8020C088);
    switch (D_8020C08C) {
    case 0: func_800AEA3C(D_80208290, 6, 6, D_8012C36C); break;
    case 1: func_800AEA3C(D_80208290, 6, 6, D_8012C378); break;
    case 2: func_800AEA3C(D_80208290, 6, 6, D_8012C384); break;
    case 3: func_800AEA3C(D_80208290, 6, 6, D_8012C390); break;
    }
}
