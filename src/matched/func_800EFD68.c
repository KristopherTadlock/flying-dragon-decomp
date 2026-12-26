struct S { char pad[0x49]; unsigned char f49; };
extern struct S *D_8020AD64;
int func_800ED978(int arg0);
int func_800EFD68(int arg0, unsigned short arg1, int arg2, int arg3) {
    if (func_800ED978(arg1) == 0) {
        return 0;
    }
    D_8020AD64->f49 |= 0x20;
    return 1;
}
