struct S { char pad[0x54]; int f54; int f58; char pad2[8]; int f64; };
struct T { char pad[0xE8]; int fE8; char pad2[0xFC]; int f1E8; };
extern struct S D_8020FE80;
extern struct T D_80215BC0;
void func_800CDB98(void) {
    if (D_8020FE80.f54 == 0 && D_8020FE80.f64 < 2 && D_8020FE80.f58 == 2) {
        D_80215BC0.fE8++;
        D_80215BC0.f1E8++;
    }
}
