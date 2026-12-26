struct S { char pad[0x35]; unsigned char f35; };
extern struct S *D_8020AD64;
extern int D_8020C050;
void func_800D055C(void);
void func_800D07A0(void);
void func_800D0508(void) {
    if ((D_8020C050 == 0) && !(D_8020AD64->f35 & 0xC)) {
        func_800D055C();
        return;
    }
    func_800D07A0();
}
