struct S { char pad[0x25]; unsigned char f25; unsigned char f26; char pad2[0x4F]; unsigned char f76; char pad3[0xAF]; unsigned short f126; };
extern struct S *D_8020AD60;
extern struct S *D_8020AD64;
extern struct S *D_8020AD6C;
extern struct S *D_8020AD74;
int func_800E68D4(void) {
    int v;
    int a;
    v = !(D_8020AD64->f26 & 0x80) ? 0x80 : 0;
    if (!(((D_8020AD60->f76 & 0x80) ^ v) & 0x80)) {
        a = D_8020AD64->f25;
        if ((a & 0x10) && D_8020AD6C->f126 != 0) {
            D_8020AD64->f25 = a & 0xE7;
            return 1;
        }
    }
    D_8020AD74->f25 = D_8020AD74->f25 & 0xE7;
    return 0;
}
