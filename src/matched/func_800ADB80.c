struct Inner { short *unk0; char pad[0x10]; unsigned char unk14; };
struct S { char pad[0x10]; struct Inner *unk10; };
short *func_800ADB80(struct S *s, int a1, int a2, unsigned short a3) {
    struct Inner *inner;
    short *ptr;
    inner = s->unk10;
    if (inner == 0) return 0;
    ptr = inner->unk0 + (a2 * inner->unk14 + a1);
    *ptr = a3;
    return ptr;
}
