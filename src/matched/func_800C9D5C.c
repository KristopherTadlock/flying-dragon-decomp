struct A { char pad[8]; int x; };
struct B { char pad[0x14]; unsigned short x; };
struct S { unsigned short f0; char pad[0x59]; unsigned char f5B; char pad2[3]; unsigned char f5F; char pad3[0x10]; struct A *f70; struct B *f74; };
int func_800C9490(struct S *, int, int, int, int);
int func_800C9D5C(struct S *arg0) {
    struct A *p;
    int v;
    p = arg0->f70;
    v = p->x;
    if (v != -1) {
        if (v < 0xA4 || v >= 0xA8) {
            arg0->f0 = arg0->f0 & 0xDFFF; arg0->f5F = 0xE6;
        }
    }
    if (arg0->f5B == 0) {
        arg0->f74->x = 0xFFFF;
        return 0;
    }
    return func_800C9490(arg0, 0x18, 0, 0xF, 2);
}
