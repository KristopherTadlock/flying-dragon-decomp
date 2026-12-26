typedef struct { char pad0[0x26]; unsigned char unk26; char pad27[0x29]; unsigned char unk50; char pad51[0x17]; int unk68; } S;
extern S *D_8020AD64;
int func_800F286C(int, S **);
int func_800E6804(void) {
    int v;
    if (D_8020AD64->unk68 == 0) {
        if (func_800F286C(0x24, &D_8020AD64) != 1) {
            v = (D_8020AD64->unk26 & 0x80) ? 0 : 1;
        } else if (func_800F286C(0x25, &D_8020AD64) != 1) {
            v = (D_8020AD64->unk26 & 0x80) ? 1 : 0;
        } else {
            return 0;
        }
        D_8020AD64->unk50 |= v << 6;
        D_8020AD64->unk68 = 0x12;
    }
    return 1;
}
