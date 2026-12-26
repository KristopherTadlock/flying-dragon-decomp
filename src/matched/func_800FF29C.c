typedef short s16;
struct A0 { char pad[8]; int unk8; };
struct A1 { char pad[0x2F0]; int unk2F0; };
struct A2 { char pad[0x130]; s16 *unk130; };
int func_800FF29C(struct A0 *arg0, struct A1 *arg1, struct A2 *arg2) {
    s16 *p;
    if ((arg1->unk2F0 << 2) < 0) {
        return 0;
    }
    for (p = arg2->unk130; *p != 0xFFF; p++) {
        if (*p == arg0->unk8) {
            return 0;
        }
    }
    return 1;
}
