struct S { int f0; int f4; char pad[4]; int fC; char pad2[0x2C8]; };
extern struct S *D_801224C0;
extern struct S *D_8020AD6C;
void func_8011CCAC(int);
void func_80099F88(struct S *, struct S *);
void func_800B0614(void) {
    int i;
    struct S *p;
    p = D_801224C0; for (i = 0; i != 2; i++) {
        func_8011CCAC(p->fC);
        if (p->f4 < 0x15) {
            if (p == D_801224C0) {
                D_8020AD6C = D_801224C0 + 1;
            } else {
                D_8020AD6C = D_801224C0;
            }
            if (D_8020AD6C->f0 >= 0) {
                func_80099F88(p, D_8020AD6C);
            }
        }
        p++;
    }
}
