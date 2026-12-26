struct S { char pad[0x2FC]; };
extern struct S D_8020AEA8;
extern struct S D_8020B4A0;
void func_800F99A8(struct S *arg0);
void func_800F9A60(void) {
    struct S *p = &D_8020AEA8, *end = &D_8020B4A0;
    do {
        func_800F99A8(p);
        p++;
    } while (p != end);
}
