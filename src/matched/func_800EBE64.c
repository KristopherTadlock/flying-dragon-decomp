
typedef struct { char pad[0x126]; unsigned short unk126; char pad2[0x18c-0x128]; int unk18c; int unk190; } S;
typedef struct { char pad[0x158]; int unk158; } T;
extern S *D_8020AD5C;
extern T *D_8020AD64;
void func_800FCFC4(void);
void func_800EBE64(void) {
    if (D_8020AD5C->unk126) {
        func_800FCFC4();
    }
    if (D_8020AD5C->unk190 == D_8020AD5C->unk18c) {
        D_8020AD64->unk158 = 30;
    }
}
