struct S { char pad[0x2FC]; };
extern struct S D_8020AEA8;
extern struct S D_8020B4A0;
void func_800F992C();
void func_800F9960(void) { struct S *p;
p = &D_8020AEA8; do {
func_800F992C(p);
p++;
} while (p != &D_8020B4A0); }
