void func_800A9104(void);
void func_800B5F08(void);
void func_800C62D4(int, int);
void func_800B4C64(void);
void func_800B5EA4(void);
typedef struct { char pad[0x30]; short f30; char pad2[0x13E]; int f170; char pad3[0x2E8]; } S;
extern S D_8020B780[];
extern int D_8020C288;
extern int D_8020C280;
extern int D_8020FF78;
extern int D_8020C27C;
int func_800A8FE4(void) {
    int a2;
    int a1;
    func_800A9104();
    if (D_8020B780[0].f30 == 0 && D_8020B780[1].f30 == D_8020B780[1].f170) {
        func_800B5F08();
        a1 = 1;
    } else {
        a1 = 0;
    }
    func_800C62D4(1, a1);
    if (D_8020B780[1].f30 == 0 && D_8020B780[0].f30 == D_8020B780[0].f170) {
        a2 = 1;
        func_800B5F08();
    } else {
        a2 = 0;
    }
    func_800C62D4(0, a2);
    func_800B4C64();
    func_800B5EA4();
    if (D_8020C288 & 0x80) {
        if (D_8020C280 >= 0xA) {
            return 0;
        }
        return 1;
    }
    if (D_8020FF78 == (D_8020C27C & 0xF)) {
        return 0;
    }
    if (D_8020FF78 == ((D_8020C27C >> 4) & 0xF)) {
        return 0;
    }
    return 1;
}
