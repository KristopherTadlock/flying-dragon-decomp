struct S { char pad[0x2FC]; };
extern struct S D_8020AEA8[];
extern struct S D_8020B4A0;
void func_800F9AA8();
void func_800F9B34(void) {
    char *p; char *end;
    p = (char *)D_8020AEA8; end = (char *)&D_8020B4A0;
    do { func_800F9AA8(p); p += 0x2FC; } while (p != end);
}
