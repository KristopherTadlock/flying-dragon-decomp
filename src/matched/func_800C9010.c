extern int D_80208FA0;
void func_800B3A40(unsigned short, unsigned short, unsigned short, int, int, int, int, float, int, int);
void func_800C7280(unsigned short, unsigned short, unsigned short, int, int, int, int, float, int, int);
void func_800C9010(unsigned short a, unsigned short b, unsigned short c, int d, int e, int f, int g, float h, int i, int j) {
    if (D_80208FA0 == 0) {
        func_800B3A40(a, b, c, d, e, f, g, h, i, j);
    }
    func_800C7280(a, b, c, d, e, f, g, h, i, j);
}
