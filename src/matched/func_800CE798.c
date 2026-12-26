struct S { char pad[0x1e0]; int f; };
extern struct S *D_8020AD60;
int func_800CE764();
int func_800CE6C8();
void func_800CE798(void) {
    func_800CE764();
    D_8020AD60->f = func_800CE6C8();
}
