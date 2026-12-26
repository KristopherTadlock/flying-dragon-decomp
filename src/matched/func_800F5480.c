struct S { char pad[0x28]; float a; char pad2[0x144]; float b; char pad3[0x164]; };
extern struct S *D_801224C0;
extern char D_8020B780[];
void func_800F53E0();
void func_800F5480(int arg0) {
    struct S *p;
    p = D_801224C0 + arg0;
    p->a = p->b;
    func_800F53E0(p, D_8020B780 + arg0 * 0x45C, arg0);
}
