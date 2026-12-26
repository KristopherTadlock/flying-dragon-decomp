typedef struct { char pad[4]; short f; char pad2[0x1F]; unsigned char unk25; char pad3[0x2C2]; unsigned char unk2E8; unsigned char unk2E9; } S;
extern S *D_8020AD64;
void func_800DA798(int arg0, int arg1) {
    D_8020AD64->unk2E8 = arg0;
    D_8020AD64->unk2E9 = arg1;
}
