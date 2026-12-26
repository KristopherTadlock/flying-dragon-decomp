struct S_func_800B9C8C { char pad[0x190]; int unk190; };
struct L_func_800B9C8C { char pad[5]; unsigned char unk5; unsigned char unk6; char pad2[0x11]; };
void func_800CB6A0(int, struct L_func_800B9C8C *);
int func_800B9998(int);
void func_800B9C8C(struct S_func_800B9C8C *arg0, unsigned char arg1, int arg2) {
    struct L_func_800B9C8C sp;
    int i;
    for (i = 0; i != 0xC8; i++) {
        func_800CB6A0(i, &sp);
        if (sp.unk5 == arg1 && arg2 == sp.unk6 && func_800B9998(i) != 0xFF) {
            ((char *)arg0)[arg0->unk190 * 2] = i;
            arg0->unk190 += 1;
        }
    }
}
