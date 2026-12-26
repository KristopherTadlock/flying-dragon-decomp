typedef struct { char pad[0x38]; unsigned char unk38; char pad2[0x2F0-0x39]; int unk2F0; char pad3[4]; int unk2F8; } S;
extern S *D_8020AD64;
extern S *D_8020AD74;
extern int D_8020FED4;
int func_800F8990();
void func_800AC384(); void func_800ED978(); void func_8009AAAC();
void func_800DC480(); void func_800F9300();
int func_800EFC38(int arg0, unsigned short arg1, unsigned short arg2, unsigned short arg3) {
    D_8020AD64->unk38 = (unsigned char)arg3;
    if (func_800F8990((unsigned short)arg3) == 1) return 0;
    if (D_8020FED4 != 0) {
        if ((D_8020AD64->unk2F0 & 0x20) || (D_8020AD74->unk2F8 & 4)) {
            func_800AC384(0xC9);
            func_800ED978(0x140);
            return 1;
        } else if (D_8020AD74->unk2F0 & 4) {
            func_8009AAAC(4, 0, 1, 0xFA, 0xFA, 0xFA);
            func_800AC384(0xC9);
            func_800ED978(0x140);
            func_800DC480();
            func_800ED978(0x140);
            func_800DC480();
            return 1;
        }
    }
    func_800F9300();
    func_800ED978(arg1);
    func_800DC480();
    func_800ED978(arg2);
    func_800DC480();
    return 1;
}
