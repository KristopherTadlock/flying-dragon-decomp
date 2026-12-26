struct S_func_800AADA8 { char pad[6]; unsigned short unk6; short unk8; char pad2[0xA]; };
extern struct S_func_800AADA8 D_80182000[];
void func_800AADA8(void) {
    int i;
    for (i = 0; i < 2; i++) {
        if (D_80182000[i].unk6 == 2) { D_80182000[i].unk8 = 3; }
    }
}
