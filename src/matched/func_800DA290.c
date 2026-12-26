struct S { char pad[0x1a4]; unsigned char a; unsigned char b; char pad2[0x3fc-0x1a6]; int c; char pad3[0x45c-0x400]; };
extern struct S D_8020B780[];
extern unsigned char D_8020C268;
extern unsigned char D_8020C269;
extern int D_8012FCC0[];
void func_800DA290(int arg0) {
    unsigned char v;
    struct S *p;
    p = &D_8020B780[arg0];
    if (arg0 == 0) {
        v = D_8020C269;
    } else {
        v = D_8020C268;
    }
    p->c = v;

    p->b = D_8012FCC0[v];
    if (p->b < p->a) {
        p->a = p->b;
    }
}
