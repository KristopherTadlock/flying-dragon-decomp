typedef unsigned char u8;
struct A { char pad[8]; u8 f8; };
struct B { char pad[0x2C3]; u8 f2C3; char pad2[0x2D8-0x2C4]; };
extern struct A *D_80208FB4;
extern struct B *D_801224C0;
void func_800B2ED4();
void func_800B3A0C();
void func_800B3508(void) {
    struct B *q;
    u8 x;
    u8 y;
    struct A *p;
    p = D_80208FB4;
    func_800B2ED4(p, &x, &y);
    q = &D_801224C0[p->f8];
    q->f2C3 = 2;
    func_800B3A0C(y);
}
