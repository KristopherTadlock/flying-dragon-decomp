typedef struct { unsigned short *unk0; char pad[0x10]; unsigned char unk14; unsigned char unk15; } Inner;
typedef struct { char pad[0x10]; Inner *unk10; } Outer;
void func_800ADA54(Outer *a0) {
    Inner *v0;
    unsigned short *p;
    int i;
    int w;
    int h;
    int n;
    v0 = a0->unk10;
    if (v0 != 0) {
        w = v0->unk14 ? v0->unk14 : 0x100;
        h = v0->unk15 ? v0->unk15 : 0x100;
        n = h * w;
        i = 0; p = v0->unk0; for (; i < n; i++) *p++ = 0xFFFF;
    }
}
