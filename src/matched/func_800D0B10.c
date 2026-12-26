struct S_func_800D0B10 { char pad[0x36]; char unk36; char pad2[0x119]; int unk150; char pad3[0x2C]; int unk180; };
struct T_func_800D0B10 { char pad[4]; short unk4; };
struct U_func_800D0B10 { char pad[0x87]; char unk87; };
extern struct S_func_800D0B10 *D_8020AD64;
extern struct U_func_800D0B10 *D_8020AD60;
extern struct T_func_800D0B10 *D_8020AD74;
int func_800D07A0();
void func_800ED978();
int func_800D0B10(void) {
    short t;
    if (D_8020AD64->unk180 == 0) {
        return func_800D07A0();
    }
    if (D_8020AD64->unk150 != 0) {
        return func_800D07A0();
    }
    t = D_8020AD74->unk4;
    if (t != 0x43 && t != 0x48) {
        return func_800D07A0();
    }
    func_800ED978();
    D_8020AD64->unk150 = 0x96;
    D_8020AD60->unk87 = 0;
    D_8020AD64->unk36 = 0;
    return 1;
}
