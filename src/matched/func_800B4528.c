typedef struct { char pad[0x30]; short f30; char pad2[0x142]; int f174; char pad3[0x314]; short f48C; char pad4[0xF6]; } S;
extern S D_8020B780[];
extern S D_8020BBDC[];
extern int D_8020C038;
extern int D_8020FED8;
extern int D_8020C104;
extern int D_8020C2E4;
extern int D_8020C080;
extern int D_8020C084;
extern int D_8020C088;
extern int D_8020C08C;
extern int D_8020C0F4;
extern int D_8020FED4;
extern int D_8020C0C0;
extern int D_8020C2DC;
extern int D_8020C2E0;
extern int D_8020C27C;
extern unsigned char D_8020AF4B;
extern unsigned char D_8020B247;
void func_800B7DBC();
void func_800B8B6C();
void func_800B6688();
void func_800B6898();
void func_800B4C64();
void func_800B4810();
void func_800B7DFC();
void func_800B7A08();
void func_800B7994();
void func_800B4ADC();
void func_800B4BBC();
void func_800B4FB8();
void func_800B4F0C();
void func_800B6460();
void func_800B51B4();
void func_800B4528(void) {
    S *p;
    if (D_8020C038 != 0) p = D_8020BBDC; else p = D_8020B780;
    if (D_8020FED8 == 1 && D_8020C104 == 0) {
        func_800B7DBC();
        if (D_8020C2E4 != 0) {
            if (D_8020C2E4 == 2) {
                D_8020C2E4 = 0;
            } else {
            D_8020C084 = 0x41;
            D_8020C088 = 0;
            D_8020C08C = 3;
            if (D_8020FED4 != 0) D_8020C0F4 = 0x1E; else D_8020C0F4 = 0x3C;
                func_800B8B6C();
                goto other;
            }
        } else {
            D_8020C080 = 1;
        }
        D_8020C0C0 = 0;
        D_8020C2DC = 0;
        D_8020C2E0 = 0;
        func_800B6688();
        func_800B6898(0);
        func_800B6898(1);
        D_8020C27C = 0;
        func_800B4C64();
        D_8020B780[0].f48C = 0xC8;
        D_8020B780[0].f30 = D_8020B780[0].f48C;
        func_800B4810();
        if (D_8020C080 == 1) func_800B7DFC(D_8020C0C0 + 1);
        if (D_8020C080 == 2) func_800B7A08(0x1A, 0x10, 2, p->f174);
        func_800B7994();
        return;
    }
other:
    func_800B4ADC();
    func_800B6688();
    func_800B6898(0);
    func_800B6898(1);
    func_800B4BBC();
    func_800B4C64();
    func_800B4FB8(1);
    func_800B4F0C();
    func_800B6460();
    if (!(D_8020AF4B & 0x40)) func_800B51B4(0);
    if (!(D_8020B247 & 0x40)) func_800B51B4(1);
}
