int func_8010B2F0(void);
void func_8010B310(int);
struct E { int a; int b; };
extern struct E D_8020D550[];
void func_80104160(int i, int x, int y) {
    register int s;
    struct E *e;
    s = func_8010B2F0();
    e = &D_8020D550[i];
    e->a = x;
    e->b = y;
    func_8010B310(s);
}
