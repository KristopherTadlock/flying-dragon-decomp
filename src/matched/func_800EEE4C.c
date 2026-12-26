struct S { char pad[4]; short unk4; };
extern struct S *D_8020AD64;
int func_800EEE4C(unsigned short *p) {
    for (; *p != 0xFF; p++) {
        if (D_8020AD64->unk4 == *p) return 1;
    }
    return 0;
}
