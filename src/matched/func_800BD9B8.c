typedef struct { int a; int b; int c; int d; } E;
extern int D_80209190;
extern int D_8020919C;
extern int D_8020C038;
extern int D_80209168;
extern char D_8020FE80[];
extern E D_8012CBC8[];
extern int D_802091D8;
extern int D_802091D4;
extern int D_802091D0;
extern int D_802091CC;
int func_800BDAB8(void);
void func_800A1CF4(char *);
void func_800BD9B8(int arg0) {
    int v;
    if (arg0 == 2) {
        D_80209190 = 6;
    } else {
        v = func_800BDAB8();
        if (v == D_80209190) {
            D_8020919C++;
        } else {
            D_8020919C = 0;
        }
        D_80209190 = v;
    }
    (D_8020FE80 + D_8020C038 * 0x58 + D_80209168 * 8)[0x2D39] = D_80209190;
    func_800A1CF4(D_8020FE80);
    D_802091D8 = D_8012CBC8[arg0].a;
    D_802091D4 = D_8012CBC8[arg0].b;
    D_802091D0 = D_8012CBC8[arg0].c;
    D_802091CC = D_8012CBC8[arg0].d;
}
