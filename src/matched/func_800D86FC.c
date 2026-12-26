struct S { char pad[0x1A4]; unsigned char unk1A4; char pad2[0x2F0-0x1A5]; int unk2F0; int unk2F4; char pad3[0x420-0x2F8]; int unk420; char pad4[0x434-0x424]; unsigned char unk434[15]; };
void func_800D86FC(struct S *arg0) {
    int i;
    for (i = 0; i < 15; i++) {
        switch (arg0->unk434[i]) {
        case 0xC0:
            arg0->unk2F0 |= 0x10000000;
            arg0->unk2F4 |= 0x10000000;
            arg0->unk420 = 0x1E;
            break;
        case 0xC1:
            if (arg0->unk1A4 == 0) {
                arg0->unk1A4++;
            }
            break;
        }
    }
}
