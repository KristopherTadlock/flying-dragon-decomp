typedef struct { char pad0[0x20C]; unsigned char unk20C; unsigned char unk20D; char pad20E[0xE]; unsigned char unk21C; unsigned char unk21D; char pad21E[0xE]; unsigned char unk22C; unsigned char unk22D; char pad22E[0xE]; unsigned char unk23C; unsigned char unk23D; char pad23E[0xE]; unsigned char unk24C; unsigned char unk24D; } S;
extern S *D_8020AD64;
int func_800DB4FC(int a, int b) {
    if (a == D_8020AD64->unk20C && b == D_8020AD64->unk20D) return 0;
    if (a == D_8020AD64->unk21C && b == D_8020AD64->unk21D) return 0;
    if (a == D_8020AD64->unk22C && b == D_8020AD64->unk22D) return 0;
    if (a == D_8020AD64->unk23C && b == D_8020AD64->unk23D) return 0;
    if (a == D_8020AD64->unk24C && b == D_8020AD64->unk24D) return 0;
    return 1;
}
