struct S_func_800E1EE4 { char pad[0x104]; unsigned int unk104; char pad2[0x1E]; unsigned short unk126; char pad3[0x68]; int unk190; };
struct T_func_800E1EE4 { char pad[0x29]; unsigned char unk29; };
extern struct S_func_800E1EE4 *D_8020AD5C;
extern struct T_func_800E1EE4 *D_8020AD64;
void func_800E3234();
void func_800FCFC4(struct S_func_800E1EE4 **);
void func_800E1EE4(void) {
    func_800E3234();
    if ((D_8020AD5C->unk104 >> 30) != 0) {
        D_8020AD64->unk29 &= 0x77;
        D_8020AD5C->unk104 &= 0xFFFBFFFF;
    }
    if (D_8020AD5C->unk190 >= 0x11) {
        D_8020AD5C->unk104 &= 0xFFFBFFFF;
        D_8020AD5C->unk104 |= 0x80000;
    }
    if (D_8020AD5C->unk126 != 0) {
        func_800FCFC4(&D_8020AD5C);
    }
}
