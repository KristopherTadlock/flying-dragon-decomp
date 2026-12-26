struct S { char pad[0x28]; unsigned char f28; char pad2[0xD]; unsigned char f36; };
struct T { char pad[0x188]; int f188; char pad2[0x18]; int f1A4; };
extern struct S *D_8020AD64;
extern struct T *D_8020AD60;
void func_800D1D1C();
void func_800CE624();
void func_800CE650();
void func_800CE5B4(void) {
    func_800D1D1C();
    if ((D_8020AD64->f28 & 0x80) != 0) {
        D_8020AD60->f1A4 = D_8020AD64->f36;
        func_800CE624();
        if (D_8020AD60->f188 < 9) {
            D_8020AD60->f188++;
        }
        func_800CE650();
    }
}
