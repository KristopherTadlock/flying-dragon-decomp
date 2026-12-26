typedef struct { char pad[0x29]; unsigned char unk29; char pad2[6]; short unk30; char pad3[0x16]; short unk48; } S;
typedef struct { char pad[4]; int unk4; } T;
typedef struct { char pad[0x87]; unsigned char unk87; } U;
extern S *D_8020AD64;
extern T *D_8020AD5C;
extern U *D_8020AD60;
int func_800D07A0();
void func_800ED978();
int func_800D07B4(int arg0) {
    if (D_8020AD64->unk29 & 0x80) {
        return func_800D07A0();
    }
    if (D_8020AD5C->unk4 == 0xD && arg0 == 0x7F && D_8020AD64->unk30 < 0x15) {
        return func_800D07A0();
    }
    func_800ED978();
    D_8020AD64->unk48 |= 0x20;
    D_8020AD60->unk87 = 0;
    return 1;
}
