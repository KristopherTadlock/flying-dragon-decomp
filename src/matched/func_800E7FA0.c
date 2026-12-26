typedef struct { char pad[0x104]; unsigned int unk104; char pad2[0x1E]; unsigned short unk126; char pad3[0x68]; int unk190; } S;
typedef struct { char pad[0x25]; unsigned char unk25; } T;
void func_800F54F8(void);
void func_800FCFC4(void);
void func_800AC384();
int func_800E11A4(void);
extern S *D_8020AD5C;
extern T *D_8020AD64;
void func_800E7FA0(void) {
    func_800F54F8();
    if (D_8020AD5C->unk126 != 0) {
        func_800FCFC4();
    }
    if ((D_8020AD5C->unk104 >> 30) != 0 && !(D_8020AD64->unk25 & 0x20)) {
        func_800AC384(6);
    }
    if (func_800E11A4() != 1) {
        if (D_8020AD5C->unk190 >= 0x18) {
            D_8020AD5C->unk104 &= 0xFFFBFFFF;
            D_8020AD5C->unk104 |= 0x80000;
        } else {
            D_8020AD5C->unk104 &= 0xFFF7FFFF;
        }
    }
}
