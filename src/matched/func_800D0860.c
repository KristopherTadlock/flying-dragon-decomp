struct S { char pad[0x29]; unsigned char a; char pad2[0x1e]; short b; };
struct T { char pad[0x87]; unsigned char a; };
extern struct S *D_8020AD64;
extern struct T *D_8020AD60;
int func_800D07A0();
void func_800ED978();
int func_800D0860(int arg0) {
    if (D_8020AD64->a & 0x80) {
        return func_800D07A0(arg0, &D_8020AD64);
    }
    func_800ED978(arg0, &D_8020AD64);
    D_8020AD64->a |= 0x80;
    D_8020AD64->b |= 0x20;
    D_8020AD60->a = 0;
    return 1;
}
