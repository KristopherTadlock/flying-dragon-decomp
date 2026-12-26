typedef struct { char pad[0xA0]; int fA0[20]; int padx; int fF4[20]; char pad2[0x2FC-0x144]; int f2FC[32]; int f37C[32]; char pad3[0x45C-0x3FC]; } P;
typedef struct { char pad[0xEC]; int fEC; int fF0; char pad2[0x25C-0xF4]; unsigned char f25C[32]; unsigned char f27C[32]; char pad3[0x2C6-0x29C]; unsigned char f2C6[32]; unsigned char f2E6[10]; char pad4[0x2FC-0x2F0]; } Q;
extern P D_8020B780[];
extern Q D_8020AEA8[];
extern char D_8020C038;
extern int D_8020C044;
extern int D_8020C048;
extern int D_8020C04C;
extern int D_8020C040;
extern int D_8020C050;
extern int D_8020C09C;
extern int D_8020C0A0;
extern int D_8020C0A4;
extern int D_8020C0A8;
extern int D_8020C0AC;
extern int D_8020C0B0;
extern int D_8020C0B4;
extern int D_8020C0B8;
extern int D_8020C0C8;
extern char D_8020C26C;
void func_800A889C(void) {
    P *p;
    Q *q;
    int i;
    D_8020C044 = 0;
    D_8020C048 = 0;
    D_8020C04C = 0;
    D_8020C040 = 0;
    D_8020C050 = 0;
    D_8020C09C = 0;
    D_8020C0A0 = 0;
    D_8020C0A4 = 0;
    D_8020C0A8 = 0;
    D_8020C0AC = 0;
    D_8020C0B0 = 0;
    D_8020C0B4 = 0;
    D_8020C0B8 = 0;
    D_8020C0C8 = 0;
    D_8020C26C = 0;
    for (q = D_8020AEA8, p = D_8020B780; ; ) {
        q->fF0 = 0;
        q->fEC = 0;
        for (i = 0; i < 0x20; i++) {
            q->f25C[i] = 0;
            q->f27C[i] = 0;
            q->f2C6[i] = 0xFF;
        }
        for (i = 0; i < 0xA; i++) {
            q->f2E6[i] = 0xFF;
        }
        for (i = 0; i < 0x14; i++) {
            p->fA0[i] = 0;
            p->fF4[i] = 0;
        }
        for (i = 0; i < 0x20; i++) {
            p->f2FC[i] = 0;
            p->f37C[i] = 0;
        }
        p++;
        q++;
        if (p == (P *)&D_8020C038) break;
    }
}
