void func_80114B10();
void func_8010F810();
void func_8010F7E0();
struct S { char pad[0x14]; int a; int b; int c; };
void func_8010EFE4(struct S *s, int x, int y) {
    func_80114B10(s, func_8010F810, func_8010F7E0, 7);
    s->a = 0;
    s->b = y;
    s->c = x;
}
