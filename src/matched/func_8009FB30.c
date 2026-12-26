void func_801036B4(void *, float, float, float, float, float, float, float);
void func_80103298(void *, float, float, float, float, float, float, float, float, float);
void func_801038A8();
extern char D_8016B250;
extern char D_8016B290;
extern char D_8016B2D0;
extern char D_16B2D0;
extern char D_127658;
struct G { int w0; int w1; };
extern struct G *D_801696C8;
extern unsigned char D_8016B218[];
extern int D_8016B24C;
void func_8009FB30(void) {
    struct G *g;
    unsigned char *p;
    int i;
    func_801036B4(&D_8016B250, 0.0f, 320.0f, 0.0f, 240.0f, -1.0f, 10.0f, 1.0f);
    func_80103298(&D_8016B290, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f);
    g = D_801696C8++; g->w0 = 0x01030040; g->w1 = (int)&D_8016B250;
    g = D_801696C8++; g->w0 = 0x01010040; g->w1 = (int)&D_8016B290;
    func_801038A8(&D_8016B2D0);
    g = D_801696C8++; g->w0 = 0x01020040; g->w1 = (int)&D_16B2D0;
    g = D_801696C8++; g->w0 = 0x06000000; g->w1 = (int)&D_127658;
    p = D_8016B218;
    i = 0;
    if (D_8016B24C > 0) {
        do {
            g = D_801696C8++;
            i += 2;
            p += 2;
            g->w0 = 0xB5000000;
            g->w1 = (((p[-2] * 2) & 0xFF) << 16) | (((p[-1] * 2) & 0xFF) << 8) | 2;
        } while (i < D_8016B24C);
    }
    g = D_801696C8++;
    g->w1 = 0;
    g->w0 = 0xE7000000;
}
