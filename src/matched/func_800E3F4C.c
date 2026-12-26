typedef struct { char pad[0x25]; unsigned char unk25; } S;
extern S *D_8020AD64;
void func_800E3F4C(void) {
    D_8020AD64->unk25 |= 0x20;
}
